/*
 * XREFs of DifObjTrkRemoveItem
 * Callers:
 *     ExDeleteLookasideListEx
 *     ExDeleteNPagedLookasideList
 *     ExDeletePagedLookasideList
 *     ExDeleteResourceLite
 *     ExDeleteTimer
 *     KeCancelTimer
 *     KeSetTimer
 *     KeSetTimerEx
 *     KiCancelTimer
 *     KiObjTrkTimerUntrack
 *     KiSetTimerEx
 *     KiSwapThread
 *     MmUnlockPages
 *     PopFxEnableWorkOrderWatchdog
 * Callees:
 *     __security_check_cookie
 *     DifAcquireSpinLockAtDpcLevelSafe
 *     DifIsValidTrackingObject
 *     DifObjTrkGetPluginContext
 *     DifReleaseSpinLockFromDpcLevelSafe
 *     MmGetVaTypeForVerifier
 *     RtlDeleteElementGenericTableAvl
 *     RtlGetElementGenericTableAvl
 */

BOOLEAN __fastcall DifObjTrkRemoveItem(unsigned int a1, unsigned __int64 a2, unsigned int a3)
{
  __int64 v3; // r15
  unsigned int *PluginContext; // r12
  int VaTypeForVerifier; // eax
  __int64 v8; // rdx
  __int64 v9; // rbx
  BOOLEAN v10; // r14
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // ecx
  _QWORD *ElementGenericTableAvl; // rax
  unsigned __int64 v15; // rdi
  __int64 v17; // [rsp+20h] [rbp-30h] BYREF
  __int128 Buffer; // [rsp+28h] [rbp-28h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h]

  v3 = a3;
  LODWORD(v19) = 0;
  Buffer = 0LL;
  LOWORD(v17) = 0;
  if ( KeGetCurrentIrql() > 2u )
  {
    return 0;
  }
  if ( (int)DifIsValidTrackingObject(a1, a2, a3, 0LL, v17) < 0 )
  {
    return 0;
  }
  PluginContext = (unsigned int *)DifObjTrkGetPluginContext(a1);
  VaTypeForVerifier = MmGetVaTypeForVerifier(a2);
  if ( VaTypeForVerifier == 5 )
  {
    return 0;
  }
  v9 = 120LL * VaTypeForVerifier;
  if ( !*(_DWORD *)((char *)&DifObjTrkContext + v9 + 108)
    || a2 < *(_QWORD *)((char *)&DifObjTrkContext + v9 + 168)
    || a2 > *(_QWORD *)((char *)&DifObjTrkContext + v9 + 176) )
  {
    return 0;
  }
  LODWORD(Buffer) = a1;
  v10 = 0;
  *((_QWORD *)&Buffer + 1) = a2;
  v11 = *PluginContext;
  if ( (_DWORD)v11 )
  {
    v12 = a2 + v11;
  }
  else
  {
    v12 = a2 + v3;
  }
  v19 = v12;
  DifAcquireSpinLockAtDpcLevelSafe((__int64)&v17, v8, (__int64)&DifObjTrkContext);
  if ( DifObjTrkInitialized )
  {
    v10 = RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)((char *)&DifObjTrkContext + v9 + 64), &Buffer);
    if ( v10 )
    {
      --dword_140E285B8;
      v13 = *(_DWORD *)((char *)&DifObjTrkContext + v9 + 108);
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          ElementGenericTableAvl = RtlGetElementGenericTableAvl(
                                     (PRTL_AVL_TABLE)((char *)&DifObjTrkContext + v9 + 64),
                                     0);
          *(_QWORD *)((char *)&DifObjTrkContext + v9 + 168) = ElementGenericTableAvl[1];
          *(_QWORD *)((char *)&DifObjTrkContext + v9 + 176) = ElementGenericTableAvl[1];
        }
        else
        {
          v15 = *((_QWORD *)&Buffer + 1);
          if ( *((_QWORD *)&Buffer + 1) <= *(_QWORD *)((char *)&DifObjTrkContext + v9 + 168) )
          {
            *(_QWORD *)((char *)&DifObjTrkContext + v9 + 168) = *((_QWORD *)RtlGetElementGenericTableAvl(
                                                                              (PRTL_AVL_TABLE)((char *)&DifObjTrkContext
                                                                                             + v9
                                                                                             + 64),
                                                                              0)
                                                                + 1);
          }
          if ( v15 >= *(_QWORD *)((char *)&DifObjTrkContext + v9 + 176) )
          {
            *(_QWORD *)((char *)&DifObjTrkContext + v9 + 176) = *((_QWORD *)RtlGetElementGenericTableAvl(
                                                                              (PRTL_AVL_TABLE)((char *)&DifObjTrkContext
                                                                                             + v9
                                                                                             + 64),
                                                                              *(_DWORD *)((char *)&DifObjTrkContext
                                                                                        + v9
                                                                                        + 108)
                                                                            - 1)
                                                                + 1);
          }
        }
      }
      else
      {
        *(_QWORD *)((char *)&DifObjTrkContext + v9 + 176) = 0LL;
        *(_QWORD *)((char *)&DifObjTrkContext + v9 + 168) = 0LL;
      }
    }
  }
  DifReleaseSpinLockFromDpcLevelSafe((unsigned __int8 *)&v17, (__int64)&DifObjTrkContext);
  return v10;
}

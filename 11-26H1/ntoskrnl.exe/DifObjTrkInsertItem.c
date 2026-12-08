/*
 * XREFs of DifObjTrkInsertItem
 * Callers:
 *     ExAllocateTimerInternal2
 *     ExInitializeLookasideListExInternal
 *     ExInitializeNPagedLookasideListInternal
 *     ExInitializePagedLookasideListInternal
 *     ExpAddResourceToSystemResourceList
 *     KeSetTimer
 *     KiObjTrkTimerPend
 *     MiProbeAndLockComplete
 *     MiProbeAndLockPages
 * Callees:
 *     __security_check_cookie
 *     DifAcquireSpinLockAtDpcLevelSafe
 *     DifIsValidTrackingObject
 *     DifObjTrkGetPluginContext
 *     DifReleaseSpinLockFromDpcLevelSafe
 *     MmGetVaTypeForVerifier
 *     RtlInsertElementGenericTableAvl
 */

__int64 __fastcall DifObjTrkInsertItem(unsigned int a1, unsigned __int64 a2, unsigned int a3)
{
  __int64 v3; // r15
  __int64 result; // rax
  unsigned int *PluginContext; // rsi
  int VaTypeForVerifier; // eax
  __int64 v9; // rdx
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbx
  unsigned __int64 v14; // rax
  BOOLEAN NewElement[4]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int8 v16[4]; // [rsp+24h] [rbp-34h] BYREF
  __int128 Buffer; // [rsp+28h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-20h]

  v3 = a3;
  LODWORD(v18) = 0;
  Buffer = 0LL;
  *(_WORD *)v16 = 0;
  if ( KeGetCurrentIrql() <= 2u )
  {
    result = DifIsValidTrackingObject(a1, a2);
    if ( (int)result < 0 )
    {
      return result;
    }
    PluginContext = (unsigned int *)DifObjTrkGetPluginContext(a1);
    if ( PluginContext )
    {
      if ( (unsigned int)dword_140E285B8 >= (unsigned __int64)qword_140E285C0 )
      {
        return 3221225998LL;
      }
      VaTypeForVerifier = MmGetVaTypeForVerifier(a2);
      v10 = VaTypeForVerifier;
      if ( VaTypeForVerifier == 5 )
      {
        return 3221225485LL;
      }
      LODWORD(Buffer) = a1;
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
      v18 = v12;
      NewElement[0] = 0;
      DifAcquireSpinLockAtDpcLevelSafe((__int64)v16, v9, (__int64)&DifObjTrkContext);
      if ( !DifObjTrkInitialized )
      {
        goto LABEL_19;
      }
      v13 = 120 * v10;
      RtlInsertElementGenericTableAvl(
        (PRTL_AVL_TABLE)((char *)&DifObjTrkContext + 120 * v10 + 64),
        &Buffer,
        0x18u,
        NewElement);
      if ( !NewElement[0] )
      {
        goto LABEL_19;
      }
      ++dword_140E285B8;
      v14 = *((_QWORD *)&Buffer + 1);
      if ( *(_DWORD *)((char *)&DifObjTrkContext + v13 + 108) == 1 )
      {
        *(_QWORD *)((char *)&DifObjTrkContext + v13 + 168) = *((_QWORD *)&Buffer + 1);
      }
      else
      {
        if ( *((_QWORD *)&Buffer + 1) < *(_QWORD *)((char *)&DifObjTrkContext + v13 + 168) )
        {
          *(_QWORD *)((char *)&DifObjTrkContext + v13 + 168) = *((_QWORD *)&Buffer + 1);
        }
        if ( v14 <= *(_QWORD *)((char *)&DifObjTrkContext + v13 + 176) )
        {
          goto LABEL_19;
        }
      }
      *(_QWORD *)((char *)&DifObjTrkContext + v13 + 176) = v14;
LABEL_19:
      DifReleaseSpinLockFromDpcLevelSafe(v16, (__int64)&DifObjTrkContext);
      return 0LL;
    }
  }
  return 3221225659LL;
}

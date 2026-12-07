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

__int64 __fastcall DifObjTrkInsertItem(unsigned int a1, unsigned __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 result; // rax
  unsigned int *PluginContext; // rsi
  int VaTypeForVerifier; // eax
  __int64 v10; // rdx
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned __int64 v15; // rax
  __int64 NewElement; // [rsp+20h] [rbp-38h] BYREF
  __int128 Buffer; // [rsp+28h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-20h]

  v4 = a3;
  LODWORD(v18) = 0;
  Buffer = 0LL;
  WORD2(NewElement) = 0;
  if ( KeGetCurrentIrql() <= 2u )
  {
    result = DifIsValidTrackingObject(a1, a2, a3, a4, NewElement);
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
      v11 = VaTypeForVerifier;
      if ( VaTypeForVerifier == 5 )
      {
        return 3221225485LL;
      }
      LODWORD(Buffer) = a1;
      *((_QWORD *)&Buffer + 1) = a2;
      v12 = *PluginContext;
      if ( (_DWORD)v12 )
      {
        v13 = a2 + v12;
      }
      else
      {
        v13 = a2 + v4;
      }
      v18 = v13;
      LOBYTE(NewElement) = 0;
      DifAcquireSpinLockAtDpcLevelSafe((__int64)&NewElement + 4, v10, (__int64)&DifObjTrkContext);
      if ( !DifObjTrkInitialized )
      {
        goto LABEL_19;
      }
      v14 = 120 * v11;
      RtlInsertElementGenericTableAvl(
        (PRTL_AVL_TABLE)((char *)&DifObjTrkContext + 120 * v11 + 64),
        &Buffer,
        0x18u,
        (PBOOLEAN)&NewElement);
      if ( !(_BYTE)NewElement )
      {
        goto LABEL_19;
      }
      ++dword_140E285B8;
      v15 = *((_QWORD *)&Buffer + 1);
      if ( *(_DWORD *)((char *)&DifObjTrkContext + v14 + 108) == 1 )
      {
        *(_QWORD *)((char *)&DifObjTrkContext + v14 + 168) = *((_QWORD *)&Buffer + 1);
      }
      else
      {
        if ( *((_QWORD *)&Buffer + 1) < *(_QWORD *)((char *)&DifObjTrkContext + v14 + 168) )
        {
          *(_QWORD *)((char *)&DifObjTrkContext + v14 + 168) = *((_QWORD *)&Buffer + 1);
        }
        if ( v15 <= *(_QWORD *)((char *)&DifObjTrkContext + v14 + 176) )
        {
          goto LABEL_19;
        }
      }
      *(_QWORD *)((char *)&DifObjTrkContext + v14 + 176) = v15;
LABEL_19:
      DifReleaseSpinLockFromDpcLevelSafe((unsigned __int8 *)&NewElement + 4, (__int64)&DifObjTrkContext);
      return 0LL;
    }
  }
  return 3221225659LL;
}

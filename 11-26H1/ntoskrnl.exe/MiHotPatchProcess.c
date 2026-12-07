/*
 * XREFs of MiHotPatchProcess
 * Callers:
 *     MiHotPatchAllProcesses
 * Callees:
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MiGetFirstVad
 *     MiGetNextVad
 *     MiImageVadHotPatchEligible
 *     MiInjectThreadForHotPatch
 *     MiLockVadShared
 *     MiReadVadFlags
 *     MiReferenceVad
 *     MiUnlockAndDereferenceVadShared
 *     MiUnlockVadShared
 *     MiVadDeleted
 *     RtlIsPatchMachineApplicable
 *     UNLOCK_ADDRESS_SPACE_SHARED
 */

__int64 __fastcall MiHotPatchProcess(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  struct _KTHREAD *CurrentThread; // r14
  unsigned __int16 v6; // r12
  int v10; // edi
  __int64 i; // rax
  unsigned __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  UNICODE_STRING *v17; // rdi
  int v18; // r12d
  ULONG_PTR v19; // rcx
  bool v20; // zf
  unsigned __int16 v22; // [rsp+70h] [rbp+8h]

  CurrentThread = KeGetCurrentThread();
  v6 = *(_WORD *)(a1 + 1772);
  v22 = v6;
  LOCK_ADDRESS_SPACE_SHARED(CurrentThread, a1);
  if ( (*(_DWORD *)(a1 + 500) & 0x20) != 0 )
  {
LABEL_19:
    v10 = -1073741558;
  }
  else if ( (*(_BYTE *)(*(_QWORD *)(a1 + 1040) + 1189LL) & 2) != 0 )
  {
    v10 = -1073741637;
  }
  else
  {
    v10 = 0;
LABEL_5:
    for ( i = (__int64)MiGetFirstVad(a1); ; i = MiGetNextVad(v12) )
    {
      v12 = i;
      if ( !i )
      {
        break;
      }
      if ( (MiReadVadFlags(i) & 0x1C) == 8 )
      {
        MiLockVadShared((__int64)CurrentThread, v13);
        if ( !(unsigned int)MiVadDeleted(v12)
          && MiImageVadHotPatchEligible(v14)
          && (v15 = *(_QWORD *)(***(_QWORD ***)(v12 + 80) + 56LL), *(_DWORD *)(v15 + 60) == a2)
          && *(_DWORD *)(v15 + 72) == a3
          && RtlIsPatchMachineApplicable(v6, a4) )
        {
          v17 = (UNICODE_STRING *)((*(unsigned int *)(v12 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v12 + 32) << 32)) << 12);
          _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 24), -1LL, -1LL);
          MiReferenceVad(v12);
          MiUnlockVadShared((__int64)CurrentThread, v12);
          UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
          v10 = MiInjectThreadForHotPatch(v17, a2, a3);
          LOCK_ADDRESS_SPACE_SHARED(CurrentThread, a1);
          MiLockVadShared((__int64)CurrentThread, v12);
          v18 = MiVadDeleted(v12);
          MiUnlockAndDereferenceVadShared(v19);
          if ( v10 < 0 )
          {
            break;
          }
          if ( (*(_DWORD *)(a1 + 500) & 0x20) != 0 )
          {
            goto LABEL_19;
          }
          v20 = v18 == 0;
          v6 = v22;
          if ( !v20 )
          {
            goto LABEL_5;
          }
        }
        else
        {
          MiUnlockVadShared((__int64)CurrentThread, v12);
        }
      }
    }
  }
  UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
  return (unsigned int)v10;
}

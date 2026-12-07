/*
 * XREFs of MiAllocateFromSubAllocatedRegion
 * Callers:
 *     MiCreatePebOrTeb
 * Callees:
 *     KiCheckForKernelApcDelivery
 *     LOCK_ADDRESS_SPACE
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     MiAllocateNewSubAllocatedRegion
 *     MiCommitExistingVad
 *     MiFreeToSubAllocatedRegion
 *     MiLockVad
 *     MiReadVadFlags
 *     MiReferenceVad
 *     MiUnlockAndDereferenceVad
 *     MiVadDeleted
 *     RtlFindClearBitsAndSetEx
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

__int64 __fastcall MiAllocateFromSubAllocatedRegion(int a1, __int64 a2, unsigned __int64 *a3)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 Process; // rbp
  __int64 v6; // rdi
  ULONG_PTR v7; // rsi
  unsigned __int64 v8; // r14
  _QWORD *v9; // r12
  unsigned __int64 v10; // r15
  _QWORD *i; // rdi
  unsigned __int64 ClearBitsAndSet; // rax
  unsigned __int64 v13; // rdx
  int v14; // ecx
  unsigned int v15; // eax
  __int64 v16; // rcx
  bool v17; // zf
  ULONG_PTR v18; // rcx
  unsigned int VadFlags; // eax
  __int64 v20; // rdx
  int v21; // ebx
  int NewSubAllocatedRegion; // edi
  __int64 v24; // rcx
  _QWORD *v25; // rax
  __int16 v26; // [rsp+A0h] [rbp+8h] BYREF
  __int16 v27; // [rsp+A2h] [rbp+Ah]
  int v28; // [rsp+A8h] [rbp+10h] BYREF
  unsigned __int64 *v29; // [rsp+B0h] [rbp+18h]

  v29 = a3;
  v27 = HIWORD(a1);
  v28 = 0;
  *a3 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v26 = 0;
  Process = (__int64)CurrentThread->ApcState.Process;
  v6 = *(_QWORD *)(Process + 1040);
  --CurrentThread->SpecialApcDisable;
  LOCK_ADDRESS_SPACE((__int64)CurrentThread, Process);
  if ( (*(_DWORD *)(Process + 500) & 0x20) != 0 )
  {
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
    v17 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v17 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    return 3221225738LL;
  }
  else
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = (_QWORD *)(v6 + 1160);
    v10 = (unsigned __int64)(a2 + 4095) >> 12;
    while ( 1 )
    {
      LOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, Process);
      for ( i = (_QWORD *)*v9; i != v9; i = (_QWORD *)*i )
      {
        ClearBitsAndSet = RtlFindClearBitsAndSetEx(
                            i - 2,
                            (unsigned __int64)(a2 + 4095) >> 12,
                            (unsigned __int64)*((unsigned int *)i + 8) >> 2);
        v13 = ClearBitsAndSet;
        if ( ClearBitsAndSet != -1LL )
        {
          *((_DWORD *)i + 6) += v10;
          v14 = i[4] & 3 | (4 * (v10 + ClearBitsAndSet));
          v15 = *((_DWORD *)i + 6);
          *((_DWORD *)i + 8) = v14;
          if ( v15 >= *((_DWORD *)i + 7) )
          {
            v24 = *i;
            if ( *(_QWORD **)(*i + 8LL) != i || (v25 = (_QWORD *)i[1], (_QWORD *)*v25 != i) )
            {
              __fastfail(3u);
            }
            *v25 = v24;
            *(_QWORD *)(v24 + 8) = v25;
            *i = 0LL;
          }
          v7 = i[2];
          v8 = (v13 << 12)
             + ((*(unsigned int *)(v7 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v7 + 32) << 32)) << 12);
          break;
        }
      }
      UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, Process);
      if ( v7 )
      {
        break;
      }
      NewSubAllocatedRegion = MiAllocateNewSubAllocatedRegion(v16, (unsigned __int64)(a2 + 4095) >> 12);
      if ( NewSubAllocatedRegion < 0 )
      {
        UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
        v17 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v17
          && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        return (unsigned int)NewSubAllocatedRegion;
      }
    }
    MiReferenceVad(v7);
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
    MiLockVad((__int64)CurrentThread, v7);
    v17 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v17 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( (unsigned int)MiVadDeleted(v7) )
    {
      MiUnlockAndDereferenceVad(v18);
      return 3221225738LL;
    }
    v28 = 0;
    VadFlags = MiReadVadFlags(v18);
    v21 = MiCommitExistingVad(v7, v8, a2, (VadFlags >> 5) & 0x1F, 0LL, 0, 0, 0LL, (__int64)&v28, &v26);
    if ( v21 < 0 )
    {
      MiFreeToSubAllocatedRegion(v7, v20, v8, a2);
    }
    else
    {
      MiUnlockAndDereferenceVad(v7);
      *v29 = v8;
    }
    return (unsigned int)v21;
  }
}

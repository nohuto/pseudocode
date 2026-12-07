/*
 * XREFs of PfpRpControlRequestUpdate
 * Callers:
 *     PfpRpControlRequestPerform
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PfpRpCHashAddEntries
 *     PfpRpCHashDeleteEntries
 *     PsLookupProcessByProcessId
 */

__int64 __fastcall PfpRpControlRequestUpdate(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // r15d
  unsigned int *v3; // r14
  unsigned int v6; // esi
  __int64 v7; // r15
  unsigned int v8; // eax
  __int64 v9; // rbp
  PEPROCESS v10; // rcx
  __int64 result; // rax
  unsigned int v12; // r9d
  unsigned int v13; // r9d
  PEPROCESS Process; // [rsp+60h] [rbp+8h] BYREF

  v2 = a2[2];
  v3 = a2 + 6;
  v6 = 0;
  Process = 0LL;
  v7 = a2[1] + v2;
  if ( (_DWORD)v7 )
  {
    do
    {
      v8 = v3[1];
      v9 = *v3;
      *(_QWORD *)v3 = v9;
      v3 += 2;
      if ( v8 && PsLookupProcessByProcessId((HANDLE)v8, &Process) >= 0 )
      {
        v10 = Process;
        if ( HIDWORD(Process[1].CpuPartitionList.Blink) == (_DWORD)v9 )
        {
          if ( v6 < a2[1] )
          {
            _InterlockedOr((volatile signed __int32 *)&Process[1].DirectoryTableBase + 1, 0x4000u);
          }
          else
          {
            _InterlockedAnd((volatile signed __int32 *)&Process[1].DirectoryTableBase + 1, 0xFFFFBFFF);
          }
        }
        ObfDereferenceObjectWithTag(v10, 'tlfD');
      }
      ++v6;
    }
    while ( v6 < (unsigned int)v7 );
  }
  result = PfpRpCHashAddEntries(a1, a1 + 96, (struct _KTHREAD *)(a1 + 120), (__int64 *)a2 + 3, a2[1]);
  if ( (int)result >= 0 )
  {
    v12 = a2[2];
    if ( !v12
      || !*(_DWORD *)(a1 + 112)
      || (result = PfpRpCHashDeleteEntries(a1, a1 + 96, (struct _KTHREAD *)(a1 + 120), v12, (__int64)&a2[2 * a2[1] + 6]),
          (int)result >= 0) )
    {
      PfpRpCHashAddEntries(
        a1,
        a1 + 56,
        (struct _KTHREAD *)(a1 + 88),
        (__int64 *)((((unsigned __int64)&a2[2 * v7 + 7] + 3) & 0xFFFFFFFFFFFFFFF8uLL) + 8LL * a2[3]),
        a2[4]);
      v13 = a2[3];
      if ( !v13 || !*(_DWORD *)(a1 + 72) )
      {
        return 0LL;
      }
      result = PfpRpCHashDeleteEntries(
                 a1,
                 a1 + 56,
                 (struct _KTHREAD *)(a1 + 88),
                 v13,
                 ((unsigned __int64)&a2[2 * v7 + 7] + 3) & 0xFFFFFFFFFFFFFFF8uLL);
      if ( (int)result >= 0 )
      {
        *(_QWORD *)(a1 + 80) = 0LL;
        return 0LL;
      }
    }
  }
  return result;
}

/*
 * XREFs of MiMirrorZeroFreeListsCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiMirrorAddPagesToBrownList
 *     MiMirrorOmitPagesFromCopy
 *     MiUpdateLargePageCandidates
 *     MiUpdateLargePageCandidateValue
 */

__int64 __fastcall MiMirrorZeroFreeListsCallback(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // ebp
  __int64 v5; // rbx
  unsigned __int8 CurrentIrql; // si
  __int64 *v7; // r13
  int v8; // r15d
  __int64 v9; // r14
  int v10; // r12d
  unsigned __int64 v11; // rcx
  __int64 v12; // rdi
  bool v13; // zf
  __int64 v15; // [rsp+30h] [rbp-58h]
  char v16; // [rsp+90h] [rbp+8h]
  unsigned __int64 v17; // [rsp+98h] [rbp+10h]
  __int64 v18; // [rsp+A0h] [rbp+18h]
  int v19; // [rsp+A8h] [rbp+20h]

  v19 = a4;
  v18 = a3;
  v4 = a4;
  v5 = a3;
  if ( a4 )
  {
    CurrentIrql = 17;
    v7 = *(__int64 **)a1;
    v8 = *(_DWORD *)(a1 + 16);
    v9 = HIWORD(*(_DWORD *)(a3 + 24)) & 3;
    v15 = *(_QWORD *)(a2 + 13896);
    v16 = 17;
    v10 = *(_DWORD *)(a3 + 24) & 0x30000;
    v17 = MiPageSizes[v9];
    do
    {
      if ( v8 == 1 )
      {
        CurrentIrql = KeGetCurrentIrql();
        v16 = CurrentIrql;
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(a2) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
        }
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v5 + 32));
      }
      v11 = *(_QWORD *)v5;
      if ( *(_QWORD *)v5 != 0x3FFFFFFFFFLL )
      {
        do
        {
          v12 = 6 * v11;
          if ( v8 == 1 )
          {
            if ( v7 )
            {
              if ( (*(_DWORD *)(48 * v11 - 0x220000000000LL + 32) & 0x80000) == 0 )
              {
                MiMirrorAddPagesToBrownList(0, v11, v17);
              }
            }
            else if ( v10 == 196608 )
            {
              MiUpdateLargePageCandidateValue(v15, v11, v9, 1, 0LL);
            }
            else
            {
              MiUpdateLargePageCandidates(v11, v9, 1LL);
            }
          }
          else
          {
            MiMirrorOmitPagesFromCopy(v7, 0, v11, v17);
          }
          v11 = *(_QWORD *)(8 * v12 - 0x220000000000LL) & 0xFFFFFFFFFFLL;
        }
        while ( v11 != 0x3FFFFFFFFFLL );
        v5 = v18;
        CurrentIrql = v16;
        v4 = v19;
      }
      if ( v8 == 1 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v5 + 32));
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      v5 += 88LL;
      v13 = v4-- == 1;
      v18 = v5;
      v19 = v4;
    }
    while ( !v13 );
  }
  return 1LL;
}

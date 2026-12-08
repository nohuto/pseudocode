/*
 * XREFs of MiCoalesceFreeLargePages
 * Callers:
 *     MiProcessLargeCoalesceBitmapCandidates
 * Callees:
 *     __security_check_cookie
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAddPageToHeatList
 *     MiChangePageAttributeLargeFreeZeroPage
 *     MiIssuePageHeatList
 *     MiLargePagePromote
 *     MiLargePfnPromoteCandidate
 *     MiPageToNode
 *     MiSafeLockPageAtDpc
 */

__int64 __fastcall MiCoalesceFreeLargePages(_WORD *a1, ULONG_PTR a2, int a3, unsigned __int8 a4, int a5)
{
  unsigned __int8 v5; // r13
  __int64 v7; // rsi
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r12
  int v10; // ebx
  ULONG_PTR v11; // rdi
  __int64 v12; // r13
  __int64 v13; // rax
  unsigned int v14; // r9d
  __int64 v15; // r10
  __int64 v16; // r8
  signed int v17; // ecx
  unsigned int v18; // r11d
  unsigned int v19; // edx
  __int64 v20; // rdi
  ULONG_PTR v21; // r14
  unsigned __int8 CurrentIrql; // cl
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rax
  unsigned int v25; // edi
  int v26; // r14d
  __int64 v27; // rcx
  __int64 v28; // rdx
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // r8
  unsigned int v36; // [rsp+3Ch] [rbp-45h]
  int v37; // [rsp+40h] [rbp-41h]
  int v38; // [rsp+50h] [rbp-31h] BYREF
  unsigned __int64 v39; // [rsp+58h] [rbp-29h]
  _WORD *v40; // [rsp+60h] [rbp-21h]
  __int64 v41; // [rsp+68h] [rbp-19h]
  __int128 v42; // [rsp+70h] [rbp-11h]
  __int128 v43; // [rsp+80h] [rbp-1h] BYREF
  __int64 v44; // [rsp+90h] [rbp+Fh]

  v40 = a1;
  v44 = 0LL;
  v5 = a4;
  v7 = MiPageSizes[a3];
  v37 = MiLargePageShifts[a3];
  v42 = 0LL;
  v39 = MiPageSizes[a3 - 1];
  v43 = 0LL;
  v8 = 0LL;
  v9 = v39 >> v37;
  v10 = MiPageToNode(a2);
  v38 = 0;
  v11 = a2;
  if ( v39 >> v37 )
  {
    while ( 1 )
    {
      v12 = 48 * v11 - 0x220000000000LL;
      if ( !MiLargePfnPromoteCandidate(v40, v12, a3) || v10 != (unsigned int)MiPageToNode(v11) )
      {
        return 0LL;
      }
      v11 += v7;
      ++v8;
      v13 = (*(_DWORD *)(v12 + 32) >> 22) & 3;
      ++*((_DWORD *)&v42 + v13);
      if ( v8 >= v9 )
      {
        v5 = a4;
        break;
      }
    }
  }
  if ( v8 != v9 )
  {
    return 0LL;
  }
  v41 = 48 * a2;
  v14 = 0;
  v15 = 48 * a2 - 0x220000000000LL;
  v16 = 0LL;
  v17 = 0;
  v18 = 1;
  do
  {
    v19 = *((_DWORD *)&v42 + v17);
    if ( v19 )
    {
      v16 = (unsigned int)(v16 + 1);
      if ( v17 != 3 && v14 < v19 )
      {
        v14 = *((_DWORD *)&v42 + v17);
        v18 = v17;
      }
    }
    ++v17;
  }
  while ( (unsigned int)v17 < 4 );
  v36 = v18;
  if ( (unsigned int)v16 > 1 )
  {
    v30 = 0LL;
    v31 = 48 * a2 - 0x220000000000LL;
    while ( v30 < v9 )
    {
      if ( !(unsigned int)MiChangePageAttributeLargeFreeZeroPage(v31, a3, v18, v5) )
      {
        return 0LL;
      }
      v18 = v36;
      v31 += 48 * v7;
      ++v30;
    }
    v15 = 48 * a2 - 0x220000000000LL;
  }
  v20 = v15;
  v21 = a2;
  if ( v5 < 2u )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      v15 = 48 * a2 - 0x220000000000LL;
    }
  }
  v23 = 0LL;
  v24 = v39 >> v37;
  v39 >>= v37;
  while ( v23 < v24 )
  {
    if ( v20 == v15 )
    {
      if ( MiSafeLockPageAtDpc(v21) == 17 )
      {
LABEL_23:
        v25 = 0;
        v15 = 48 * a2 - 0x220000000000LL;
LABEL_24:
        v26 = a3;
        goto LABEL_25;
      }
    }
    else if ( _interlockedbittestandset64((volatile signed __int32 *)(v20 + 24), 0x3FuLL) )
    {
      v25 = 1;
      goto LABEL_24;
    }
    ++v23;
    if ( !MiLargePfnPromoteCandidate(v40, v20, a3) )
    {
      goto LABEL_23;
    }
    v15 = 48 * a2 - 0x220000000000LL;
    if ( ((*(_DWORD *)(v20 + 32) >> 22) & 3) != v36 )
    {
      v26 = a3;
      goto LABEL_49;
    }
    v24 = v39;
    v20 += 48 * v7;
    v21 += v7;
  }
  v26 = a3;
  *(_QWORD *)&v43 = a5 != 0 ? 12 : 10;
  *((_QWORD *)&v43 + 1) = qword_140E2DB90;
  MiLargePagePromote(a2, a3 - 1, v16, 0, &v38);
  v15 = 48 * a2 - 0x220000000000LL;
LABEL_49:
  v25 = 0;
LABEL_25:
  v27 = 48 * (a2 + (v23 << v37) - v7);
  v28 = v27 - 0x220000000000LL;
  if ( v27 != v41 )
  {
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v28 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v28 -= 48 * v7;
    }
    while ( v28 != v15 );
  }
  _InterlockedAnd64((volatile signed __int64 *)(v28 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v5 < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v28) = v5;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v28);
    }
    __writecr8(v5);
  }
  if ( v38 )
  {
    MiAddPageToHeatList((unsigned int *)&v43, a2, v26 - 1);
    if ( DWORD1(v43) )
    {
      MiIssuePageHeatList((int *)&v43, v32, v33);
    }
  }
  return v25;
}

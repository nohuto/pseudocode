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
  __int64 v20; // rdx
  __int64 v21; // rdi
  ULONG_PTR v22; // r14
  unsigned __int8 CurrentIrql; // cl
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rax
  unsigned int v26; // edi
  int v27; // r14d
  __int64 v28; // rcx
  __int64 v29; // rdx
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // r8
  unsigned int v37; // [rsp+3Ch] [rbp-45h]
  int v38; // [rsp+40h] [rbp-41h]
  int v39; // [rsp+50h] [rbp-31h] BYREF
  unsigned __int64 v40; // [rsp+58h] [rbp-29h]
  _WORD *v41; // [rsp+60h] [rbp-21h]
  __int64 v42; // [rsp+68h] [rbp-19h]
  __int128 v43; // [rsp+70h] [rbp-11h]
  __int128 v44; // [rsp+80h] [rbp-1h] BYREF
  __int64 v45; // [rsp+90h] [rbp+Fh]

  v41 = a1;
  v45 = 0LL;
  v5 = a4;
  v7 = MiPageSizes[a3];
  v38 = MiLargePageShifts[a3];
  v43 = 0LL;
  v40 = MiPageSizes[a3 - 1];
  v44 = 0LL;
  v8 = 0LL;
  v9 = v40 >> v38;
  v10 = MiPageToNode(a2);
  v39 = 0;
  v11 = a2;
  if ( v40 >> v38 )
  {
    while ( 1 )
    {
      v12 = 48 * v11 - 0x220000000000LL;
      if ( !MiLargePfnPromoteCandidate(v41, v12, a3) || v10 != (unsigned int)MiPageToNode(v11) )
      {
        return 0LL;
      }
      v11 += v7;
      ++v8;
      v13 = (*(_DWORD *)(v12 + 32) >> 22) & 3;
      ++*((_DWORD *)&v43 + v13);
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
  v42 = 48 * a2;
  v14 = 0;
  v15 = 48 * a2 - 0x220000000000LL;
  v16 = 0LL;
  v17 = 0;
  v18 = 1;
  do
  {
    v19 = *((_DWORD *)&v43 + v17);
    if ( v19 )
    {
      v16 = (unsigned int)(v16 + 1);
      if ( v17 != 3 && v14 < v19 )
      {
        v14 = *((_DWORD *)&v43 + v17);
        v18 = v17;
      }
    }
    ++v17;
  }
  while ( (unsigned int)v17 < 4 );
  v37 = v18;
  if ( (unsigned int)v16 > 1 )
  {
    v31 = 0LL;
    v32 = 48 * a2 - 0x220000000000LL;
    while ( v31 < v9 )
    {
      if ( !(unsigned int)MiChangePageAttributeLargeFreeZeroPage(v32, a3, v18, v5) )
      {
        return 0LL;
      }
      v18 = v37;
      v32 += 48 * v7;
      ++v31;
    }
    v15 = 48 * a2 - 0x220000000000LL;
  }
  v20 = 2LL;
  v21 = v15;
  v22 = a2;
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
  v24 = 0LL;
  v25 = v40 >> v38;
  v40 >>= v38;
  while ( v24 < v25 )
  {
    if ( v21 == v15 )
    {
      if ( MiSafeLockPageAtDpc(v22, v20) == 17 )
      {
LABEL_23:
        v26 = 0;
        v15 = 48 * a2 - 0x220000000000LL;
LABEL_24:
        v27 = a3;
        goto LABEL_25;
      }
    }
    else if ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
    {
      v26 = 1;
      goto LABEL_24;
    }
    ++v24;
    if ( !MiLargePfnPromoteCandidate(v41, v21, a3) )
    {
      goto LABEL_23;
    }
    v15 = 48 * a2 - 0x220000000000LL;
    if ( ((*(_DWORD *)(v21 + 32) >> 22) & 3) != v37 )
    {
      v27 = a3;
      goto LABEL_49;
    }
    v25 = v40;
    v21 += 48 * v7;
    v22 += v7;
  }
  v27 = a3;
  *(_QWORD *)&v44 = a5 != 0 ? 12 : 10;
  *((_QWORD *)&v44 + 1) = qword_140E2DB90;
  MiLargePagePromote(a2, a3 - 1, v16, 0, &v39);
  v15 = 48 * a2 - 0x220000000000LL;
LABEL_49:
  v26 = 0;
LABEL_25:
  v28 = 48 * (a2 + (v24 << v38) - v7);
  v29 = v28 - 0x220000000000LL;
  if ( v28 != v42 )
  {
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v29 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v29 -= 48 * v7;
    }
    while ( v29 != v15 );
  }
  _InterlockedAnd64((volatile signed __int64 *)(v29 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v5 < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v29) = v5;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v29);
    }
    __writecr8(v5);
  }
  if ( v39 )
  {
    MiAddPageToHeatList((unsigned int *)&v44, a2, v27 - 1);
    if ( DWORD1(v44) )
    {
      MiIssuePageHeatList((int *)&v44, v33, v34);
    }
  }
  return v26;
}

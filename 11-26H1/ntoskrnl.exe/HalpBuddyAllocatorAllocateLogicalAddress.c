/*
 * XREFs of HalpBuddyAllocatorAllocateLogicalAddress
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockShared
 *     HalpBuddyAllocatorBltAdd
 *     HalpBuddyAllocatorBltFindAndPop
 *     HalpBuddyAllocatorDeleteSubtree
 *     HalpBuddyAllocatorSplitNode
 *     memset_0
 */

__int64 __fastcall HalpBuddyAllocatorAllocateLogicalAddress(
        __int64 a1,
        unsigned __int64 *a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6)
{
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 i; // rsi
  __int64 v13; // rcx
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // rbp
  __int64 v16; // rax
  unsigned __int64 v17; // rdx
  KIRQL v18; // r13
  _QWORD *v19; // r15
  unsigned int v20; // ecx
  int v21; // ebx
  __int64 v22; // rdx
  unsigned __int64 v23; // rax
  __int64 v24; // rsi
  unsigned int v25; // ebp
  __int64 v27; // r8
  unsigned __int64 v28; // rax
  __int64 v29; // rax
  unsigned __int64 v30; // r8
  __int64 v31; // rdx
  unsigned __int64 v32; // rcx
  __int64 v33; // rax
  KIRQL v34; // bl
  unsigned int v35; // [rsp+20h] [rbp-218h]
  __int64 v36; // [rsp+28h] [rbp-210h]
  _QWORD v38[52]; // [rsp+50h] [rbp-1E8h] BYREF

  memset_0(v38, 0, sizeof(v38));
  *(_BYTE *)(a1 + 120) = 0;
  if ( a2 )
  {
    v30 = *a2;
    v31 = *(_QWORD *)(a1 + 88);
    while ( 1 )
    {
      v32 = *(_QWORD *)(v31 + 48);
      if ( v30 >= v32 && v30 < *(_QWORD *)(v31 + 56) + v32 && !*(_QWORD *)(v31 + 24) && !*(_QWORD *)(v31 + 32) )
      {
        break;
      }
      v33 = *(_QWORD *)(v31 + 32);
      if ( v33 && v30 >= *(_QWORD *)(v33 + 48) )
      {
        v31 = *(_QWORD *)(v31 + 32);
      }
      else
      {
        v31 = *(_QWORD *)(v31 + 24);
        if ( !v31 )
        {
          return (unsigned int)-1073741584;
        }
      }
    }
    if ( !*(_BYTE *)(v31 + 72) || *(_QWORD *)(v31 + 40) != a1 + 80 )
    {
      return (unsigned int)-1073741584;
    }
    *(_BYTE *)(v31 + 73) = 1;
    v21 = 0;
    *a6 = *a2;
  }
  else
  {
    if ( a3 > *(_QWORD *)(a1 + 32) )
    {
      return (unsigned int)-1073741583;
    }
    v10 = *(_QWORD *)(a1 + 40);
    v11 = 0LL;
    for ( i = *(_QWORD *)(a1 + 24); i < a3; i *= 2LL )
    {
      ;
    }
    if ( a4 )
    {
      v11 = *a4;
    }
    if ( a5 )
    {
      v10 = *a5;
    }
    if ( ((i - 1) & i) != 0 )
    {
      return (unsigned int)-1073741811;
    }
    if ( !i )
    {
      return (unsigned int)-1073741811;
    }
    v13 = ~(i - 1);
    v14 = v13 & (i + v11 - 1);
    if ( v14 < v11 )
    {
      return (unsigned int)-1073741811;
    }
    v15 = -1LL;
    if ( v10 != -1LL )
    {
      v15 = (v13 & (v10 + 1)) - 1;
      if ( v15 > v10 )
      {
        return (unsigned int)-1073741811;
      }
    }
    if ( v14 > v15 || i > v15 - v14 + 1 && v15 - v14 != -1LL )
    {
      return (unsigned int)-1073741811;
    }
    v16 = *(_QWORD *)(a1 + 88);
    v17 = *(_QWORD *)(v16 + 48);
    if ( *(_QWORD *)(v16 + 56) + v17 - 1 < v14 || v17 > v15 )
    {
      return (unsigned int)-1073741776;
    }
    else
    {
      v18 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 112));
      v19 = HalpBuddyAllocatorBltFindAndPop(i, (_QWORD *)a1, v14, v15);
      if ( !v19 )
      {
        ExReleaseSpinLockShared((PEX_SPIN_LOCK)(a1 + 112), v18);
        v34 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 112));
        v19 = HalpBuddyAllocatorBltFindAndPop(i, (_QWORD *)a1, v14, v15);
        ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 112), v34);
        if ( !v19 )
        {
          return (unsigned int)-1073741670;
        }
        v18 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 112));
      }
      v20 = 0;
      v36 = (__int64)v19;
      v21 = 0;
      while ( 1 )
      {
        v22 = v19[7];
        v35 = v20;
        if ( v22 == i )
        {
          break;
        }
        v21 = HalpBuddyAllocatorSplitNode(a1, (__int64)v19);
        if ( v21 < 0 )
        {
          goto LABEL_36;
        }
        v27 = v19[3];
        v28 = *(_QWORD *)(v27 + 48);
        if ( v28 > v15 - i + 1 || v28 + *(_QWORD *)(v27 + 56) - 1LL < i + v14 - 1 )
        {
          v29 = 4LL;
        }
        else
        {
          v27 = v19[4];
          v29 = 3LL;
        }
        if ( v35 >= 0x34 )
        {
          return (unsigned int)-1073741670;
        }
        v19 = (_QWORD *)v19[v29];
        v38[v35] = v27;
        v20 = v35 + 1;
      }
      v23 = v19[6];
      if ( v23 < v14 || v22 + v23 - 1 > v15 )
      {
LABEL_36:
        HalpBuddyAllocatorDeleteSubtree(a1, v36);
        ExReleaseSpinLockShared((PEX_SPIN_LOCK)(a1 + 112), v18);
        return (unsigned int)-1073741670;
      }
      v24 = 0LL;
      if ( v20 )
      {
        v25 = v20;
        do
        {
          HalpBuddyAllocatorBltAdd((__int64 *)v38[v24], a1);
          v24 = (unsigned int)(v24 + 1);
        }
        while ( (unsigned int)v24 < v25 );
      }
      ExReleaseSpinLockShared((PEX_SPIN_LOCK)(a1 + 112), v18);
      v19[8] = a3;
      *((_BYTE *)v19 + 72) = 1;
      v19[5] = 0LL;
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 56), a3);
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 64), v19[7]);
      *a6 = v19[6];
    }
  }
  return (unsigned int)v21;
}

/*
 * XREFs of HalpBuddyAllocatorReserveLogicalAddress
 * Callers:
 *     <none>
 * Callees:
 *     HalpBuddyAllocatorBltAdd
 *     HalpBuddyAllocatorBltRemove
 *     HalpBuddyAllocatorSplitNode
 */

__int64 __fastcall HalpBuddyAllocatorReserveLogicalAddress(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned int v5; // edi
  __int64 v6; // r8
  __int64 *v7; // rbx
  unsigned __int64 v8; // rbp
  __int64 v9; // rcx
  __int64 *v10; // rax
  _QWORD *v12; // r12
  __int64 **v13; // r13
  __int64 **v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax

  if ( !*(_BYTE *)(a1 + 120) )
  {
    return (unsigned int)-1073741823;
  }
  if ( (a2 & 0xFFF) != 0 )
  {
    return (unsigned int)-1073741584;
  }
  v6 = a3 << 12;
  if ( !v6 )
  {
    return (unsigned int)-1073741583;
  }
  v7 = *(__int64 **)(a1 + 88);
  v5 = 0;
  v8 = v7[6] + v7[7];
  if ( a2 >= v8 )
  {
    return v5;
  }
  if ( v6 + a2 <= v8 )
  {
    v8 = v6 + a2;
  }
  while ( 1 )
  {
    v9 = v7[6];
    if ( v9 == a2 && v7[7] + v9 == v8 )
    {
LABEL_21:
      v12 = (_QWORD *)(a1 + 80);
      v13 = (__int64 **)(v7 + 2);
LABEL_22:
      while ( v7 != *v13 )
      {
        v14 = (__int64 **)(v7 + 3);
        v15 = v7[3];
        if ( v15 && a2 < *(_QWORD *)(v15 + 48) + *(_QWORD *)(v15 + 56) )
        {
          v7 = (__int64 *)v7[3];
        }
        else
        {
          v16 = v7[4];
          if ( v16 && v8 > *(_QWORD *)(v16 + 48) )
          {
            v7 = (__int64 *)v7[4];
          }
          else
          {
            v17 = v7[6];
            if ( (a2 <= v17 || a2 >= v17 + v7[7]) && ((v18 = v7[7], v8 >= v18 + v17) || v8 <= v17) )
            {
              if ( a2 <= v17 && v8 >= v18 + v17 )
              {
                if ( !*((_BYTE *)v7 + 72) )
                {
                  *((_BYTE *)v7 + 72) = 1;
                  v7[8] = v18;
                  v7[5] = (__int64)v12;
                  *(_QWORD *)(a1 + 72) += v18;
                  ++*v12;
                  HalpBuddyAllocatorBltRemove(v7, a1);
                  goto LABEL_41;
                }
LABEL_40:
                if ( (_QWORD *)v7[5] == v12 )
                {
                  goto LABEL_41;
                }
                return (unsigned int)-1073741823;
              }
LABEL_41:
              while ( v7 != *v13 )
              {
                v19 = v7[2];
                if ( v19 && *(__int64 **)(v19 + 24) == v7 )
                {
                  v7 = *(__int64 **)(v19 + 32);
                  goto LABEL_22;
                }
                v7 = (__int64 *)v7[2];
              }
            }
            else
            {
              if ( *((_BYTE *)v7 + 72) )
              {
                goto LABEL_40;
              }
              HalpBuddyAllocatorBltRemove(v7, a1);
              v5 = HalpBuddyAllocatorSplitNode(a1, (__int64)v7);
              if ( (v5 & 0x80000000) != 0 )
              {
                return v5;
              }
              HalpBuddyAllocatorBltAdd((__int64 *)v7[4], a1);
              HalpBuddyAllocatorBltAdd(*v14, a1);
              v7 = *v14;
            }
          }
        }
      }
      return v5;
    }
    if ( !v7[3] )
    {
      break;
    }
LABEL_15:
    v10 = (__int64 *)v7[3];
    if ( v8 > v10[6] + v10[7] )
    {
      v10 = (__int64 *)v7[4];
      if ( a2 < v10[6] )
      {
        goto LABEL_21;
      }
    }
    v7 = v10;
  }
  if ( !*((_BYTE *)v7 + 72) )
  {
    HalpBuddyAllocatorBltRemove(v7, a1);
    v5 = HalpBuddyAllocatorSplitNode(a1, (__int64)v7);
    if ( (v5 & 0x80000000) != 0 )
    {
      return v5;
    }
    HalpBuddyAllocatorBltAdd((__int64 *)v7[4], a1);
    HalpBuddyAllocatorBltAdd((__int64 *)v7[3], a1);
    goto LABEL_15;
  }
  if ( v7[5] == a1 + 80 )
  {
    return v5;
  }
  return (unsigned int)-1073741823;
}

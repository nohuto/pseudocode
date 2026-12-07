/*
 * XREFs of VmpRemoveMemoryRange
 * Callers:
 *     VmDeleteMemoryRange
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlRbRemoveNode
 *     VmpFindNextPinnedPageStateHelper
 *     VmpFreeMemoryRanges
 *     VmpInvalidateSlatBatched
 *     VmpUnpinMemoryRanges
 *     VmpVaRangeNumberOfGpaRanges
 */

__int64 __fastcall VmpRemoveMemoryRange(
        __int64 SpinLock,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 a5)
{
  struct _PRIVILEGE_SET **v5; // r15
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // r13
  unsigned int v10; // edi
  _RTL_BALANCED_NODE *v11; // rdi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  _RTL_BALANCED_NODE *v14; // r9
  _RTL_BALANCED_NODE *v15; // r11
  _RTL_BALANCED_NODE *v16; // r10
  _RTL_BALANCED_NODE *ParentValue; // rsi
  unsigned __int64 v18; // r15
  int v19; // r12d
  _RTL_BALANCED_NODE *v20; // r8
  unsigned __int64 v21; // r9
  bool v22; // zf
  unsigned __int64 v23; // r13
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // r14
  unsigned __int64 NextPinnedPageStateHelper; // rax
  unsigned __int64 v27; // r13
  _RTL_BALANCED_NODE *v28; // rax
  _RTL_BALANCED_NODE *v29; // rcx
  __int64 v30; // rax
  unsigned __int64 v32; // [rsp+48h] [rbp-59h] BYREF
  KIRQL OldIrql[8]; // [rsp+50h] [rbp-51h] BYREF
  _RTL_BALANCED_NODE *v34; // [rsp+58h] [rbp-49h]
  unsigned __int64 v35; // [rsp+60h] [rbp-41h]
  _RTL_BALANCED_NODE *v36; // [rsp+68h] [rbp-39h]
  PVOID P; // [rsp+70h] [rbp-31h]
  __int64 v38; // [rsp+78h] [rbp-29h] BYREF
  _RTL_BALANCED_NODE *v39; // [rsp+80h] [rbp-21h]
  unsigned __int64 v40; // [rsp+88h] [rbp-19h]
  unsigned __int64 v41; // [rsp+90h] [rbp-11h]
  unsigned __int64 v42[2]; // [rsp+98h] [rbp-9h] BYREF

  v5 = 0LL;
  v40 = a3;
  P = 0LL;
  v7 = a3;
  v35 = a2;
  v8 = a2;
  v38 = 0LL;
  *(_QWORD *)OldIrql = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)SpinLock);
  if ( *(_QWORD *)(SpinLock + 120) != a5 )
  {
    v10 = -1073740007;
    goto LABEL_70;
  }
  VmpInvalidateSlatBatched((PEX_SPIN_LOCK)SpinLock, v7, v8, a4, OldIrql, 12, 0LL);
  v11 = *(_RTL_BALANCED_NODE **)(SpinLock + 40);
  v34 = v11;
  if ( v11 && (_RTL_BALANCED_NODE *)v7 <= v11[2].Children[1] && (_RTL_BALANCED_NODE *)v7 >= v11[2].Children[0] )
  {
    goto LABEL_21;
  }
  v12 = *(_QWORD *)(SpinLock + 8);
  if ( (*(_BYTE *)(SpinLock + 16) & 1) != 0 && v12 )
  {
    v12 ^= SpinLock + 8;
  }
  if ( v12 )
  {
    do
    {
      if ( v7 > *(_QWORD *)(v12 + 32) )
      {
        v13 = *(_QWORD *)(v12 + 8);
      }
      else
      {
        if ( v7 >= *(_QWORD *)(v12 + 24) )
        {
          break;
        }
        v13 = *(_QWORD *)v12;
      }
      if ( (*(_BYTE *)(SpinLock + 16) & 1) != 0 && v13 )
      {
        v12 ^= v13;
      }
      else
      {
        v12 = v13;
      }
    }
    while ( v12 );
    if ( v12 )
    {
      v11 = (_RTL_BALANCED_NODE *)(v12 - 24);
      v34 = (_RTL_BALANCED_NODE *)(v12 - 24);
      *(_QWORD *)(SpinLock + 40) = v12 - 24;
      if ( v12 != 24 )
      {
LABEL_21:
        v14 = v11[2].Children[0];
        v15 = (_RTL_BALANCED_NODE *)(a4 + v8);
        v41 = a4 + v8;
        v16 = (_RTL_BALANCED_NODE *)(a4 + v7);
        ParentValue = (_RTL_BALANCED_NODE *)v11->ParentValue;
        v39 = ParentValue;
        v18 = (unsigned __int64)&v16[-1].ParentValue + 7;
        v36 = v16;
        if ( v14 == (_RTL_BALANCED_NODE *)v7
          && v11[2].Children[1] == (_RTL_BALANCED_NODE *)v18
          && ParentValue[1].Children[0] == (_RTL_BALANCED_NODE *)v8 )
        {
          v19 = 0;
          if ( ParentValue[1].Children[1] == (_RTL_BALANCED_NODE *)((char *)&v15[-1].ParentValue + 7) )
          {
            goto LABEL_38;
          }
        }
        if ( (unsigned __int64)VmpVaRangeNumberOfGpaRanges((__int64)ParentValue) > 1 )
        {
LABEL_26:
          v5 = 0LL;
          v10 = -1073741637;
          goto LABEL_70;
        }
        if ( v7 == v21 && (_RTL_BALANCED_NODE *)v8 == ParentValue[1].Children[0] )
        {
          v22 = (_RTL_BALANCED_NODE *)v18 == v11[2].Children[1];
          if ( (_RTL_BALANCED_NODE *)v18 < v11[2].Children[1] )
          {
            if ( v20 >= ParentValue[1].Children[1] )
            {
              goto LABEL_26;
            }
            v19 = 1;
LABEL_38:
            if ( ParentValue[2].Children[1] )
            {
              v23 = v7;
              v24 = v35 - v7;
              v25 = (unsigned __int64)v16;
              do
              {
                NextPinnedPageStateHelper = VmpFindNextPinnedPageStateHelper(SpinLock, v23, v18, 1);
                v32 = NextPinnedPageStateHelper;
                if ( NextPinnedPageStateHelper == -1LL )
                {
                  break;
                }
                if ( NextPinnedPageStateHelper != v18 )
                {
                  v27 = VmpFindNextPinnedPageStateHelper(SpinLock, NextPinnedPageStateHelper + 1, v18, 0);
                  if ( v27 != -1LL )
                  {
                    continue;
                  }
                }
                v27 = v25;
                if ( *(_QWORD *)OldIrql == -2LL )
                {
                  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)SpinLock);
                }
                else
                {
                  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)SpinLock, OldIrql[0]);
                }
                v42[0] = v32;
                v42[1] = v27 - v32;
                v32 += v24;
                VmpUnpinMemoryRanges((PEX_SPIN_LOCK)SpinLock, v42, (__int64 *)&v32, 1uLL, a5, 3, &v38);
                v23 = v27 + 1;
                *(_QWORD *)OldIrql = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)SpinLock);
              }
              while ( v23 <= v18 );
              v11 = v34;
              ParentValue = v39;
              v7 = v40;
              v8 = v35;
              v16 = v36;
              v15 = (_RTL_BALANCED_NODE *)v41;
            }
            if ( v19 )
            {
              v5 = 0LL;
              if ( v19 == 1 )
              {
                v11[2].Children[0] = v16;
                ParentValue[1].Children[0] = v15;
              }
              else
              {
                v11[2].Children[1] = (_RTL_BALANCED_NODE *)(v7 - 1);
                ParentValue[1].Children[1] = (_RTL_BALANCED_NODE *)(v8 - 1);
              }
            }
            else
            {
              RtlRbRemoveNode((PRTL_RB_TREE)(SpinLock + 8), v11 + 1);
              v11[1].ParentValue = -1LL;
              if ( *(_RTL_BALANCED_NODE **)(SpinLock + 40) == v11 )
              {
                *(_QWORD *)(SpinLock + 40) = 0LL;
              }
              v28 = v11->Children[0];
              if ( v11->Children[0]->Children[1] != v11 || (v29 = v11->Children[1], v29->Children[0] != v11) )
              {
                __fastfail(3u);
              }
              v29->Children[0] = v28;
              v28->Children[1] = v29;
              P = v11;
              if ( ($48EF82AE76937D4D00C01C6E0FDE974C *)ParentValue[1].ParentValue == &ParentValue[1].16 )
              {
                RtlRbRemoveNode((PRTL_RB_TREE)(SpinLock + 24), ParentValue);
                ParentValue->ParentValue = -1LL;
                if ( *(_RTL_BALANCED_NODE **)(SpinLock + 48) == ParentValue )
                {
                  *(_QWORD *)(SpinLock + 48) = 0LL;
                }
                v5 = (struct _PRIVILEGE_SET **)ParentValue;
              }
              else
              {
                v5 = 0LL;
              }
            }
            ++*(_QWORD *)(SpinLock + 88);
            v30 = *(_QWORD *)(SpinLock + 8);
            if ( (*(_BYTE *)(SpinLock + 16) & 1) != 0 )
            {
              if ( !v30 )
              {
                goto LABEL_67;
              }
              v30 ^= SpinLock + 8;
            }
            if ( v30 )
            {
LABEL_68:
              v10 = 0;
              goto LABEL_70;
            }
LABEL_67:
            *(_QWORD *)(SpinLock + 120) = -1LL;
            *(_WORD *)(SpinLock + 152) = 0;
            goto LABEL_68;
          }
        }
        else
        {
          v22 = (_RTL_BALANCED_NODE *)v18 == v11[2].Children[1];
        }
        if ( !v22
          || v20 != ParentValue[1].Children[1]
          || v7 <= v21
          || (_RTL_BALANCED_NODE *)v8 <= ParentValue[1].Children[0] )
        {
          goto LABEL_26;
        }
        v19 = 2;
        goto LABEL_38;
      }
    }
  }
  v10 = -1073741172;
LABEL_70:
  if ( *(_QWORD *)OldIrql != -1LL )
  {
    if ( *(_QWORD *)OldIrql == -2LL )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)SpinLock);
    }
    else
    {
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)SpinLock, OldIrql[0]);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v5 )
  {
    VmpFreeMemoryRanges(v5);
  }
  return v10;
}

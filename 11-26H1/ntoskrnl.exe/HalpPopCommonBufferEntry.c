/*
 * XREFs of HalpPopCommonBufferEntry
 * Callers:
 *     HalFreeCommonBufferDmarThin
 *     HalFreeCommonBufferDmaThin
 *     HalFreeCommonBufferV3
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     RtlRbRemoveNode
 */

unsigned __int64 __fastcall HalpPopCommonBufferEntry(_RTL_BALANCED_NODE *a1, __int64 a2)
{
  unsigned __int64 v2; // rdi
  KIRQL v5; // al
  unsigned __int64 v6; // rdx
  KIRQL v7; // bp
  unsigned __int64 v8; // rax
  KIRQL v10; // al
  __int64 v11; // rbx
  KIRQL v12; // si
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  KIRQL v15; // al
  KIRQL v16; // r15

  v2 = 0LL;
  if ( !a2 )
  {
    goto LABEL_15;
  }
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 80));
  v6 = *(_QWORD *)(a2 + 64);
  v7 = v5;
  if ( (*(_BYTE *)(a2 + 72) & 1) != 0 && v6 )
  {
    v6 ^= a2 + 64;
  }
  while ( v6 )
  {
    if ( *(_QWORD *)(v6 + 24) > (unsigned __int64)a1 )
    {
      v8 = *(_QWORD *)v6;
    }
    else
    {
      if ( *(_RTL_BALANCED_NODE **)(v6 + 24) == a1 )
      {
        v2 = v6;
        RtlRbRemoveNode((PRTL_RB_TREE)(a2 + 64), (PRTL_BALANCED_NODE)v6);
        break;
      }
      v8 = *(_QWORD *)(v6 + 8);
    }
    if ( (*(_BYTE *)(a2 + 72) & 1) != 0 && v8 )
    {
      v6 ^= v8;
    }
    else
    {
      v6 = v8;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 80), v7);
  if ( !v2 )
  {
LABEL_15:
    v10 = KeAcquireSpinLockRaiseToDpc(&HalpDmaDomainListLock);
    v11 = HalpDmaDomainList;
    v12 = v10;
    while ( (__int64 *)v11 != &HalpDmaDomainList )
    {
      v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 80));
      v14 = *(_QWORD *)(v11 + 64);
      v16 = v15;
      if ( (*(_BYTE *)(v11 + 72) & 1) != 0 && v14 )
      {
        v14 ^= v11 + 64;
      }
      while ( v14 )
      {
        if ( *(_QWORD *)(v14 + 24) > (unsigned __int64)a1 )
        {
          v13 = *(_QWORD *)v14;
        }
        else
        {
          if ( *(_RTL_BALANCED_NODE **)(v14 + 24) == a1 )
          {
            v2 = v14;
            RtlRbRemoveNode((PRTL_RB_TREE)(v11 + 64), (PRTL_BALANCED_NODE)v14);
            break;
          }
          v13 = *(_QWORD *)(v14 + 8);
        }
        if ( (*(_BYTE *)(v11 + 72) & 1) != 0 && v13 )
        {
          v14 ^= v13;
        }
        else
        {
          v14 = v13;
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 80), v16);
      if ( v2 )
      {
        break;
      }
      v11 = *(_QWORD *)v11;
    }
    KeReleaseSpinLock(&HalpDmaDomainListLock, v12);
  }
  return v2;
}

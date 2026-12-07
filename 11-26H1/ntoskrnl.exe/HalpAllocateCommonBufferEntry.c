/*
 * XREFs of HalpAllocateCommonBufferEntry
 * Callers:
 *     HalCreateCommonBufferFromMdl
 *     HalCreateCommonBufferFromMdlDmarThin
 *     HalCreateCommonBufferFromMdlDmaThin
 *     HalpAllocateCommonBufferDmarThin
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateDomainCommonBufferInternal
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     RtlRbInsertNodeEx
 */

__int64 __fastcall HalpAllocateCommonBufferEntry(
        _RTL_BALANCED_NODE *a1,
        _RTL_BALANCED_NODE *a2,
        unsigned __int64 a3,
        __int64 a4,
        $424C8BBEF8F6C852886B4C6E806B5DB0 a5,
        _RTL_BALANCED_NODE *a6)
{
  _RTL_BALANCED_NODE *Pool2; // rax
  _RTL_BALANCED_NODE *v11; // rdi
  KIRQL v12; // al
  unsigned __int64 v13; // rdx
  KIRQL v14; // bp
  BOOLEAN v15; // r8
  unsigned __int64 v16; // rax

  Pool2 = (_RTL_BALANCED_NODE *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x48uLL, 'DlaH');
  v11 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[2].Children[0] = a1;
  Pool2[1].Children[0] = a2;
  Pool2[1].ParentValue = a3;
  Pool2[2].Children[1] = (_RTL_BALANCED_NODE *)a4;
  Pool2[2].0 = a5;
  Pool2[1].Children[1] = a6;
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a4 + 80));
  v13 = *(_QWORD *)(a4 + 64);
  v14 = v12;
  if ( (*(_BYTE *)(a4 + 72) & 1) != 0 )
  {
    if ( v13 )
    {
      v13 ^= a4 + 64;
    }
  }
  v15 = 0;
  if ( v13 )
  {
    while ( 1 )
    {
      if ( *(_QWORD *)(v13 + 24) > (unsigned __int64)a2 )
      {
        v16 = *(_QWORD *)v13;
        if ( (*(_BYTE *)(a4 + 72) & 1) != 0 )
        {
          if ( !v16 )
          {
            break;
          }
          v16 ^= v13;
        }
        if ( !v16 )
        {
          break;
        }
      }
      else
      {
        v16 = *(_QWORD *)(v13 + 8);
        if ( (*(_BYTE *)(a4 + 72) & 1) != 0 )
        {
          if ( !v16 )
          {
            goto LABEL_7;
          }
          v16 ^= v13;
        }
        if ( !v16 )
        {
LABEL_7:
          v15 = 1;
          break;
        }
      }
      v13 = v16;
    }
  }
  RtlRbInsertNodeEx((PRTL_RB_TREE)(a4 + 64), (PRTL_BALANCED_NODE)v13, v15, v11);
  KeReleaseSpinLock((PKSPIN_LOCK)(a4 + 80), v14);
  return 0LL;
}

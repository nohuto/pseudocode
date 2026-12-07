/*
 * XREFs of MiReleaseTrimViewResources
 * Callers:
 *     MiDeleteActiveTrimView
 *     MiTrimSharedPageFromView
 * Callees:
 *     MiFlushTbList
 *     MiFreeWsleList
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTableInternal
 *     MiUnlockSystemVa
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiReleaseTrimViewResources(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  ULONG_PTR v4; // r8
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 )
    {
      if ( *(_DWORD *)(v4 + 28) && MiFreeWsleList(*(_QWORD *)(a1 + 24), a2, v4, 0) )
      {
        *(_DWORD *)a1 = 277;
      }
      *(_QWORD *)(a1 + 32) = 0LL;
    }
    v5 = *(_QWORD *)(a1 + 40);
    if ( v5 )
    {
      MiFlushTbList(v5);
      *(_QWORD *)(a1 + 40) = 0LL;
    }
    if ( *(_QWORD *)(a1 + 48) )
    {
      MiReleaseProcessorFlushList();
      *(_QWORD *)(a1 + 48) = 0LL;
    }
    if ( *(_QWORD *)(a1 + 64) )
    {
      v6 = *(_QWORD *)(a1 + 56);
      if ( v6 )
      {
        MiUnlockPageTableInternal(v2, v6);
      }
      LOBYTE(v6) = *(_BYTE *)(a1 + 264);
      MiUnlockWorkingSetShared(v2, v6);
    }
    else
    {
      MiUnlockSystemVa(a1 + 72);
    }
    *(_QWORD *)(a1 + 56) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}

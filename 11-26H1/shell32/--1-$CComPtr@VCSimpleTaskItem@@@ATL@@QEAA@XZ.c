/*
 * XREFs of ??1?$CComPtr@VCSimpleTaskItem@@@ATL@@QEAA@XZ @ 0x1802FDB88
 * Callers:
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1801A7C14 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 *     _COpenWithExplorerCommandEnumerator::_EnsureInitialized_::_1_::dtor$0 @ 0x1805D09AE (_COpenWithExplorerCommandEnumerator--_EnsureInitialized_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18007431C (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 */

__int64 __fastcall ATL::CComPtr<CSimpleTaskItem>::~CComPtr<CSimpleTaskItem>(CSimpleTaskItem **a1)
{
  CSimpleTaskItem *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return CSimpleTaskItem::Release(v1);
  return result;
}

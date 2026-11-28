/*
 * XREFs of ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x180079190
 * Callers:
 *     IUnknown_ActivateBrowserProgressSession @ 0x18008859C (IUnknown_ActivateBrowserProgressSession.c)
 * Callees:
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x180079064 (-IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z.c)
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x18007937C (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x1800A54F8 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CBrowserProgressAggregator::ActivateSession(CBrowserProgressAggregator *this, int a2)
{
  int IsCurrentSession; // ebx
  CBrowserProgressAggregatorConnector **ItemPtr; // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(this, a2, &v7);
  if ( IsCurrentSession >= 0 )
  {
    IsCurrentSession = -2147467259;
    if ( v7 )
    {
      CBrowserProgressAggregator::_ResetInform(this);
      ItemPtr = (CBrowserProgressAggregatorConnector **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), 0);
      CBrowserProgressAggregatorConnector::Activate(*ItemPtr);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return (unsigned int)IsCurrentSession;
}

/*
 * XREFs of ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800351D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x180035480 (-IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z.c)
 *     ?RevokeFromGIT@@YAXK@Z @ 0x180035D30 (-RevokeFromGIT@@YAXK@Z.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x180036310 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x1800E7B08 (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x1801A6EB0 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ @ 0x1801E1B54 (-_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ.c)
 */

__int64 __fastcall CBrowserProgressAggregator::EndSession(CBrowserProgressAggregator *this, unsigned int a2)
{
  int IsCurrentSession; // ebp
  BOOL v5; // ebx
  CBrowserProgressAggregatorConnector **ItemPtr; // rax
  struct _DSA *v8; // rcx
  CBrowserProgressAggregatorConnector **v9; // rax
  int v10; // [rsp+48h] [rbp+10h] BYREF

  IsCurrentSession = -2147467259;
  if ( a2 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
    v10 = 0;
    IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(this, a2, &v10);
    if ( IsCurrentSession >= 0 )
    {
      v5 = v10 == 0;
      ItemPtr = (CBrowserProgressAggregatorConnector **)DSA_GetItemPtr(*((HDSA *)this + 20), v5);
      CBrowserProgressAggregatorConnector::Release(*ItemPtr);
      RevokeFromGIT(a2);
      DSA_DeleteItem(*((HDSA *)this + 20), v5);
      if ( v10 )
      {
        CBrowserProgressAggregator::_ResetProgressOnSessionChange(this);
        CBrowserProgressAggregator::_ResetInform(this);
        v8 = (struct _DSA *)*((_QWORD *)this + 20);
        if ( v8 )
        {
          if ( *(int *)v8 > 0 )
          {
            v9 = (CBrowserProgressAggregatorConnector **)DSA_GetItemPtr(v8, 0);
            CBrowserProgressAggregatorConnector::Activate(*v9);
          }
        }
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  }
  return (unsigned int)IsCurrentSession;
}

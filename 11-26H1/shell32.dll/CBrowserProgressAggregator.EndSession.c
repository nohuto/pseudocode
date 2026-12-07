/*
 * XREFs of ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ
 *     ?RevokeFromGIT@@YAXK@Z
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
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

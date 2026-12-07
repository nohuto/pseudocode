/*
 * XREFs of ?Inform@CBrowserProgressAggregatorConnector@@UEAAJPEAUIInfoBarMessage@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?Create@?$CDPA_Base@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAHH@Z
 *     ?Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::Inform(
        CBrowserProgressAggregatorConnector *this,
        struct IInfoBarMessage *a2)
{
  int v4; // edx
  CBrowserProgressAggregator *v5; // rcx
  int IsCurrentSession; // ebx
  int v8; // [rsp+50h] [rbp+8h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v4 = *((_DWORD *)this + 17);
  v5 = (CBrowserProgressAggregator *)*((_QWORD *)this + 9);
  v8 = 0;
  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(v5, v4, &v8);
  if ( IsCurrentSession >= 0 )
  {
    if ( *((_DWORD *)this + 16) && v8 )
    {
      CBrowserProgressAggregator::Inform(*((CBrowserProgressAggregator **)this + 9), a2);
    }
    else if ( *((_QWORD *)this + 10)
           || CDPA_Base<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::Create((HDPA *)this + 10) )
    {
      IsCurrentSession = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                           (HDPA *)this + 10,
                           a2);
      if ( IsCurrentSession >= 0 )
      {
        (*(void (__fastcall **)(struct IInfoBarMessage *))(*(_QWORD *)a2 + 8LL))(a2);
      }
    }
    else
    {
      IsCurrentSession = -2147467259;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)IsCurrentSession;
}

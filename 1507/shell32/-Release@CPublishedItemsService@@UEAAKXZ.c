/*
 * XREFs of ?Release@CPublishedItemsService@@UEAAKXZ @ 0x18014D790
 * Callers:
 *     CPublishedItemsService_CreateInstance @ 0x18014D4C0 (CPublishedItemsService_CreateInstance.c)
 *     ?Release@CPublishedItemsService@@WBA@EAAKXZ @ 0x18016BA40 (-Release@CPublishedItemsService@@WBA@EAAKXZ.c)
 *     ?Release@CPublishedItemsService@@WBI@EAAKXZ @ 0x18016BA50 (-Release@CPublishedItemsService@@WBI@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CPublishedItemsService::Release(CPublishedItemsService *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CPublishedItemsService::`vftable'{for `CImpWndProc'};
    *((_QWORD *)this + 2) = &CPublishedItemsService::`vftable'{for `IShellServiceObject'};
    *((_QWORD *)this + 3) = &CPublishedItemsService::`vftable'{for `IQueryContinue'};
    CZeroInitNew::operator delete(this);
  }
  return v1;
}

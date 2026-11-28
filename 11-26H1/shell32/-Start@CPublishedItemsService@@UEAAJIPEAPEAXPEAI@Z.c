/*
 * XREFs of ?Start@CPublishedItemsService@@UEAAJIPEAPEAXPEAI@Z @ 0x180474930
 * Callers:
 *     <none>
 * Callees:
 *     ?_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ @ 0x1801E93E0 (-_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ.c)
 *     ?_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ @ 0x1804749D0 (-_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ.c)
 *     ?_StopService@CPublishedItemsService@@AEAAJXZ @ 0x180474CE4 (-_StopService@CPublishedItemsService@@AEAAJXZ.c)
 */

__int64 __fastcall CPublishedItemsService::Start(CPublishedItemsService *this, __int64 a2, void **a3, unsigned int *a4)
{
  int inited; // ebx
  HWND v6; // rcx

  *a4 = 0;
  inited = -2147467259;
  if ( CPublishedItemsService::_HasPublishedItems(this) )
  {
    inited = CPublishedItemsService::_InitWaitOnFolderChanges((CPublishedItemsService *)((char *)this - 16));
    if ( inited < 0 )
    {
      CPublishedItemsService::_StopService((CPublishedItemsService *)((char *)this - 16));
    }
    else
    {
      v6 = (HWND)*((_QWORD *)this - 1);
      *((_DWORD *)this + 8) = 3;
      SetCoalescableTimer(v6, 1uLL, 0x2710u, 0LL, 0x3E8u);
    }
  }
  return (unsigned int)inited;
}

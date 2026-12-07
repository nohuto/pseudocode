/*
 * XREFs of ?_StopService@CPublishedItemsService@@AEAAJXZ
 * Callers:
 *     ?Start@CPublishedItemsService@@UEAAJIPEAPEAXPEAI@Z
 *     ?Stop@CPublishedItemsService@@UEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsService::_StopService(CPublishedItemsService *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 1);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
  return 0LL;
}

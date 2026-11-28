/*
 * XREFs of ?OnItemError@CLiveTileDataProviderEventDispatcher@@UEAAJPEAUIShellItem@@J@Z @ 0x1802B8BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnItemError@CTileModel@@UEAAJPEAUIShellItem@@J@Z @ 0x1802B4E40 (-OnItemError@CTileModel@@UEAAJPEAUIShellItem@@J@Z.c)
 */

__int64 __fastcall CLiveTileDataProviderEventDispatcher::OnItemError(
        CLiveTileDataProviderEventDispatcher *this,
        struct IShellItem *a2,
        unsigned int a3)
{
  __int64 v6; // rcx

  if ( *((_DWORD *)this + 12) == GetCurrentThreadId() && (v6 = *((_QWORD *)this + 5)) != 0 )
    return CTileModel::OnItemError((CTileModel *)(v6 + 8), a2, a3);
  else
    return 2147500037LL;
}

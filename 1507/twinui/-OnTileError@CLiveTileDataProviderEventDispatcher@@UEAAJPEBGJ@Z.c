/*
 * XREFs of ?OnTileError@CLiveTileDataProviderEventDispatcher@@UEAAJPEBGJ@Z @ 0x1802B8C90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTileError@CTileModel@@UEAAJPEBGJ@Z @ 0x1802B59A0 (-OnTileError@CTileModel@@UEAAJPEBGJ@Z.c)
 */

__int64 __fastcall CLiveTileDataProviderEventDispatcher::OnTileError(
        CLiveTileDataProviderEventDispatcher *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  __int64 v6; // rcx

  if ( *((_DWORD *)this + 12) == GetCurrentThreadId() && (v6 = *((_QWORD *)this + 5)) != 0 )
    return CTileModel::OnTileError((CTileModel *)(v6 + 8), a2, a3);
  else
    return 2147500037LL;
}

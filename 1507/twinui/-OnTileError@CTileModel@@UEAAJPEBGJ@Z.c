/*
 * XREFs of ?OnTileError@CTileModel@@UEAAJPEBGJ@Z @ 0x1802B59A0
 * Callers:
 *     ?OnTileError@CLiveTileDataProviderEventDispatcher@@UEAAJPEBGJ@Z @ 0x1802B8C90 (-OnTileError@CLiveTileDataProviderEventDispatcher@@UEAAJPEBGJ@Z.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileModel::OnTileError(CTileModel *this, const unsigned __int16 *a2, unsigned int a3)
{
  __int64 v6; // rdi
  __int64 result; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
    Template_zq((__int64)this, &Grid_Model_OnTileError, a2, a3);
  v6 = *((_QWORD *)this + 7);
  result = 0LL;
  if ( v6 )
    return (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)v6 + 40LL))(v6, a2, a3);
  return result;
}

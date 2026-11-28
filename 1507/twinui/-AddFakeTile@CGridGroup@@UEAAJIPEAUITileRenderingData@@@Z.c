/*
 * XREFs of ?AddFakeTile@CGridGroup@@UEAAJIPEAUITileRenderingData@@@Z @ 0x1802E5F90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureFakeTileHost@CGridGroup@@AEAAJXZ @ 0x1802E90E4 (-_EnsureFakeTileHost@CGridGroup@@AEAAJXZ.c)
 */

__int64 __fastcall CGridGroup::AddFakeTile(CGridGroup *this, unsigned int a2, struct ITileRenderingData *a3)
{
  __int64 result; // rax
  __int64 v7; // rdi

  result = CGridGroup::_EnsureFakeTileHost((CGridGroup *)((char *)this - 200));
  v7 = *((_QWORD *)this + 46);
  if ( v7 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, struct ITileRenderingData *))(*(_QWORD *)(v7 + 192) + 32LL))(
             v7 + 192,
             a2,
             a3);
  return result;
}

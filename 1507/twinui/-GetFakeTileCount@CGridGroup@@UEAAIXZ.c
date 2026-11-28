/*
 * XREFs of ?GetFakeTileCount@CGridGroup@@UEAAIXZ @ 0x1802E6880
 * Callers:
 *     _lambda_f8b28e55858b6fd0b2950f36edd7d240_::operator() @ 0x1802CD48C (_lambda_f8b28e55858b6fd0b2950f36edd7d240_--operator().c)
 *     ?GetTileCount@CGridGroup@@QEAA_KXZ @ 0x1802E6B7C (-GetTileCount@CGridGroup@@QEAA_KXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGridGroup::GetFakeTileCount(CGridGroup *this)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *((_QWORD *)this + 46);
  result = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v1 + 192) + 56LL))(v1 + 192);
  return result;
}

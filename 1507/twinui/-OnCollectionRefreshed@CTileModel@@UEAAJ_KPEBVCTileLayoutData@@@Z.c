/*
 * XREFs of ?OnCollectionRefreshed@CTileModel@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802B4BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileModel::OnCollectionRefreshed(CTileModel *this, __int64 a2, const struct CTileLayoutData *a3)
{
  __int64 v3; // rdi

  v3 = *((_QWORD *)this + 5);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, const struct CTileLayoutData *))(*(_QWORD *)v3 + 80LL))(
             *((_QWORD *)this + 5),
             a2,
             a3);
  else
    return 0LL;
}

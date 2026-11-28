/*
 * XREFs of ?SetPerfTrackInfo@CFileSystemTileHost@@UEAAJ_K0W4PERFTRACK_LOCATION_TYPE@@W4PICKER_TYPE@@@Z @ 0x1802A6E80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::SetPerfTrackInfo(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  __int64 v5; // rdi

  v5 = *(_QWORD *)(a1 + 184);
  if ( v5 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int, _DWORD))(*(_QWORD *)v5 + 56LL))(
             v5,
             a2,
             a3,
             a4,
             a5,
             *(_DWORD *)(a1 + 120));
  else
    return 2147500037LL;
}

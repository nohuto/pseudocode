/*
 * XREFs of CreateFileSystemTileDataProvider @ 0x180326380
 * Callers:
 *     ?_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ @ 0x1802A7244 (-_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCFileSystemTileDataProvider@@AEAW4TOUCHVIEW_VIEW_MODE@@AEAPEAUIUnknown@@PEAJ@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileSystemTileDataProvider@@@12@AEAW4TOUCHVIEW_VIEW_MODE@@AEAPEAUIUnknown@@$$QEAPEAJ@Z @ 0x18032625C (--$Make@VCFileSystemTileDataProvider@@AEAW4TOUCHVIEW_VIEW_MODE@@AEAPEAUIUnknown@@PEAJ@Details@WR.c)
 */

__int64 __fastcall CreateFileSystemTileDataProvider(unsigned int a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+20h] [rbp-10h] BYREF
  unsigned int v8; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF
  int v10; // [rsp+70h] [rbp+40h] BYREF
  int *v11; // [rsp+78h] [rbp+48h] BYREF

  v9 = a2;
  v8 = a1;
  *a3 = 0LL;
  v11 = &v10;
  v10 = -2147024882;
  Microsoft::WRL::Details::Make<CFileSystemTileDataProvider,enum TOUCHVIEW_VIEW_MODE &,IUnknown * &,long *>(
    (__int64 *)&v7,
    &v8,
    &v9,
    &v11);
  v4 = v10;
  v5 = (__int64)v7;
  if ( v10 >= 0 )
  {
    v4 = (**v7)(v7, &GUID_fcc27703_af7a_4783_8cf0_b92af97e5f1c, a3);
    v10 = v4;
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}

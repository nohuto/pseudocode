/*
 * XREFs of CGridModelModify_Create @ 0x1801346DC
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ @ 0x1802A7244 (-_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetSink@CTileModel@@UEAAXPEAUITileModelSink@@@Z @ 0x180113B80 (-SetSink@CTileModel@@UEAAXPEAUITileModelSink@@@Z.c)
 *     ??$As@UITileModelSink@@@?$ComPtr@VCGridModelModify@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012398C (--$As@UITileModelSink@@@-$ComPtr@VCGridModelModify@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ??$Make@VCGridModelModify@@AEAPEAUIAppIDMap@@AEAPEAUITileModel@@AEAPEAUIGridModelModifySink@@AEAPEAUILiveTileDataProvider@@AEAPEAUIAppsFolderItemState@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCGridModelModify@@@12@AEAPEAUIAppIDMap@@AEAPEAUITileModel@@AEAPEAUIGridModelModifySink@@AEAPEAUILiveTileDataProvider@@AEAPEAUIAppsFolderItemState@@@Z @ 0x180134798 (--$Make@VCGridModelModify@@AEAPEAUIAppIDMap@@AEAPEAUITileModel@@AEAPEAUIGridModelModifySink@@AEA.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGridModelModify_Create(
        __int64 a1,
        CTileModel *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        struct ITileModelSink *a6)
{
  struct ITileModelSink *v6; // r15
  __int64 v8; // rbx
  unsigned int v9; // edi
  void (__fastcall *v10)(CTileModel *, struct ITileModelSink *); // r14
  __int64 v12[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+80h] [rbp+38h] BYREF
  CTileModel *v14; // [rsp+88h] [rbp+40h] BYREF
  __int64 v15; // [rsp+90h] [rbp+48h] BYREF
  __int64 v16; // [rsp+98h] [rbp+50h] BYREF

  v16 = a4;
  v15 = a3;
  v14 = a2;
  v13 = a1;
  v6 = a6;
  *(_QWORD *)a6 = 0LL;
  Microsoft::WRL::Details::Make<CGridModelModify,IAppIDMap * &,ITileModel * &,IGridModelModifySink * &,ILiveTileDataProvider * &,IAppsFolderItemState * &>(
    (unsigned int)v12,
    (unsigned int)&v13,
    (unsigned int)&v14,
    (unsigned int)&v15,
    (__int64)&v16,
    (__int64)&a5);
  v8 = v12[0];
  if ( v12[0] )
  {
    a6 = 0LL;
    v9 = Microsoft::WRL::ComPtr<CGridModelModify>::As<ITileModelSink>(v12, (__int64 *)&a6);
    v10 = *(void (__fastcall **)(CTileModel *, struct ITileModelSink *))(*(_QWORD *)a2 + 24LL);
    if ( v10 == CTileModel::SetSink )
      CTileModel::SetSink(a2, a6);
    else
      v10(a2, a6);
    *(_QWORD *)v6 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}

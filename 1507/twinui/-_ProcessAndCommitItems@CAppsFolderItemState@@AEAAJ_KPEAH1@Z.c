/*
 * XREFs of ?_ProcessAndCommitItems@CAppsFolderItemState@@AEAAJ_KPEAH1@Z @ 0x180284B84
 * Callers:
 *     ?_DoCommit@CAppsFolderItemState@@AEAAXXZ @ 0x18028478C (-_DoCommit@CAppsFolderItemState@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureAppItemsState@CAppsFolderItemState@@AEAAJXZ @ 0x180132B04 (-_EnsureAppItemsState@CAppsFolderItemState@@AEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCAppResolverProxy@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppResolverProxy@@@12@XZ @ 0x180283054 (--$Make@VCAppResolverProxy@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppResolverProxy@@@12@XZ.c)
 *     ?DoWork@CItemStateOperation@@QEAAJPEAUIAppItemsStateModify@@@Z @ 0x180283B90 (-DoWork@CItemStateOperation@@QEAAJPEAUIAppItemsStateModify@@@Z.c)
 *     ?_GetByIndex@CAppsFolderItemState@@AEAAPEAVCItemStateOperation@@_K@Z @ 0x180284B28 (-_GetByIndex@CAppsFolderItemState@@AEAAPEAVCItemStateOperation@@_K@Z.c)
 */

__int64 __fastcall CAppsFolderItemState::_ProcessAndCommitItems(
        CAppsFolderItemState *this,
        unsigned __int64 a2,
        int *a3,
        int *a4)
{
  HRESULT v8; // esi
  CAppResolverProxy **v9; // rax
  CAppResolverProxy *v10; // rbx
  CAppResolverProxy *v11; // rsi
  __int64 v12; // rsi
  unsigned __int64 v13; // rbx
  struct CItemStateOperation *v14; // rax
  struct IAppItemsStateModify *v16; // [rsp+60h] [rbp+18h] BYREF
  CAppResolverProxy *v17; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0;
  *a4 = 0;
  v16 = 0LL;
  v8 = CAppsFolderItemState::_EnsureAppItemsState(this);
  if ( v8 >= 0 )
  {
    v9 = Microsoft::WRL::Details::Make<CAppResolverProxy>(&v17);
    v10 = *v9;
    *v9 = 0LL;
    v11 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(CAppResolverProxy *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( v10 )
    {
      v12 = *((_QWORD *)this + 13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      v8 = (*(__int64 (__fastcall **)(__int64, CAppResolverProxy *, GUID *, struct IAppItemsStateModify **))(*(_QWORD *)v12 + 40LL))(
             v12,
             v10,
             &GUID_67d6231f_bd6c_4850_a44d_54e3f10875d6,
             &v16);
      (*(void (__fastcall **)(CAppResolverProxy *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( v8 >= 0 )
      {
        v13 = 0LL;
        if ( a2 )
        {
          while ( 1 )
          {
            v14 = CAppsFolderItemState::_GetByIndex(this, v13);
            if ( !*((_BYTE *)v14 + 44) )
              *a4 = 1;
            v8 = CItemStateOperation::DoWork(v14, v16);
            if ( v8 < 0 )
              break;
            if ( ++v13 >= a2 )
              goto LABEL_12;
          }
        }
        else
        {
LABEL_12:
          v8 = (*(__int64 (__fastcall **)(struct IAppItemsStateModify *, int *))(*(_QWORD *)v16 + 144LL))(v16, a3);
          if ( v8 < 0 )
            v8 = -2147023786;
        }
      }
    }
    else
    {
      v8 = -2147024882;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v8;
}

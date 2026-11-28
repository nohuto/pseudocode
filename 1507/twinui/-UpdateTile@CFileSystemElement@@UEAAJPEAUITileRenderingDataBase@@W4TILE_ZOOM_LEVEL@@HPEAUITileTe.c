/*
 * XREFs of ?UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x1803675D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18010B980 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$AddTask@V_lambda_b6a1b293d859f097d5458f3f21e3ff51_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_b6a1b293d859f097d5458f3f21e3ff51_@@@Z @ 0x180363DEC (--$AddTask@V_lambda_b6a1b293d859f097d5458f3f21e3ff51_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_b6.c)
 *     ??$CreateMarshaledInterface@UIShellItem2@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem2@@@@@@@WRL@Microsoft@@PEAUIShellItem2@@@Z @ 0x180363F98 (--$CreateMarshaledInterface@UIShellItem2@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterf.c)
 *     _lambda_b6a1b293d859f097d5458f3f21e3ff51_::_lambda_b6a1b293d859f097d5458f3f21e3ff51_ @ 0x18036456C (_lambda_b6a1b293d859f097d5458f3f21e3ff51_--_lambda_b6a1b293d859f097d5458f3f21e3ff51_.c)
 *     ?UpdateThumbnailRenderFlags@CFileSystemElement@@QEAAXXZ @ 0x1803674A0 (-UpdateThumbnailRenderFlags@CFileSystemElement@@QEAAXXZ.c)
 *     ?_AddVideoAdornment@CFileSystemElement@@IEAAJXZ @ 0x1803679B0 (-_AddVideoAdornment@CFileSystemElement@@IEAAJXZ.c)
 *     ?_HighlightItemText@CFileSystemElement@@IEAAJPEBGAEBU_tagpropertykey@@PEAVRichText@DirectUI@@@Z @ 0x180367F54 (-_HighlightItemText@CFileSystemElement@@IEAAJPEBGAEBU_tagpropertykey@@PEAVRichText@DirectUI@@@Z.c)
 *     ?_PostTileCompletionEvent@CFileSystemElement@@IEAAXXZ @ 0x180368550 (-_PostTileCompletionEvent@CFileSystemElement@@IEAAXXZ.c)
 *     ?_ResetTile@CFileSystemElement@@IEAAXXZ @ 0x180368588 (-_ResetTile@CFileSystemElement@@IEAAXXZ.c)
 *     ?_SetSharedIconBackground@CFileSystemElement@@IEAAJXZ @ 0x180368A94 (-_SetSharedIconBackground@CFileSystemElement@@IEAAJXZ.c)
 *     ?_UpdateThumbnailRenderBehavior@CFileSystemElement@@IEAAJXZ @ 0x180368C18 (-_UpdateThumbnailRenderBehavior@CFileSystemElement@@IEAAJXZ.c)
 *     ?_UpdateTileInPlace@CFileSystemElement@@IEAA_NPEAUITileRenderingDataBase@@@Z @ 0x180368E00 (-_UpdateTileInPlace@CFileSystemElement@@IEAA_NPEAUITileRenderingDataBase@@@Z.c)
 *     _lambda_c8bfdc82757ca140a155e25c4f77ce1e_::__lambda_c8bfdc82757ca140a155e25c4f77ce1e_ @ 0x180369554 (_lambda_c8bfdc82757ca140a155e25c4f77ce1e_--__lambda_c8bfdc82757ca140a155e25c4f77ce1e_.c)
 *     GetKindFlags @ 0x18051A404 (GetKindFlags.c)
 */

__int64 __fastcall CFileSystemElement::UpdateTile(__int64 a1, struct ITileRenderingDataBase *a2)
{
  _RTL_CRITICAL_SECTION *v2; // r13
  __int64 v5; // rcx
  CFileSystemElement *v6; // r15
  const unsigned __int16 **v7; // rsi
  int updated; // ebx
  DirectUI::Element *v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 v12; // rsi
  __int64 v13; // rdx
  volatile signed __int32 *v14; // rax
  __int64 v15; // rax
  int v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  CSafeElementProxy *v20; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v21[32]; // [rsp+50h] [rbp-20h] BYREF
  int v22; // [rsp+A0h] [rbp+30h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 408);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 408));
  if ( *(_DWORD *)(a1 + 548) == (unsigned int)CLauncherSettings::GetScaleFactorForPart(v5, 0) )
  {
    v6 = (CFileSystemElement *)(a1 - 384);
    if ( CFileSystemElement::_UpdateTileInPlace((CFileSystemElement *)(a1 - 384), a2) )
    {
LABEL_21:
      updated = CFileSystemElement::_UpdateThumbnailRenderBehavior(v6);
      if ( updated >= 0 && *(_QWORD *)(a1 + 160) && !*(_DWORD *)(a1 + 480) )
      {
        if ( v6 )
          v12 = a1 + 32;
        else
          v12 = 0LL;
        updated = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 360) + 96LL))(
                    *(_QWORD *)(a1 + 360),
                    v12,
                    a1 + 480);
      }
      goto LABEL_28;
    }
  }
  v6 = (CFileSystemElement *)(a1 - 384);
  CFileSystemElement::_ResetTile((CFileSystemElement *)(a1 - 384));
  v7 = (const unsigned __int16 **)(a1 + 40);
  CoTaskMemFree(*(LPVOID *)(a1 + 40));
  updated = (*(__int64 (__fastcall **)(struct ITileRenderingDataBase *, __int64))(*(_QWORD *)a2 + 40LL))(a2, a1 + 40);
  if ( updated >= 0 )
  {
    updated = DirectUI::Element::SetAccName((DirectUI::Element *)(a1 - 384), *v7);
    if ( updated >= 0 )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 48));
      updated = (*(__int64 (__fastcall **)(struct ITileRenderingDataBase *, __int64))(*(_QWORD *)a2 + 24LL))(
                  a2,
                  a1 + 48);
      if ( updated >= 0 )
      {
        updated = DirectUI::Element::SetID((DirectUI::Element *)(a1 - 384), *(const unsigned __int16 **)(a1 + 48));
        if ( updated >= 0 )
        {
          v9 = *(DirectUI::Element **)(a1 + 208);
          if ( v9 )
          {
            updated = DirectUI::Element::SetContentString(v9, *v7);
            if ( updated < 0 )
              goto LABEL_12;
            DirectUI::Element::SetAccValue(*(DirectUI::Element **)(a1 + 208), *v7);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 352));
          updated = (*(__int64 (__fastcall **)(struct ITileRenderingDataBase *, GUID *, __int64))(*(_QWORD *)a2 + 32LL))(
                      a2,
                      &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                      a1 + 352);
          if ( updated >= 0 )
          {
            *(_DWORD *)(a1 + 552) = GetKindFlags(*(_QWORD *)(a1 + 352));
            updated = CFileSystemElement::_AddVideoAdornment((CFileSystemElement *)(a1 - 384));
          }
        }
      }
    }
  }
LABEL_12:
  if ( *(_DWORD *)(a1 + 496) == 8 )
  {
    if ( updated < 0 )
      goto LABEL_28;
    updated = DirectUI::Element::SetAccDesc((DirectUI::Element *)(a1 - 384), *v7);
  }
  if ( updated >= 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    updated = (**(__int64 (__fastcall ***)(struct ITileRenderingDataBase *, GUID *, __int64 *))a2)(
                a2,
                &GUID_8181db54_a6b1_4e67_a2ce_92a17e6a3d38,
                &v18);
    if ( updated >= 0 )
    {
      v10 = v18;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 360));
      updated = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 56LL))(v10, a1 + 360);
      if ( updated >= 0 )
      {
        if ( *(_QWORD *)(a1 + 64) )
        {
          v11 = v18;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 368));
          updated = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 64LL))(v11, a1 + 368);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    if ( updated >= 0 )
      goto LABEL_21;
  }
LABEL_28:
  LeaveCriticalSection(v2);
  if ( updated >= 0 )
  {
    CFileSystemElement::UpdateThumbnailRenderFlags(v6);
    updated = CFileSystemElement::_SetSharedIconBackground(v6);
    if ( updated >= 0
      && !*(_BYTE *)(a1 + 473)
      && *(_QWORD *)(a1 + 352)
      && *(_QWORD *)(a1 + 296)
      && *(_QWORD *)(a1 + 224) )
    {
      CFileSystemElement::_HighlightItemText(
        v6,
        *(const unsigned __int16 **)(a1 + 40),
        &PKEY_ItemNameDisplay,
        *(struct DirectUI::RichText **)(a1 + 208));
      v13 = *(_QWORD *)(a1 + 352);
      *(_BYTE *)(a1 + 473) = 1;
      CreateMarshaledInterface<IShellItem2>(&v19, v13);
      if ( v19 )
      {
        v17 = *(_DWORD *)(a1 + 496);
        v22 = *(_DWORD *)(a1 + 552);
        v14 = *(volatile signed __int32 **)(a1 - 16);
        v20 = (CSafeElementProxy *)v14;
        if ( v14 )
          _InterlockedIncrement(v14 + 8);
        v15 = lambda_b6a1b293d859f097d5458f3f21e3ff51_::_lambda_b6a1b293d859f097d5458f3f21e3ff51_(
                (__int64)v21,
                &v19,
                (__int64 *)&v20,
                &v17,
                &v22);
        updated = shell::TaskScheduler::AddTask<_lambda_b6a1b293d859f097d5458f3f21e3ff51_>(*(_QWORD *)(a1 + 296), v15);
        lambda_c8bfdc82757ca140a155e25c4f77ce1e_::__lambda_c8bfdc82757ca140a155e25c4f77ce1e_(v21);
        Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v20);
      }
      else
      {
        updated = -2147024882;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
    if ( *(_DWORD *)(a1 + 448) == 1 )
      CFileSystemElement::_PostTileCompletionEvent(v6);
  }
  return (unsigned int)updated;
}

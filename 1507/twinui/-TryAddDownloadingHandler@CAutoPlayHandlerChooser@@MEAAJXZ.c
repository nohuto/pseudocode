/*
 * XREFs of ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x1801EF6C0
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801F27C0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x1801ED20C (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x1801ED72C (-CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@.c)
 *     ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x1801EFD64 (-TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::TryAddDownloadingHandler(CAutoPlayHandlerChooser *this)
{
  int ObjectProperties; // edi
  const WCHAR *v3; // rax
  int v4; // ebx
  WCHAR *v5; // r13
  unsigned __int16 *v6; // r12
  struct DirectUI::Element *v7; // r14
  int v8; // r9d
  __int64 v9; // rdx
  int *v10; // rdx
  __int64 v11; // rdx
  const unsigned __int16 *v12; // r8
  unsigned __int64 v13; // r9
  unsigned __int16 **p_psz1; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned int *v19; // rdx
  unsigned __int16 v20; // ax
  struct DirectUI::Element *Descendent; // rbx
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  struct DirectUI::Element *v24; // r15
  unsigned int v25; // edx
  const struct CDUIResourceManager *v26; // rcx
  const unsigned __int16 *v27; // rax
  DirectUI::Element *v28; // rbx
  DirectUI::Element *v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  LPVOID *ppv; // [rsp+20h] [rbp-58h]
  PCWSTR psz1; // [rsp+50h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-20h] BYREF
  struct DirectUI::Element *v36; // [rsp+60h] [rbp-18h] BYREF
  __int64 v37; // [rsp+68h] [rbp-10h]
  struct IAutoplayHandler *v38; // [rsp+C0h] [rbp+48h] BYREF
  unsigned int v39; // [rsp+C8h] [rbp+50h]
  unsigned int v40; // [rsp+D0h] [rbp+58h]
  PCWSTR psz2; // [rsp+D8h] [rbp+60h] BYREF

  ObjectProperties = 0;
  if ( !IsWindow(*((HWND *)this + 28)) )
    return (unsigned int)ObjectProperties;
  if ( (dword_18073232C & 1) == 0 )
  {
    dword_180731124 = 1;
    dword_18073232C |= 1u;
    xmmword_180731110 = DEVPKEY_DeviceSetup_DCA_State;
    dword_180731120 = 12;
    xmmword_180731130 = DEVPKEY_DeviceContainer_DCA_PackageFamilyName;
    dword_180731140 = 100;
    xmmword_180731150 = DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
    dword_180731160 = 116;
    xmmword_180731170 = DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath;
    dword_180731180 = 105;
    xmmword_180731190 = DEVPKEY_DeviceContainer_DCA_Tile_Background;
    dword_1807311A0 = 106;
    xmmword_1807311B0 = DEVPKEY_DeviceContainer_DCA_ItemNameDisplay;
    qword_180731128 = 0LL;
    dword_180731144 = 0;
    qword_180731148 = 0LL;
    dword_180731164 = 0;
    qword_180731168 = 0LL;
    dword_180731184 = 1;
    qword_180731188 = 0LL;
    dword_1807311A4 = 1;
    qword_1807311A8 = 0LL;
    dword_1807311C0 = 107;
    dword_1807311C4 = 1;
    qword_1807311C8 = 0LL;
  }
  ppv = (LPVOID *)&xmmword_180731110;
  ObjectProperties = DevGetObjectProperties(2LL, (char *)this + 32, 4LL, 6LL);
  if ( ObjectProperties < 0 )
    return (unsigned int)ObjectProperties;
  v3 = 0LL;
  psz2 = 0LL;
  v4 = 0;
  v5 = 0LL;
  psz1 = 0LL;
  v6 = 0LL;
  pv = 0LL;
  v7 = 0LL;
  v36 = 0LL;
  v40 = 0;
  LOBYTE(v38) = 0;
  if ( v39 != 6 )
  {
    ObjectProperties = -2147418113;
    goto LABEL_60;
  }
  do
  {
    v8 = *(_DWORD *)(v37 + 48LL * (unsigned int)v7 + 16);
    if ( v8 == 12 )
    {
      v9 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7) - DEVPKEY_DeviceSetup_DCA_State;
      if ( !v9 )
        v9 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7 + 8) - *((_QWORD *)&DEVPKEY_DeviceSetup_DCA_State + 1);
      if ( !v9 )
      {
        v10 = *(int **)(v37 + 48LL * (unsigned int)v7 + 40);
        if ( v10 )
        {
          if ( *(_DWORD *)(v37 + 48LL * (unsigned int)v7 + 32) == 7 )
          {
            v4 = *v10;
            goto LABEL_57;
          }
        }
      }
    }
    if ( v8 == 100 )
    {
      v11 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7) - DEVPKEY_DeviceContainer_DCA_PackageFamilyName;
      if ( !v11 )
        v11 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7 + 8)
            - *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_PackageFamilyName + 1);
      if ( !v11 )
      {
        v12 = *(const unsigned __int16 **)(v37 + 48LL * (unsigned int)v7 + 40);
        if ( v12 )
        {
          if ( *(_DWORD *)(v37 + 48LL * (unsigned int)v7 + 32) == 8210 )
          {
            v13 = -1LL;
            do
              ++v13;
            while ( v12[v13] );
            p_psz1 = (unsigned __int16 **)&psz1;
LABEL_49:
            _AllocStringWorker<CTCoAllocPolicy>(6LL * (unsigned int)v7, 0LL, v12, v13, (__int64)ppv, p_psz1);
            goto LABEL_57;
          }
        }
      }
    }
    if ( v8 == 116 )
    {
      v15 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7) - DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
      if ( !v15 )
        v15 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7 + 8)
            - *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName + 1);
      if ( !v15 )
      {
        v12 = *(const unsigned __int16 **)(v37 + 48LL * (unsigned int)v7 + 40);
        if ( v12 )
        {
          if ( *(_DWORD *)(v37 + 48LL * (unsigned int)v7 + 32) == 18 )
          {
            v13 = -1LL;
            do
              ++v13;
            while ( v12[v13] );
            p_psz1 = (unsigned __int16 **)&psz2;
            goto LABEL_49;
          }
        }
      }
    }
    if ( v8 == 107 )
    {
      v16 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7) - DEVPKEY_DeviceContainer_DCA_ItemNameDisplay;
      if ( !v16 )
        v16 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7 + 8)
            - *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_ItemNameDisplay + 1);
      if ( !v16 )
      {
        v12 = *(const unsigned __int16 **)(v37 + 48LL * (unsigned int)v7 + 40);
        if ( v12 )
        {
          if ( *(_DWORD *)(v37 + 48LL * (unsigned int)v7 + 32) == 18 )
          {
            v13 = -1LL;
            do
              ++v13;
            while ( v12[v13] );
            p_psz1 = (unsigned __int16 **)&pv;
            goto LABEL_49;
          }
        }
      }
    }
    if ( v8 == 105 )
    {
      v17 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7) - DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath;
      if ( !v17 )
        v17 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7 + 8)
            - *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath + 1);
      if ( !v17 )
      {
        v12 = *(const unsigned __int16 **)(v37 + 48LL * (unsigned int)v7 + 40);
        if ( v12 )
        {
          if ( *(_DWORD *)(v37 + 48LL * (unsigned int)v7 + 32) == 18 )
          {
            v13 = -1LL;
            do
              ++v13;
            while ( v12[v13] );
            p_psz1 = (unsigned __int16 **)&v36;
            goto LABEL_49;
          }
        }
      }
    }
    if ( v8 == 106 )
    {
      v18 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7) - DEVPKEY_DeviceContainer_DCA_Tile_Background;
      if ( !v18 )
        v18 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7 + 8)
            - *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_Tile_Background + 1);
      if ( !v18 )
      {
        v19 = *(unsigned int **)(v37 + 48LL * (unsigned int)v7 + 40);
        if ( v19 )
        {
          if ( *(_DWORD *)(v37 + 48LL * (unsigned int)v7 + 32) == 7 )
          {
            v40 = *v19;
            LOBYTE(v38) = 1;
          }
        }
      }
    }
LABEL_57:
    LODWORD(v7) = (_DWORD)v7 + 1;
  }
  while ( (unsigned int)v7 < v39 );
  v5 = (WCHAR *)psz1;
  v6 = (unsigned __int16 *)pv;
  v7 = v36;
  v3 = psz2;
LABEL_60:
  if ( ObjectProperties >= 0 && !StrCmpIW(v5, v3) )
  {
    switch ( v4 )
    {
      case 0:
      case 6:
        if ( (dword_18073232C & 2) == 0 )
        {
          dword_180731104 = 1;
          dword_18073232C |= 2u;
          xmmword_1807310F0 = DEVPKEY_DeviceSetup_DCA_State;
          dword_180731100 = 12;
          qword_180731108 = 0LL;
        }
        ObjectProperties = DevCreateObjectQuery(
                             2LL,
                             1LL,
                             1LL,
                             &xmmword_1807310F0,
                             0,
                             0LL,
                             CAutoPlayHandlerChooser::DownloadStateChange,
                             this,
                             (char *)this + 288);
        break;
      case 1:
        if ( !*((_DWORD *)this + 37) )
        {
          v20 = StrToID(L"eRecommendedGroupTitle");
          Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 29), v20);
          pv = Descendent;
          v22 = StrToID(L"eRecommendedGroupItems");
          v23 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 29), v22);
          v24 = v23;
          if ( Descendent )
          {
            if ( v23 )
            {
              v36 = 0LL;
              if ( (_BYTE)v38 )
                v25 = v40;
              else
                v25 = ColorFromEnumI(20011LL);
              v26 = v7;
              if ( !v7 )
                v26 = (const struct CDUIResourceManager *)*((_QWORD *)this + 38);
              v27 = v6;
              if ( !v6 )
                v27 = (const unsigned __int16 *)*((_QWORD *)this + 31);
              ObjectProperties = AutoPlayTile::CreateAndInitInProgress(
                                   v26,
                                   this,
                                   v24,
                                   *((const unsigned __int16 **)this + 2),
                                   *((const unsigned __int16 **)this + 3),
                                   v27,
                                   (const unsigned __int16 *)v26,
                                   v25,
                                   &v36);
              if ( ObjectProperties >= 0 )
              {
                v28 = v36;
                ObjectProperties = DirectUI::Element::Add(v24, v36);
                if ( ObjectProperties < 0
                  || (v29 = (DirectUI::Element *)pv,
                      *((_QWORD *)this + 35) = v28,
                      ObjectProperties = DirectUI::Element::SetLayoutPos(v29, 1),
                      ObjectProperties < 0)
                  || (ObjectProperties = DirectUI::Element::SetLayoutPos(v24, 1), ObjectProperties < 0) )
                {
                  if ( v28 )
                  {
                    DirectUI::Element::Destroy(v28, 1);
                    *((_QWORD *)this + 35) = 0LL;
                  }
                }
                else
                {
                  *((_DWORD *)this + 37) = 1;
                  CAutoPlayHandlerChooser::TryUpdateManufacturerHeader(this);
                  (*(void (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 160LL))(this);
                }
              }
            }
          }
        }
        break;
      case 4:
        v38 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
        ObjectProperties = CoCreateInstance(
                             &CLSID_AutoplayHandler,
                             0LL,
                             3u,
                             &GUID_18ce81db_c2ba_49c7_b6af_01820f02a1d2,
                             (LPVOID *)&v38);
        if ( ObjectProperties >= 0 )
        {
          ObjectProperties = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)v38 + 24LL))(
                               v38,
                               *((_QWORD *)this + 3));
          if ( ObjectProperties >= 0 )
          {
            ObjectProperties = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)v38 + 128LL))(
                                 v38,
                                 *((_QWORD *)this + 2));
            if ( ObjectProperties >= 0 )
              ObjectProperties = CAutoPlayHandlerChooser::AddRecommendedHandler(this, v38, v30, v31);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
        break;
    }
  }
  CoTaskMemFree(v5);
  CoTaskMemFree((LPVOID)psz2);
  CoTaskMemFree(v6);
  CoTaskMemFree(v7);
  DevFreeObjectProperties(v39, v37);
  return (unsigned int)ObjectProperties;
}

/*
 * XREFs of ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall CAutoPlayHandlerChooser::TryAddDownloadingHandler(HWND *this)
{
  int ObjectQuery; // ebx
  int v3; // esi
  WCHAR *v4; // r15
  WCHAR *v5; // r12
  __int64 v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // rbx
  __int64 v10; // r15
  __int64 v11; // r12
  __int64 v12; // r14
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // r13
  __int64 v16; // rdx
  int *v17; // rdx
  const WCHAR *v18; // r8
  HSTRING_HEADER *p_psz1; // r9
  unsigned int *v20; // rdx
  int v21; // eax
  CAutoPlayHandlerChooser *v22; // rdi
  __int64 v23; // rbx
  unsigned __int16 v24; // ax
  __int64 Descendent; // r13
  __int64 v26; // rbx
  unsigned __int16 v27; // ax
  struct DirectUI::Element *v28; // r14
  unsigned int v29; // edx
  unsigned __int16 *v30; // rcx
  unsigned __int16 *v31; // rax
  CAutoPlayHandlerChooser *v32; // rsi
  __int64 v33; // rdx
  LPVOID *ppv; // [rsp+20h] [rbp-59h]
  int ObjectProperties; // [rsp+50h] [rbp-29h]
  unsigned int v37; // [rsp+54h] [rbp-25h]
  LPVOID pv; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int16 *v39; // [rsp+60h] [rbp-19h] BYREF
  __int64 v40; // [rsp+68h] [rbp-11h] BYREF
  PCWSTR psz2; // [rsp+70h] [rbp-9h] BYREF
  PCWSTR psz1; // [rsp+78h] [rbp-1h] BYREF
  __int64 v43; // [rsp+80h] [rbp+7h]
  CAutoPlayHandlerChooser *v44; // [rsp+E0h] [rbp+67h] BYREF
  char v45; // [rsp+E8h] [rbp+6Fh]
  unsigned int v46; // [rsp+F0h] [rbp+77h] BYREF
  int v47; // [rsp+F8h] [rbp+7Fh]

  v44 = (CAutoPlayHandlerChooser *)this;
  ObjectQuery = 0;
  if ( !IsWindow(this[28]) )
  {
    return (unsigned int)ObjectQuery;
  }
  v43 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( dword_1804E0DCC > *(_DWORD *)(v43 + 4) )
  {
    Init_thread_header(&dword_1804E0DCC);
    if ( dword_1804E0DCC == -1 )
    {
      dword_1804DEB70 = 12;
      xmmword_1804DEB60 = DEVPKEY_DeviceSetup_DCA_State;
      dword_1804DEB90 = 100;
      xmmword_1804DEB80 = DEVPKEY_DeviceContainer_DCA_PackageFamilyName;
      dword_1804DEBB0 = 116;
      xmmword_1804DEBA0 = DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
      dword_1804DEBD0 = 105;
      xmmword_1804DEBC0 = DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath;
      dword_1804DEBF0 = 106;
      xmmword_1804DEBE0 = DEVPKEY_DeviceContainer_DCA_Tile_Background;
      dword_1804DEB74 = 1;
      qword_1804DEB78 = 0LL;
      xmmword_1804DEC00 = DEVPKEY_DeviceContainer_DCA_ItemNameDisplay;
      dword_1804DEB94 = 0;
      qword_1804DEB98 = 0LL;
      dword_1804DEBB4 = 0;
      qword_1804DEBB8 = 0LL;
      dword_1804DEBD4 = 1;
      qword_1804DEBD8 = 0LL;
      dword_1804DEBF4 = 1;
      qword_1804DEBF8 = 0LL;
      dword_1804DEC10 = 107;
      dword_1804DEC14 = 1;
      qword_1804DEC18 = 0LL;
      Init_thread_footer(&dword_1804E0DCC);
    }
  }
  v46 = 0;
  v40 = 0LL;
  ObjectProperties = DevGetObjectProperties(
                       2LL,
                       (__int64)(this + 4),
                       4LL,
                       6LL,
                       (__int64)&xmmword_1804DEB60,
                       (__int64)&v46,
                       (__int64)&v40);
  ObjectQuery = ObjectProperties;
  if ( ObjectProperties < 0 )
  {
    return (unsigned int)ObjectQuery;
  }
  v3 = 0;
  v4 = 0LL;
  psz1 = 0LL;
  v5 = 0LL;
  psz2 = 0LL;
  pv = 0LL;
  v39 = 0LL;
  v37 = 0;
  v45 = 0;
  if ( v46 != 6 )
  {
    ObjectQuery = -2147418113;
    goto LABEL_74;
  }
  v6 = *((_QWORD *)&DEVPKEY_DeviceSetup_DCA_State + 1);
  v7 = *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_PackageFamilyName + 1);
  v8 = *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName + 1);
  v9 = *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath + 1);
  v10 = *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_Tile_Background + 1);
  v11 = *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_ItemNameDisplay + 1);
  v12 = DEVPKEY_DeviceContainer_DCA_PackageFamilyName;
  v13 = DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
  v14 = 0LL;
  v15 = DEVPKEY_DeviceSetup_DCA_State;
  v47 = 0;
  do
  {
    v16 = *(unsigned int *)(v40 + 48 * v14 + 16);
    switch ( (_DWORD)v16 )
    {
      case 0xC:
        if ( *(_QWORD *)(v40 + 48 * v14) == v15 && *(_QWORD *)(v40 + 48 * v14 + 8) == v6 )
        {
          v17 = *(int **)(v40 + 48 * v14 + 40);
          if ( v17 )
          {
            if ( *(_DWORD *)(v40 + 48 * v14 + 32) == 7 )
            {
              v3 = *v17;
            }
          }
        }
        break;
      case 0x64:
        if ( *(_QWORD *)(v40 + 48 * v14) == v12 && *(_QWORD *)(v40 + 48 * v14 + 8) == v7 )
        {
          v18 = *(const WCHAR **)(v40 + 48 * v14 + 40);
          if ( v18 )
          {
            if ( *(_DWORD *)(v40 + 48 * v14 + 32) == 8210 )
            {
              p_psz1 = (HSTRING_HEADER *)&psz1;
LABEL_36:
              _AllocString<CTCoAllocPolicy>(6 * v14, v16, v18, p_psz1);
              v6 = *((_QWORD *)&DEVPKEY_DeviceSetup_DCA_State + 1);
              v7 = *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_PackageFamilyName + 1);
              v8 = *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName + 1);
              v15 = DEVPKEY_DeviceSetup_DCA_State;
              v9 = *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath + 1);
              v10 = *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_Tile_Background + 1);
              v11 = *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_ItemNameDisplay + 1);
              v12 = DEVPKEY_DeviceContainer_DCA_PackageFamilyName;
              v13 = DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
            }
          }
        }
        break;
      case 0x74:
        if ( *(_QWORD *)(v40 + 48 * v14) == v13 && *(_QWORD *)(v40 + 48 * v14 + 8) == v8 )
        {
          v18 = *(const WCHAR **)(v40 + 48 * v14 + 40);
          if ( v18 )
          {
            if ( *(_DWORD *)(v40 + 48 * v14 + 32) == 18 )
            {
              p_psz1 = (HSTRING_HEADER *)&psz2;
              goto LABEL_36;
            }
          }
        }
        break;
      case 0x6B:
        v16 = DEVPKEY_DeviceContainer_DCA_ItemNameDisplay;
        if ( *(_QWORD *)(v40 + 48 * v14) == (_QWORD)DEVPKEY_DeviceContainer_DCA_ItemNameDisplay
          && *(_QWORD *)(v40 + 48 * v14 + 8) == v11 )
        {
          v18 = *(const WCHAR **)(v40 + 48 * v14 + 40);
          if ( v18 )
          {
            if ( *(_DWORD *)(v40 + 48 * v14 + 32) == 18 )
            {
              p_psz1 = (HSTRING_HEADER *)&pv;
              goto LABEL_36;
            }
          }
        }
        break;
      case 0x69:
        v16 = DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath;
        if ( *(_QWORD *)(v40 + 48 * v14) == (_QWORD)DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath
          && *(_QWORD *)(v40 + 48 * v14 + 8) == v9 )
        {
          v18 = *(const WCHAR **)(v40 + 48 * v14 + 40);
          if ( v18 )
          {
            if ( *(_DWORD *)(v40 + 48 * v14 + 32) == 18 )
            {
              p_psz1 = (HSTRING_HEADER *)&v39;
              goto LABEL_36;
            }
          }
        }
        break;
      default:
        if ( (_DWORD)v16 == 106
          && *(_QWORD *)(v40 + 48 * v14) == (_QWORD)DEVPKEY_DeviceContainer_DCA_Tile_Background
          && *(_QWORD *)(v40 + 48 * v14 + 8) == v10 )
        {
          v20 = *(unsigned int **)(v40 + 48 * v14 + 40);
          if ( v20 )
          {
            if ( *(_DWORD *)(v40 + 48 * v14 + 32) == 7 )
            {
              v37 = *v20;
              v45 = 1;
            }
          }
        }
        break;
    }
    v14 = (unsigned int)(v47 + 1);
    v47 = v14;
  }
  while ( (unsigned int)v14 < v46 );
  v5 = (WCHAR *)psz2;
  v4 = (WCHAR *)psz1;
  ObjectQuery = ObjectProperties;
  v21 = StrCmpIW(psz1, psz2);
  v22 = v44;
  if ( !v21 )
  {
    switch ( v3 )
    {
      case 0:
      case 6:
        if ( dword_1804E0DD0 > *(_DWORD *)(v43 + 4) )
        {
          Init_thread_header(&dword_1804E0DD0);
          if ( dword_1804E0DD0 == -1 )
          {
            dword_1804DEC30 = 12;
            xmmword_1804DEC20 = DEVPKEY_DeviceSetup_DCA_State;
            dword_1804DEC34 = 1;
            qword_1804DEC38 = 0LL;
            Init_thread_footer(&dword_1804E0DD0);
          }
        }
        LODWORD(ppv) = 0;
        ObjectQuery = DevCreateObjectQuery(
                        2LL,
                        1LL,
                        1LL,
                        (__int64)&xmmword_1804DEC20,
                        (__int64)ppv,
                        0LL,
                        (__int64)CAutoPlayHandlerChooser::DownloadStateChange,
                        (__int64)v22,
                        (__int64)v22 + 288);
        break;
      case 1:
        if ( !*((_DWORD *)v44 + 37) )
        {
          v23 = *((_QWORD *)v44 + 29);
          v24 = StrToID((__int64)L"eRecommendedGroupTitle");
          Descendent = DirectUI::Element::FindDescendent(v23, v24);
          v26 = *((_QWORD *)v22 + 29);
          v27 = StrToID((__int64)L"eRecommendedGroupItems");
          v28 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v26, v27);
          ObjectQuery = ObjectProperties;
          if ( Descendent )
          {
            if ( v28 )
            {
              v44 = 0LL;
              if ( v45 )
              {
                v29 = v37;
              }
              else
              {
                v29 = ColorFromEnumI(20011LL);
              }
              v30 = v39;
              if ( !v39 )
              {
                v30 = (unsigned __int16 *)*((_QWORD *)v22 + 38);
              }
              v31 = (unsigned __int16 *)pv;
              if ( !pv )
              {
                v31 = (unsigned __int16 *)*((_QWORD *)v22 + 31);
              }
              ObjectQuery = AutoPlayTile::CreateAndInitInProgress(
                              (const struct CDUIResourceManager *)v30,
                              v22,
                              v28,
                              *((const unsigned __int16 **)v22 + 2),
                              *((const unsigned __int16 **)v22 + 3),
                              v31,
                              v30,
                              v29,
                              &v44);
              if ( ObjectQuery >= 0 )
              {
                v32 = v44;
                ObjectQuery = DirectUI::Element::Add((__int64)v28, (__int64)v44);
                if ( ObjectQuery < 0
                  || (*((_QWORD *)v22 + 35) = v32,
                      ObjectQuery = DirectUI::Element::SetLayoutPos(Descendent, 1LL),
                      ObjectQuery < 0)
                  || (ObjectQuery = DirectUI::Element::SetLayoutPos((__int64)v28, 1LL), ObjectQuery < 0) )
                {
                  if ( v32 )
                  {
                    LOBYTE(v33) = 1;
                    DirectUI::Element::Destroy((__int64)v32, v33);
                    *((_QWORD *)v22 + 35) = 0LL;
                  }
                }
                else
                {
                  *((_DWORD *)v22 + 37) = 1;
                  CAutoPlayHandlerChooser::TryUpdateManufacturerHeader(v22);
                  (*(void (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)v22 + 160LL))(v22);
                }
              }
            }
          }
        }
        break;
      case 4:
        v44 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
        ObjectQuery = CoCreateInstance(
                        &CLSID_AutoplayHandler,
                        0LL,
                        3u,
                        &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                        (LPVOID *)&v44);
        if ( ObjectQuery >= 0 )
        {
          ObjectQuery = (*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)v44 + 24LL))(
                          v44,
                          *((_QWORD *)v22 + 3));
          if ( ObjectQuery >= 0 )
          {
            ObjectQuery = (*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)v44 + 128LL))(
                            v44,
                            *((_QWORD *)v22 + 2));
            if ( ObjectQuery >= 0 )
            {
              ObjectQuery = CAutoPlayHandlerChooser::AddRecommendedHandler(v22, v44);
            }
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
        break;
    }
  }
LABEL_74:
  CoTaskMemFree(v4);
  CoTaskMemFree(v5);
  CoTaskMemFree(pv);
  CoTaskMemFree(v39);
  DevFreeObjectProperties(v46, v40);
  return (unsigned int)ObjectQuery;
}

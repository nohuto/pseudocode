/*
 * XREFs of ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z @ 0x18003A170
 * Callers:
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180038D58 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180039380 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18003B1B0 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x18035CA34 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x18002F38C (--$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?ContextMenuInfo_SetSite@@YAXPEBUContextMenuInfo@@PEAUIUnknown@@@Z @ 0x18016A54C (-ContextMenuInfo_SetSite@@YAXPEBUContextMenuInfo@@PEAUIUnknown@@@Z.c)
 *     ?RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z @ 0x18017BF38 (-RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z.c)
 *     ??$QueryContextMenu@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x1801CF100 (--$QueryContextMenu@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     ??$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x1802D97B0 (--$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     ??$MakeAndInitialize@VOOPContextMenuWrapper@@V1@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVOOPContextMenuWrapper@@AEBU_GUID@@@Z @ 0x1802D98C8 (--$MakeAndInitialize@VOOPContextMenuWrapper@@V1@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVOOP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HDXA_QueryContextMenu(
        HDSA hdsa,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
        unsigned int a8,
        _DWORD *a9,
        __int64 a10,
        IUnknown *a11,
        __int64 a12)
{
  _DWORD *v12; // rbx
  int v13; // edi
  unsigned int v14; // esi
  int MenuPosFromID; // r14d
  __int64 v16; // r15
  int v17; // edi
  struct _GUID *v18; // rax
  unsigned int v20; // r13d
  __int64 v21; // rcx
  int v22; // ebx
  __int64 v23; // rdi
  int v24; // ebx
  LSTATUS Value; // eax
  unsigned int v26; // esi
  LSTATUS ValueW; // eax
  bool v28; // sf
  unsigned int v29; // edi
  int MenuItemCount; // r14d
  int v31; // edi
  ULONGLONG TickCount64; // rbx
  int v33; // edi
  IUnknown *v34; // rcx
  int i; // edx
  _QWORD *v36; // rcx
  __int64 v37; // rax
  HKEY v38; // rbx
  __int64 (__fastcall *v39)(HKEY, GUID *, IUnknown **); // rdi
  unsigned int *v40; // rax
  int v41; // edi
  HMENU v42; // rcx
  unsigned int lpcbData; // [rsp+28h] [rbp-D8h]
  int v44; // [rsp+40h] [rbp-C0h]
  int v45; // [rsp+44h] [rbp-BCh]
  unsigned int v46; // [rsp+48h] [rbp-B8h]
  int v47; // [rsp+4Ch] [rbp-B4h]
  UINT id; // [rsp+50h] [rbp-B0h]
  int v50; // [rsp+58h] [rbp-A8h]
  __int64 v53; // [rsp+90h] [rbp-70h]
  HKEY hKey; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int pvData; // [rsp+B0h] [rbp-50h] BYREF
  IUnknown *punk[5]; // [rsp+B8h] [rbp-48h] BYREF
  DWORD pcbData[2]; // [rsp+E0h] [rbp-20h] BYREF
  IUnknown *v59; // [rsp+E8h] [rbp-18h] BYREF
  struct _GUID Buf1; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v61[80]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR SubKey[80]; // [rsp+150h] [rbp+50h] BYREF

  v12 = a9;
  v50 = *((_DWORD *)a7 + 3);
  if ( *(int *)hdsa > 0 )
  {
    v13 = *((_DWORD *)a7 + 3);
    v14 = v13 + *((_DWORD *)DSA_GetItemPtr(hdsa, *(_DWORD *)hdsa - 1) + 3);
  }
  else
  {
    v14 = *((_DWORD *)a7 + 3);
  }
  v46 = v14;
  MenuPosFromID = 0;
  v45 = 0;
  id = -1;
  v16 = (unsigned int)(*a9 - 1);
  if ( *a9 - 1 < 0 )
    return v14;
  v17 = a8 & 1;
  do
  {
    v18 = 0LL;
    if ( (int)v16 < *v12 )
      v18 = (struct _GUID *)(*((_QWORD *)v12 + 1) + (unsigned int)(v12[5] * v16));
    Buf1 = *v18;
    SHStringFromGUIDW(&Buf1, v61, 39LL);
    if ( v17 && memcmp_0(&Buf1, &CLSID_ShellFileDefExt, 0x10uLL) )
    {
      StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s\\shellex\\MayChangeDefaultMenu", v61);
      hKey = 0LL;
      if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) )
        goto LABEL_10;
      RegCloseKey(hKey);
    }
    if ( !memcmp_0(&Buf1, &CLSID_ShellFileDefExt, 0x10uLL)
      || (StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s\\shellex\\NoAddToRecent", v61),
          hKey = 0LL,
          RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey)) )
    {
      v47 = 1;
    }
    else
    {
      RegCloseKey(hKey);
      v47 = 0;
    }
    v44 = 1;
    v20 = 0;
    while ( v20 < a3 )
    {
      if ( a10 && memcmp_0(&Buf1, &CLSID_ShellFileDefExt, 0x10uLL) && *(_DWORD *)(a10 + 4 * v16) < a3 )
      {
        v20 = *(_DWORD *)(a10 + 4 * v16);
        v44 = 0;
      }
      v59 = 0LL;
      *(_QWORD *)pcbData = GetTickCount64();
      v53 = *(_QWORD *)pcbData;
      if ( a12 )
      {
        for ( i = 0; i < *(_DWORD *)a12; ++i )
        {
          v36 = 0LL;
          if ( i >= 0 )
            v36 = (_QWORD *)(*(_QWORD *)(a12 + 8) + (unsigned int)(*(_DWORD *)(a12 + 20) * i));
          v37 = *(_QWORD *)&Buf1.Data1 - *v36;
          if ( *(_QWORD *)&Buf1.Data1 == *v36 )
            v37 = *(_QWORD *)Buf1.Data4 - v36[1];
          if ( !v37 )
          {
            hKey = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hKey);
            v22 = Microsoft::WRL::Details::MakeAndInitialize<OOPContextMenuWrapper,OOPContextMenuWrapper,_GUID const &>(
                    &hKey,
                    &Buf1);
            if ( v22 >= 0 )
            {
              v38 = hKey;
              v39 = **(__int64 (__fastcall ***)(HKEY, GUID *, IUnknown **))hKey;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
              v22 = v39(v38, &GUID_000214e4_0000_0000_c000_000000000046, &v59);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hKey);
            goto LABEL_23;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
      if ( (int)v16 < *v12 && (v21 = *((_QWORD *)v12 + 1) + (unsigned int)(v12[5] * v16)) != 0 )
        v22 = SHExtCoCreateInstance(v21, 0LL, 1025LL, 2LL, &GUID_000214e4_0000_0000_c000_000000000046, &v59);
      else
        v22 = -2147024809;
LABEL_23:
      *(_QWORD *)pcbData = GetTickCount64() - *(_QWORD *)pcbData;
      if ( *(_QWORD *)pcbData > 0x64uLL )
        ContextMenuTelemetry::CoCreateInstance<_GUID const &,unsigned __int64 volatile &>(&Buf1, pcbData);
      if ( v22 >= 0 )
      {
        if ( !memcmp_0(&Buf1, &CLSID_ShellFileDefExt, 0x10uLL) && a5 && *(_QWORD *)(a5 + 8LL * v20) )
        {
          hKey = 0LL;
          if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, HKEY *))v59->lpVtbl->QueryInterface)(
                 v59,
                 &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
                 &hKey) >= 0 )
            (*(void (__fastcall **)(HKEY, _QWORD))(*(_QWORD *)hKey + 24LL))(hKey, *(_QWORD *)(a5 + 8LL * v20));
          if ( hKey )
            (*(void (__fastcall **)(HKEY))(*(_QWORD *)hKey + 16LL))(hKey);
        }
        *(_QWORD *)pcbData = GetTickCount64();
        v23 = *(_QWORD *)(a4 + 8LL * v20);
        hKey = 0LL;
        v24 = ((__int64 (__fastcall *)(IUnknown *, GUID *, HKEY *))v59->lpVtbl->QueryInterface)(
                v59,
                &GUID_000214e8_0000_0000_c000_000000000046,
                &hKey);
        if ( v24 >= 0 )
        {
          v24 = (*(__int64 (__fastcall **)(HKEY, __int64, __int64, __int64))(*(_QWORD *)hKey + 24LL))(hKey, a6, a2, v23);
          (*(void (__fastcall **)(HKEY))(*(_QWORD *)hKey + 16LL))(hKey);
        }
        *(_QWORD *)pcbData = GetTickCount64() - *(_QWORD *)pcbData;
        if ( *(_QWORD *)pcbData > 0x64uLL )
          ContextMenuTelemetry::IShellExtInit_Initialize<_GUID const &,unsigned __int64 volatile &>(
            (__int64)&Buf1,
            (__int64 *)pcbData);
        if ( v24 < 0 )
        {
          v14 = v46;
        }
        else
        {
          StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", v61);
          memset(&punk[1], 0, 32);
          punk[0] = v59;
          LODWORD(punk[2]) = SHGetObjectCompatFlags(0LL, &Buf1);
          if ( SLOBYTE(punk[2]) >= 0 )
            IUnknown_SetSite(punk[0], a11);
          if ( !v47
            || (Value = RegQueryValueExW(*(HKEY *)(a4 + 8LL * v20), L"NoRecentDocs", 0LL, 0LL, 0LL, 0LL),
                HIDWORD(punk[4]) = 1,
                !Value) )
          {
            HIDWORD(punk[4]) = 0;
          }
          v26 = a8 & 0xFFFFFD7F;
          if ( ((__int64)punk[2] & 0x1000) == 0 )
            v26 = a8;
          pvData = 0;
          pcbData[0] = 4;
          ValueW = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, L"flags", 0x10u, 0LL, &pvData, pcbData);
          v28 = ValueW < 0;
          if ( ValueW > 0 )
            v28 = 1;
          if ( v28 || (v40 = (unsigned int *)a7[3]) == 0LL || pvData >= *v40 )
          {
            v29 = MenuPosFromID + *((_DWORD *)a7 + 2);
          }
          else
          {
            v41 = v40[2 * pvData + 2] & 1;
            v29 = GetMenuPosFromID((HMENU)*a7, v40[2 * pvData + 1]) + v41;
          }
          MenuItemCount = 0;
          if ( !memcmp_0(&Buf1, &CLSID_ShellFileDefExt, 0x10uLL) )
          {
            id = GetMenuItemID((HMENU)*a7, v29);
            if ( id == -1 )
              MenuItemCount = GetMenuItemCount((HMENU)*a7);
          }
          *(_QWORD *)pcbData = GetTickCount64();
          lpcbData = v26;
          v14 = v46;
          v31 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, _QWORD, _DWORD, unsigned int))v59->lpVtbl[1].QueryInterface)(
                  v59,
                  *a7,
                  v29,
                  v46,
                  *((_DWORD *)a7 + 4),
                  lpcbData);
          TickCount64 = GetTickCount64();
          if ( TickCount64 - v53 > 0x64 )
            RegisterSlowContextMenuEntry(&Buf1, TickCount64 - v53);
          *(_QWORD *)pcbData = TickCount64 - *(_QWORD *)pcbData;
          if ( *(_QWORD *)pcbData > 0x64uLL )
            ContextMenuTelemetry::QueryContextMenu<_GUID const &,unsigned __int64 volatile &>(&Buf1, pcbData);
          if ( v31 >= 0 && (_WORD)v31 )
          {
            LODWORD(punk[1]) = v46 - v50;
            HIDWORD(punk[1]) = (unsigned __int16)v31 + v46 - v50;
            *(struct _GUID *)((char *)&punk[2] + 4) = Buf1;
            if ( DSA_InsertItem(hdsa, 0x7FFFFFFF, punk) == -1 )
              ContextMenuInfo_SetSite((const struct ContextMenuInfo *)punk, 0LL);
            else
              ((void (__fastcall *)(IUnknown *))v59->lpVtbl->AddRef)(v59);
            v14 = (unsigned __int16)v31 + v46;
            v46 = v14;
            if ( memcmp_0(&Buf1, &CLSID_ShellFileDefExt, 0x10uLL) )
            {
              MenuPosFromID = v45;
              if ( !v45 )
              {
                MenuPosFromID = GetMenuDefaultItem((HMENU)*a7, 1u, 0) == 0;
                v45 = MenuPosFromID;
              }
              v33 = 0;
              v44 = 0;
              goto LABEL_52;
            }
            if ( GetMenuDefaultItem((HMENU)*a7, 1u, 0) == -1 )
            {
              MenuPosFromID = v45;
            }
            else
            {
              v42 = (HMENU)*a7;
              if ( id == -1 )
                MenuPosFromID = GetMenuItemCount(v42) - MenuItemCount + v45;
              else
                MenuPosFromID = GetMenuPosFromID(v42, id);
              v45 = MenuPosFromID;
            }
          }
          else
          {
            if ( SLOBYTE(punk[2]) >= 0 )
              IUnknown_SetSite(punk[0], 0LL);
            MenuPosFromID = v45;
          }
        }
      }
      v33 = v44;
LABEL_52:
      v34 = v59;
      if ( v59 )
      {
        v59 = 0LL;
        ((void (__fastcall *)(IUnknown *))v34->lpVtbl->Release)(v34);
      }
      ++v20;
      v12 = a9;
      if ( !v33 )
        break;
    }
    v17 = a8 & 1;
LABEL_10:
    v16 = (unsigned int)(v16 - 1);
  }
  while ( (int)v16 >= 0 );
  return v14;
}

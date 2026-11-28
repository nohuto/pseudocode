/*
 * XREFs of ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800662C0
 * Callers:
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x180065E50 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCLSIDFromString @ 0x180066690 (SHCLSIDFromString.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x1800ADD10 (DSA_DeleteItem.c)
 *     ?CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z @ 0x1800BD7BC (-CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UTOPVIEWENTRY@@@@QEAAXP6AHPEAUTOPVIEWENTRY@@PEAX@Z1@Z @ 0x1800BDFFC (-DestroyCallback@-$CDSA_Base@UTOPVIEWENTRY@@@@QEAAXP6AHPEAUTOPVIEWENTRY@@PEAX@Z1@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?DSA_ClearTopViewEntry@@YAHPEAUTOPVIEWENTRY@@PEAX@Z @ 0x1802047D0 (-DSA_ClearTopViewEntry@@YAHPEAUTOPVIEWENTRY@@PEAX@Z.c)
 *     SHGetTopViewDescription @ 0x180207040 (SHGetTopViewDescription.c)
 */

__int64 __fastcall CFolderTypeDescription::_LoadTopViews(
        CFolderTypeDescription *this,
        const unsigned __int16 *a2,
        int a3)
{
  int v3; // edi
  const unsigned __int16 *v4; // rbx
  int v6; // r15d
  unsigned int v7; // r12d
  HDSA *v8; // r14
  HDSA v9; // rax
  DWORD v10; // esi
  DWORD i; // edx
  GUID *v13; // rdx
  unsigned int v14; // ecx
  int j; // ebx
  int v16; // eax
  struct _DSA *v17; // rcx
  HDSA v18; // rax
  __int128 *ItemPtr; // rax
  int v20; // edi
  int v21; // ebx
  int v22; // eax
  PVOID v23; // rax
  __int64 v24; // rcx
  _DWORD *v25; // rax
  const struct _GUID *phkResult; // [rsp+20h] [rbp-E0h]
  IUnknown *punk; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchName[2]; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  int v32; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v33; // [rsp+6Ch] [rbp-94h] BYREF
  CLSID pclsid; // [rsp+70h] [rbp-90h] BYREF
  CLSID pitem; // [rsp+80h] [rbp-80h] BYREF
  __int128 v36; // [rsp+90h] [rbp-70h]
  WCHAR Name[40]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+F0h] [rbp-10h] BYREF

  v3 = a3;
  v4 = a2;
  v6 = 0;
  v7 = 0;
  if ( (int)StringCchPrintfW(
              SubKey,
              0x104uLL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews",
              a2) >= 0
    && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey) )
  {
    v32 = 0;
    SHRegGetDWORDW(hKey, 0LL, L"OverrideParentTopViews", &v32);
    v8 = (HDSA *)((char *)this + 1184);
    if ( v32 )
    {
      while ( 1 )
      {
        v18 = *v8;
        if ( *v8 )
          LODWORD(v18) = *(_DWORD *)v18;
        if ( v6 >= (int)v18 )
          break;
        ItemPtr = (__int128 *)g_pfn_DSA_GetItemPtr(*v8, v6);
        pitem = (CLSID)*((_OWORD *)this + 3);
        v36 = *ItemPtr;
        if ( (int)SHGetTopViewDescription(&pitem, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, cchName) >= 0 )
        {
          if ( (***(int (__fastcall ****)(_QWORD, GUID *, IUnknown **))cchName)(
                 *(_QWORD *)cchName,
                 &GUID_f0dc6529_f1a4_4d8c_b199_5cabbc70ad64,
                 &punk) >= 0 )
          {
            ((void (__fastcall *)(IUnknown *, char *))punk->lpVtbl[1].QueryInterface)(punk, (char *)this + 32);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)cchName + 16LL))(*(_QWORD *)cchName);
        }
        ++v6;
      }
      v4 = a2;
      v3 = a3;
      goto LABEL_5;
    }
    CDSA_Base<TOPVIEWENTRY>::DestroyCallback((char *)this + 1184);
    v9 = g_pfn_DSA_Create(32, 5);
    *v8 = v9;
    if ( v9 )
    {
LABEL_5:
      cchName[0] = 39;
      v10 = 0;
      for ( i = 0; ; i = v10 )
      {
        if ( RegEnumKeyExW(hKey, i, Name, cchName, 0LL, 0LL, 0LL, 0LL) )
          goto LABEL_7;
        cchName[0] = 39;
        if ( SHCLSIDFromString(Name, &pclsid) >= 0 )
          break;
LABEL_23:
        ++v10;
      }
      punk = 0LL;
      if ( v32 || (v13 = &GUID_NULL, v3) )
        v13 = (GUID *)((char *)this + 48);
      CTopViewDescription_Create((const struct _GUID *)this + 2, v13, &pclsid, v4, phkResult, (void **)&punk);
      if ( v32 )
      {
        v20 = 0;
        v21 = 0;
        do
        {
          if ( *v8 )
            v22 = *(_DWORD *)*v8;
          else
            v22 = 0;
          if ( v21 >= v22 )
            break;
          v23 = g_pfn_DSA_GetItemPtr(*v8, v21);
          v24 = *(_QWORD *)v23 - *(_QWORD *)&pclsid.Data1;
          if ( *(_QWORD *)v23 == *(_QWORD *)&pclsid.Data1 )
            v24 = *((_QWORD *)v23 + 1) - *(_QWORD *)pclsid.Data4;
          if ( !v24 )
          {
            v20 = 1;
            if ( punk )
            {
              IUnknown_Set((IUnknown **)v23 + 3, punk);
            }
            else
            {
              DSA_ClearTopViewEntry(v23, 0LL);
              g_pfn_DSA_DeleteItem(*v8, v21);
            }
          }
          ++v21;
        }
        while ( !v20 );
      }
      else
      {
        if ( !punk )
        {
LABEL_22:
          SafeRelease<IUpdatableItemSet>((__int64 *)&punk);
          goto LABEL_23;
        }
        v33 = 0;
        SHRegGetDWORDW(hKey, Name, L"Order", &v33);
        v14 = v33;
        for ( j = 0; ; ++j )
        {
          v16 = *v8 ? *(_DWORD *)*v8 : 0;
          if ( j >= v16 )
            break;
          v25 = g_pfn_DSA_GetItemPtr(*v8, j);
          v14 = v33;
          if ( v25[4] >= v33 )
            break;
        }
        LODWORD(v36) = v14;
        v17 = *v8;
        pitem = pclsid;
        *((_QWORD *)&v36 + 1) = punk;
        if ( DSA_InsertItem(v17, j, &pitem) == -1 )
        {
LABEL_21:
          v4 = a2;
          goto LABEL_22;
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
      }
      v3 = a3;
      goto LABEL_21;
    }
    v7 = -2147024882;
LABEL_7:
    RegCloseKey(hKey);
  }
  return v7;
}

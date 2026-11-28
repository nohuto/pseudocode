/*
 * XREFs of ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180074564
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800C1198 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180059594 (-_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180073B88 (-_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x180074944 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CRegistryVerbsContextMenu::_ShouldRemoveVerb(CRegistryVerbsContextMenu *this, int i)
{
  HKEY *ItemPtr; // rax
  LSTATUS v5; // eax
  bool v6; // sf
  unsigned int IsRestricted; // esi
  void *v8; // rbx
  int (__fastcall *v9)(void *, GUID *, __int64 *); // rdi
  __int64 v10; // rcx
  void *v11; // rcx
  int v13; // ebx
  HKEY *v14; // rax
  LSTATUS v15; // eax
  bool v16; // sf
  _QWORD *v17; // rax
  struct _DSA *v18; // rcx
  HKEY *v19; // rax
  LSTATUS v20; // eax
  bool v21; // sf
  signed int v22; // eax
  _QWORD *v23; // rax
  void *ppvOut; // [rsp+30h] [rbp-59h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-51h] BYREF
  __int64 v26; // [rsp+40h] [rbp-49h] BYREF
  DWORD v27; // [rsp+48h] [rbp-41h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-39h] BYREF
  OLECHAR sz[40]; // [rsp+60h] [rbp-29h] BYREF

  if ( (*((_DWORD *)this + 55) & 0x200) != 0 )
    goto LABEL_42;
  pcbData = 78;
  if ( !*((_QWORD *)DSA_GetItemPtr(*((HDSA *)this + 18), i) + 1) )
    goto LABEL_42;
  ItemPtr = (HKEY *)DSA_GetItemPtr(*((HDSA *)this + 18), i);
  v5 = SHGetValueW(ItemPtr[1], 0LL, L"LegacyDisable", 0LL, sz, &pcbData);
  v6 = v5 < 0;
  if ( v5 )
  {
    if ( v5 > 0 )
      v6 = 1;
    if ( v6 )
      goto LABEL_42;
  }
  IsRestricted = 1;
  pclsid = 0LL;
  if ( sz[0] )
  {
    if ( CLSIDFromString(sz, &pclsid) >= 0 )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 11),
             &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
             &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
             &ppvOut) >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(void *, CLSID *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pclsid);
        IsRestricted = v13 == 0;
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        if ( v13 )
        {
LABEL_42:
          if ( !CRegistryVerbsContextMenu::_SupportsType((HDSA *)this, i) )
            return 1;
          IsRestricted = CRegistryVerbsContextMenu::_IsRestricted(this, i);
          if ( !IsRestricted )
          {
            ppvOut = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            if ( (int)CRegistryVerbsContextMenu::_EnsureAssocObject(this) < 0
              || (***((int (__fastcall ****)(_QWORD, GUID *, void **))this + 16))(
                   *((_QWORD *)this + 16),
                   &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   &ppvOut) < 0 )
            {
LABEL_14:
              v11 = ppvOut;
              if ( ppvOut )
              {
                ppvOut = 0LL;
                (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
              }
              return IsRestricted;
            }
            v26 = 0LL;
            v8 = ppvOut;
            v9 = **(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
            if ( v9(v8, &GUID_f2de7931_44dd_46d7_8245_0cb9de200034, &v26) >= 0 )
            {
              *(_QWORD *)&pclsid.Data1 = 0LL;
              if ( (*(int (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v26 + 24LL))(v26, &pclsid) >= 0 )
              {
                pcbData = 0;
                v27 = 4;
                if ( !*((_QWORD *)DSA_GetItemPtr(*((HDSA *)this + 18), i) + 1) )
                  goto LABEL_28;
                v14 = (HKEY *)DSA_GetItemPtr(*((HDSA *)this + 18), i);
                v15 = SHGetValueW(v14[1], 0LL, L"StorageProviderFlagsRequired", 0LL, &pcbData, &v27);
                v16 = v15 < 0;
                if ( v15 )
                {
                  if ( v15 > 0 )
                    v16 = 1;
                  if ( v16 )
                  {
LABEL_28:
                    v17 = DSA_GetItemPtr(*((HDSA *)this + 18), i);
                    v18 = (struct _DSA *)*((_QWORD *)this + 18);
                    if ( v17[1] )
                    {
                      v19 = (HKEY *)DSA_GetItemPtr(v18, i);
                      v20 = SHGetValueW(v19[1], 0LL, L"OnlyShowForSyncRoot", 0LL, 0LL, 0LL);
                      v21 = v20 < 0;
                      if ( !v20 )
                      {
LABEL_34:
                        IsRestricted = ((unsigned __int8)~LOBYTE(pclsid.Data2) >> 1) & 1;
                        goto LABEL_12;
                      }
                      if ( v20 <= 0 )
                      {
LABEL_33:
                        if ( v21 )
                          goto LABEL_12;
                        goto LABEL_34;
                      }
                      v22 = (unsigned __int16)v20 | 0x80070000;
                    }
                    else
                    {
                      v23 = DSA_GetItemPtr(v18, i);
                      v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v23 + 48LL))(
                              *v23,
                              17760256LL,
                              L"OnlyShowForSyncRoot");
                    }
                    v21 = v22 < 0;
                    goto LABEL_33;
                  }
                }
                if ( (pclsid.Data1 & pcbData & 0x1FFF) == (pcbData & 0x1FFF) )
                {
                  IsRestricted = 0;
                  goto LABEL_28;
                }
                IsRestricted = 1;
              }
            }
LABEL_12:
            v10 = v26;
            if ( v26 )
            {
              v26 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
            goto LABEL_14;
          }
        }
      }
    }
  }
  return IsRestricted;
}

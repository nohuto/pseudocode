/*
 * XREFs of ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ @ 0x180450EF0
 * Callers:
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x1804520DC (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800CBBE8 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800DFFA0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802F10A0 (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetSearchIDListPropStore@CScopeDialog@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180451C98 (-_GetSearchIDListPropStore@CScopeDialog@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180534630 (-SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_CreateVirtualFolderRootItem(void **this)
{
  int inited; // ebx
  const struct _GUID *v3; // rdx
  const unsigned __int16 *v4; // rcx
  __int64 v5; // r8
  const struct _GUID *v6; // rdx
  CScopeDialog *v7; // rcx
  int ppv; // [rsp+20h] [rbp-E0h]
  LPVOID v10; // [rsp+50h] [rbp-B0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-A8h] BYREF
  void *v12; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v13; // [rsp+68h] [rbp-98h] BYREF
  void *v14; // [rsp+70h] [rbp-90h]
  LPVOID v15; // [rsp+78h] [rbp-88h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v17[8]; // [rsp+90h] [rbp-70h] BYREF
  HLOCAL hMem; // [rsp+98h] [rbp-68h] BYREF
  GUID v19; // [rsp+A0h] [rbp-60h]
  int v20; // [rsp+BCh] [rbp-44h]
  void *v21[3]; // [rsp+108h] [rbp+8h] BYREF
  void *v22; // [rsp+120h] [rbp+20h] BYREF
  PROPVARIANT pvar; // [rsp+140h] [rbp+40h] BYREF

  ppidl[0] = 0LL;
  inited = SHGetKnownFolderIDList(&FOLDERID_Profile, 0, 0LL, ppidl);
  if ( inited >= 0 )
  {
    v15 = 0LL;
    inited = CoCreateInstance(
               &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
               0LL,
               1u,
               &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
               &v15);
    if ( inited >= 0 )
    {
      v14 = 0LL;
      inited = (*(__int64 (__fastcall **)(LPVOID, __int64, LPITEMIDLIST *))(*(_QWORD *)v15 + 40LL))(v15, 1LL, ppidl);
      if ( inited >= 0 )
      {
        memset_0(v17, 0, 0xB0uLL);
        v21[1] = v14;
        v19 = FOLDERTYPEID_GenericSearchResults;
        v20 = 3;
        inited = SHCreateSingleKindList(v4, v3, v21);
        if ( inited >= 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          inited = InitPropVariantFromString(L".search-ms", &pvar);
          if ( inited >= 0 )
          {
            inited = SHCreateLeafCondition(
                       &PKEY_ItemType,
                       COP_VALUE_CONTAINS,
                       &pvar,
                       &pszStart,
                       &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                       &v22);
            if ( inited >= 0 )
            {
              inited = TResourceStringAllocCopyEx<unsigned short *>(
                         g_hinst,
                         0x2345u,
                         v5,
                         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                         ppv,
                         (char *)&hMem);
              if ( inited >= 0 )
              {
                v10 = 0LL;
                inited = CoCreateInstance(
                           &GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,
                           0LL,
                           1u,
                           &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                           &v10);
                if ( inited >= 0 )
                {
                  v13 = 0LL;
                  inited = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
                             v10,
                             v17,
                             &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                             &v13);
                  if ( inited >= 0 )
                  {
                    v12 = 0LL;
                    inited = CScopeDialog::_GetSearchIDListPropStore(v7, v6, &v12);
                    if ( inited >= 0 )
                    {
                      pidl = 0LL;
                      inited = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, LPCITEMIDLIST *))(*(_QWORD *)v10 + 40LL))(
                                 v10,
                                 v13,
                                 v12,
                                 &pidl);
                      if ( inited >= 0 )
                      {
                        inited = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, this + 23);
                        ILFree((LPITEMIDLIST)pidl);
                      }
                      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
                  }
                  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
                }
                LocalFree(hMem);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
            }
            PropVariantClear(&pvar);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v21[0] + 16LL))(v21[0]);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v15 + 16LL))(v15);
    }
    ILFree(ppidl[0]);
  }
  return (unsigned int)inited;
}

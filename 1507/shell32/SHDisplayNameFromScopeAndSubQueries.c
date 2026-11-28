/*
 * XREFs of SHDisplayNameFromScopeAndSubQueries @ 0x1804F75F8
 * Callers:
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x18022B5C0 (-OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z.c)
 *     GetSearchFolderName @ 0x1804F6FD4 (GetSearchFolderName.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAXP6AHPEAGPEAX@Z1@Z @ 0x18000AF00 (-DestroyCallback@-$CDPA@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAXP6AHPEAGPEAX@Z1@Z.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180035C84 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B27E8 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x1802209AC (-AppendPtr@-$CDPA_Base@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z.c)
 *     ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x1804F5F4C (-_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z.c)
 *     ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x1804F6070 (-_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z.c)
 *     SHMapUrlToZone @ 0x1804FC650 (SHMapUrlToZone.c)
 */

__int64 __fastcall SHDisplayNameFromScopeAndSubQueries(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        LPWSTR *ppwsz)
{
  __int64 v8; // rcx
  int appended; // esi
  WCHAR *v10; // r13
  unsigned int v11; // r14d
  __int64 v12; // rdx
  unsigned int v13; // r14d
  enum _SIGDN v14; // edx
  HDPA v15; // rbx
  int v16; // edi
  int v17; // r15d
  unsigned __int64 v18; // r14
  int v19; // eax
  const WCHAR *Ptr; // rax
  const unsigned __int16 *v21; // rdx
  int v22; // eax
  HRESULT v23; // eax
  struct _DPA *v24; // rbx
  unsigned int v26; // [rsp+30h] [rbp-51h]
  HDPA hdpa; // [rsp+48h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-31h] BYREF
  struct IScopeItem *v29; // [rsp+58h] [rbp-29h] BYREF
  unsigned __int16 *v30; // [rsp+60h] [rbp-21h] BYREF
  unsigned __int16 *v31; // [rsp+68h] [rbp-19h] BYREF
  LPCWSTR psz; // [rsp+70h] [rbp-11h] BYREF
  struct _tagpropertykey v33; // [rsp+78h] [rbp-9h] BYREF
  unsigned int v34; // [rsp+E8h] [rbp+67h] BYREF
  unsigned int v35; // [rsp+F0h] [rbp+6Fh] BYREF

  v35 = a4;
  v34 = a3;
  hdpa = 0LL;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 5) )
  {
    appended = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, 0x104uLL, &psz);
    if ( appended >= 0 )
    {
      v10 = (WCHAR *)psz;
      a5 = 0;
      v31 = (unsigned __int16 *)psz;
      psz = (LPCWSTR)260;
      if ( a2
        && (v11 = 0,
            appended = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v34),
            v34) )
      {
        while ( appended >= 0 )
        {
          appended = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IScopeItem **))(*(_QWORD *)a2 + 64LL))(
                       a2,
                       v11,
                       &v29);
          if ( appended >= 0 )
          {
            appended = (*(__int64 (__fastcall **)(struct IScopeItem *, __int64, LPVOID *))(*(_QWORD *)v29 + 40LL))(
                         v29,
                         2147844096LL,
                         &pv);
            if ( appended >= 0 )
            {
              v35 = 4;
              if ( (int)SHMapUrlToZone(pv, v12, 1LL, &v35) >= 0 && !v35 )
              {
                CoTaskMemFree(pv);
                appended = (*(__int64 (__fastcall **)(struct IScopeItem *, _QWORD, LPVOID *))(*(_QWORD *)v29 + 40LL))(
                             v29,
                             0LL,
                             &pv);
              }
              if ( appended >= 0 )
              {
                appended = CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                             &hdpa,
                             pv,
                             0LL);
                if ( appended < 0 )
                  CoTaskMemFree(pv);
              }
            }
            (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v29 + 16LL))(v29);
          }
          if ( ++v11 >= v34 )
            goto LABEL_17;
        }
      }
      else
      {
LABEL_17:
        if ( appended >= 0 )
        {
          if ( a1 )
          {
            appended = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, LPVOID *))(*(_QWORD *)a1 + 64LL))(
                         a1,
                         0LL,
                         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                         &pv);
            if ( appended >= 0 )
            {
              v13 = 0;
              for ( appended = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)pv + 24LL))(pv, &v35);
                    appended >= 0;
                    ++v13 )
              {
                if ( v13 >= v35 )
                  break;
                appended = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, struct IScopeItem **))(*(_QWORD *)pv + 32LL))(
                             pv,
                             v13,
                             &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                             &v29);
                if ( appended >= 0 )
                {
                  appended = (*(__int64 (__fastcall **)(struct IScopeItem *, unsigned int *))(*(_QWORD *)v29 + 32LL))(
                               v29,
                               &v34);
                  if ( appended >= 0 && v34 == 1 )
                  {
                    memset(&v33, 0, sizeof(v33));
                    appended = _GetScopeItemName(v29, v14, &v33, (LPVOID *)&v30);
                    if ( appended >= 0 )
                    {
                      appended = CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                                   &hdpa,
                                   v30,
                                   0LL);
                      if ( appended < 0 )
                        CoTaskMemFree(v30);
                    }
                  }
                  (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v29 + 16LL))(v29);
                }
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
            }
          }
        }
      }
      v15 = hdpa;
      v16 = 0;
      v17 = a5;
      v18 = 260LL;
      while ( 1 )
      {
        v19 = v15 ? *(_DWORD *)v15 : 0;
        if ( v16 >= v19 )
          break;
        Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(v15, v16);
        v22 = _AppendNext(Ptr, v21, v31, v18, v17, v26, &v31, (unsigned __int64 *)&psz);
        v18 = (unsigned __int64)psz;
        appended = v22;
        if ( v22 >= 0 )
          v17 = 1;
        ++v16;
      }
      if ( appended == -2147024774 )
        appended = 1;
      if ( appended >= 0 )
      {
        v23 = SHStrDupW(v10, ppwsz);
        if ( v23 < 0 )
          appended = v23;
      }
      LocalFree(v10);
    }
    CDPA<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::DestroyCallback(
      &hdpa,
      (int (__stdcall *)(void *, void *))DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>);
  }
  else
  {
    appended = -2147024882;
  }
  v24 = hdpa;
  if ( hdpa && !IsProcessShutdownInProgress() )
  {
    g_pfn_DPA_DestroyCallback(v24, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)appended;
}

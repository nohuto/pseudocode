/*
 * XREFs of ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1802F1194
 * Callers:
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1802EFB60 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x1802F0490 (-OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ @ 0x18001D104 (--1-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ.c)
 *     ?DestroyCallback@?$CDPA@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAXP6AHPEAGPEAX@Z1@Z @ 0x180076B0C (-DestroyCallback@-$CDPA@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAXP6AHPEAGPEAX@Z1@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180084028 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180178364 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180195D1C (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x180230E0C (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x1802F1D48 (-_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z.c)
 *     ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x1802F2540 (-_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHDisplayNameFromScopeAndSubQueries(
        struct IScope *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        __int64 a4,
        enum _SIGDN a5,
        unsigned __int16 **a6)
{
  __int64 v8; // rcx
  unsigned __int64 v9; // r12
  int appended; // edi
  unsigned __int16 *v11; // r13
  unsigned int v12; // ebx
  struct IUnknown *v13; // rdx
  unsigned int i; // ebx
  enum _SIGDN v15; // edx
  int v16; // esi
  HDPA v17; // rbx
  int v18; // r14d
  int v19; // ecx
  const WCHAR *Ptr; // rax
  const unsigned __int16 *v21; // rdx
  HRESULT v22; // eax
  unsigned int v24; // [rsp+30h] [rbp-81h]
  HDPA hdpa; // [rsp+48h] [rbp-69h] BYREF
  LPCWSTR psz[2]; // [rsp+50h] [rbp-61h] BYREF
  unsigned __int16 *v27; // [rsp+60h] [rbp-51h] BYREF
  unsigned __int64 v28; // [rsp+68h] [rbp-49h] BYREF
  LPWSTR *ppwsz; // [rsp+70h] [rbp-41h]
  struct _tagpropertykey v30; // [rsp+78h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-19h] BYREF
  struct IScopeItem *v32; // [rsp+A0h] [rbp-11h] BYREF
  unsigned __int16 *v33; // [rsp+A8h] [rbp-9h] BYREF
  unsigned int v34; // [rsp+B0h] [rbp-1h] BYREF
  unsigned int v35; // [rsp+B4h] [rbp+3h] BYREF

  ppwsz = a6;
  hdpa = 0LL;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 5) )
  {
    appended = -2147024882;
    goto LABEL_45;
  }
  psz[0] = 0LL;
  v9 = 260LL;
  appended = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, 0x104uLL, psz);
  if ( appended >= 0 )
  {
    v11 = (unsigned __int16 *)psz[0];
    v27 = (unsigned __int16 *)psz[0];
    v28 = 260LL;
    if ( a2 )
    {
      v34 = 0;
      appended = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v34);
      v12 = 0;
      if ( v34 )
      {
        while ( appended >= 0 )
        {
          v32 = 0LL;
          appended = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IScopeItem **))a2->lpVtbl->GetItemAt)(
                       a2,
                       v12,
                       &v32);
          if ( appended >= 0 )
          {
            pv = 0LL;
            appended = (*(__int64 (__fastcall **)(struct IScopeItem *, __int64, LPVOID *))(*(_QWORD *)v32 + 40LL))(
                         v32,
                         2147844096LL,
                         &pv);
            if ( appended >= 0 )
            {
              v35 = 4;
              if ( (int)SHMapUrlToZone((const unsigned __int16 *)pv, v13, 1u, &v35) < 0
                || v35
                || (CoTaskMemFree(pv),
                    appended = (*(__int64 (__fastcall **)(struct IScopeItem *, _QWORD, LPVOID *))(*(_QWORD *)v32 + 40LL))(
                                 v32,
                                 0LL,
                                 &pv),
                    appended >= 0) )
              {
                appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                             &hdpa,
                             pv);
                if ( appended < 0 )
                  CoTaskMemFree(pv);
              }
            }
            (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v32 + 16LL))(v32);
          }
          if ( ++v12 >= v34 )
            goto LABEL_15;
        }
LABEL_29:
        v16 = 0;
        v17 = hdpa;
        v18 = 0;
        while ( 1 )
        {
          v19 = v17 ? *(_DWORD *)v17 : 0;
          if ( v16 >= v19 )
            break;
          Ptr = (const WCHAR *)DPA_GetPtr(v17, v16);
          appended = _AppendNext(Ptr, v21, v11, v9, v18, v24, &v27, &v28);
          if ( appended >= 0 )
            v18 = 1;
          ++v16;
          v11 = v27;
          v9 = v28;
        }
        if ( appended == -2147024774 )
        {
          appended = 1;
        }
        else if ( appended < 0 )
        {
LABEL_42:
          LocalFree((HLOCAL)psz[0]);
          goto LABEL_43;
        }
        v22 = SHStrDupW(psz[0], ppwsz);
        if ( v22 < 0 )
          appended = v22;
        goto LABEL_42;
      }
LABEL_15:
      if ( appended < 0 )
        goto LABEL_29;
    }
    if ( a1 )
    {
      pv = 0LL;
      appended = (*(__int64 (__fastcall **)(struct IScope *, _QWORD, GUID *, LPVOID *))(*(_QWORD *)a1 + 64LL))(
                   a1,
                   0LL,
                   &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                   &pv);
      if ( appended >= 0 )
      {
        v35 = 0;
        appended = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)pv + 24LL))(pv, &v35);
        for ( i = 0; appended >= 0; ++i )
        {
          if ( i >= v35 )
            break;
          v32 = 0LL;
          appended = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, struct IScopeItem **))(*(_QWORD *)pv + 32LL))(
                       pv,
                       i,
                       &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                       &v32);
          if ( appended >= 0 )
          {
            v34 = 0;
            appended = (*(__int64 (__fastcall **)(struct IScopeItem *, unsigned int *))(*(_QWORD *)v32 + 32LL))(
                         v32,
                         &v34);
            if ( appended >= 0 && v34 == 1 )
            {
              v33 = 0LL;
              memset(&v30, 0, sizeof(v30));
              appended = _GetScopeItemName(v32, v15, &v30, &v33);
              if ( appended >= 0 )
              {
                appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                             &hdpa,
                             v33);
                if ( appended < 0 )
                  CoTaskMemFree(v33);
              }
            }
            (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v32 + 16LL))(v32);
          }
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
    }
    goto LABEL_29;
  }
LABEL_43:
  CDPA<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::DestroyCallback(
    &hdpa,
    (int (__stdcall *)(void *, void *))DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>);
LABEL_45:
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(&hdpa);
  return (unsigned int)appended;
}

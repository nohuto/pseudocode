/*
 * XREFs of SHDisplayNameFromScopeAndSubQueries @ 0x180516874
 * Callers:
 *     GetSearchFolderName @ 0x180516504 (GetSearchFolderName.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     LocalFree_0 @ 0x18013BF5E (LocalFree_0.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1801DFF5C (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180513C60 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x180515F9C (-_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z.c)
 *     ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x1805160B0 (-_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180517570 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     SHMapUrlToZone @ 0x180529FF8 (SHMapUrlToZone.c)
 *     DPA_Create @ 0x180536E50 (DPA_Create.c)
 *     DPA_Destroy @ 0x180536FC0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180537020 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1805370C0 (DPA_GetPtr.c)
 */

__int64 __fastcall SHDisplayNameFromScopeAndSubQueries(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        LPWSTR *ppwsz)
{
  void *v8; // rcx
  struct _DPA *v9; // rbx
  int appended; // r14d
  unsigned int v11; // r15d
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned int v14; // r15d
  enum _SIGDN v15; // edx
  unsigned __int16 *v16; // r15
  int v17; // edi
  int v18; // r12d
  unsigned __int64 v19; // rsi
  const WCHAR *Ptr; // rax
  const unsigned __int16 *v21; // rdx
  int v22; // eax
  HRESULT v23; // eax
  unsigned int v25; // [rsp+30h] [rbp-61h]
  LPVOID pv; // [rsp+48h] [rbp-49h] BYREF
  struct IScopeItem *v27; // [rsp+50h] [rbp-41h] BYREF
  LPCWSTR psz; // [rsp+58h] [rbp-39h] BYREF
  HDPA v29; // [rsp+60h] [rbp-31h] BYREF
  unsigned __int16 *v30; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int64 v31; // [rsp+70h] [rbp-21h] BYREF
  unsigned __int16 *v32; // [rsp+78h] [rbp-19h] BYREF
  struct _tagpropertykey v33; // [rsp+88h] [rbp-9h] BYREF
  unsigned int v34; // [rsp+F8h] [rbp+67h] BYREF
  unsigned int v35; // [rsp+100h] [rbp+6Fh] BYREF

  v35 = a4;
  v34 = a3;
  v29 = g_pfn_DPA_Create(5);
  v9 = v29;
  if ( v29 )
  {
    appended = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, 0x104uLL, (void **)&psz);
    if ( appended >= 0 )
    {
      a5 = 0;
      v30 = (unsigned __int16 *)psz;
      v31 = 260LL;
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
                       &v27);
          if ( appended >= 0 )
          {
            appended = (*(__int64 (__fastcall **)(struct IScopeItem *, __int64, LPVOID *))(*(_QWORD *)v27 + 40LL))(
                         v27,
                         2147844096LL,
                         &pv);
            if ( appended >= 0 )
            {
              v35 = 4;
              if ( (int)SHMapUrlToZone(pv, v12, v13, &v35) >= 0 && !v35 )
              {
                CoTaskMemFree_0(pv);
                appended = (*(__int64 (__fastcall **)(struct IScopeItem *, _QWORD, LPVOID *))(*(_QWORD *)v27 + 40LL))(
                             v27,
                             0LL,
                             &pv);
              }
              if ( appended >= 0 )
              {
                appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(&v29, pv);
                if ( appended < 0 )
                  CoTaskMemFree_0(pv);
              }
            }
            (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v27 + 16LL))(v27);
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
              v14 = 0;
              for ( appended = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)pv + 24LL))(pv, &v35);
                    appended >= 0;
                    ++v14 )
              {
                if ( v14 >= v35 )
                  break;
                appended = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, struct IScopeItem **))(*(_QWORD *)pv + 32LL))(
                             pv,
                             v14,
                             &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                             &v27);
                if ( appended >= 0 )
                {
                  appended = (*(__int64 (__fastcall **)(struct IScopeItem *, unsigned int *))(*(_QWORD *)v27 + 32LL))(
                               v27,
                               &v34);
                  if ( appended >= 0 && v34 == 1 )
                  {
                    memset(&v33, 0, sizeof(v33));
                    appended = _GetScopeItemName(v27, v15, &v33, (LPVOID *)&v32);
                    if ( appended >= 0 )
                    {
                      appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(&v29, v32);
                      if ( appended < 0 )
                        CoTaskMemFree_0(v32);
                    }
                  }
                  (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v27 + 16LL))(v27);
                }
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
            }
          }
        }
      }
      v16 = (unsigned __int16 *)psz;
      v17 = 0;
      v18 = a5;
      v19 = 260LL;
      while ( v17 < *(_DWORD *)v9 )
      {
        Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(v9, v17);
        v22 = _AppendNext(Ptr, v21, v16, v19, v18, v25, &v30, &v31);
        v16 = v30;
        v19 = v31;
        appended = v22;
        if ( v22 >= 0 )
          v18 = 1;
        ++v17;
      }
      if ( appended == -2147024774 )
        appended = 1;
      if ( appended >= 0 )
      {
        v23 = SHStrDupW(psz, ppwsz);
        if ( v23 < 0 )
          appended = v23;
      }
      LocalFree_0((HLOCAL)psz);
    }
    g_pfn_DPA_DestroyCallback(v9, (PFNDAENUMCALLBACK)DPA_CoTaskMemFreeCB<unsigned short>, 0LL);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}

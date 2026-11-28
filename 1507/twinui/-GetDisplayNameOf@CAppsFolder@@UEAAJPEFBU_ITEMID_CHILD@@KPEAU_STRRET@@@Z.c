/*
 * XREFs of ?GetDisplayNameOf@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18002CBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_AppendAppStateString@CAppsFolder@@SAJPEBGKPEAPEAG@Z @ 0x18028160C (-s_AppendAppStateString@CAppsFolder@@SAJPEBGKPEAPEAG@Z.c)
 *     IPropertyStore_GetUInt32 @ 0x180519D90 (IPropertyStore_GetUInt32.c)
 */

__int64 __fastcall CAppsFolder::GetDisplayNameOf(
        CAppsFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  DWORD CurrentThreadId; // ebx
  unsigned __int64 v8; // r8
  _QWORD *v9; // rcx
  signed __int64 *v10; // r15
  __int64 v11; // rdx
  HRESULT v12; // ebx
  signed __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  LONG lVal; // r12d
  int v18; // r15d
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // r9d
  int v22; // eax
  char v23; // si
  HRESULT v24; // eax
  int v25; // eax
  __int64 v26; // r15
  LPVOID v27; // r15
  int v28; // eax
  int UInt32; // eax
  int appended; // eax
  int v31; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v32; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  PROPVARIANT v34; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v35; // [rsp+60h] [rbp-A0h] BYREF
  PWSTR ppszOut; // [rsp+68h] [rbp-98h] BYREF
  __int64 v37; // [rsp+70h] [rbp-90h]
  __int64 v38; // [rsp+78h] [rbp-88h]
  PROPVARIANT pvar; // [rsp+80h] [rbp-80h] BYREF
  PROPVARIANT ppropvar; // [rsp+98h] [rbp-68h] BYREF
  PROPVARIANT propvar; // [rsp+B0h] [rbp-50h] BYREF
  PWSTR v42[3]; // [rsp+C8h] [rbp-38h] BYREF
  int v43; // [rsp+E0h] [rbp-20h] BYREF
  const char *v44; // [rsp+E8h] [rbp-18h]
  __int64 v45; // [rsp+F0h] [rbp-10h]
  char v46; // [rsp+F8h] [rbp-8h]
  _QWORD v47[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v48; // [rsp+110h] [rbp+10h]
  DWORD v49; // [rsp+118h] [rbp+18h]
  int *v50; // [rsp+120h] [rbp+20h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v47[1] = CLauncherTelemetry::Instance();
  v46 = 0;
  v50 = &v43;
  v43 = 0;
  v44 = "AppsFolder_GetDisplayNameOf";
  v45 = 0LL;
  v47[0] = 0LL;
  v48 = 0LL;
  v49 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v8 = CurrentThreadId % 0x14uLL;
  v9 = (_QWORD *)wil::details::g_threadFailureCallbacks[v8];
  v10 = &wil::details::g_threadFailureCallbacks[v8];
  if ( v9 )
  {
    while ( *((_DWORD *)v9 + 2) != CurrentThreadId )
    {
      v9 = (_QWORD *)v9[2];
      if ( !v9 )
        goto LABEL_24;
    }
  }
  else
  {
LABEL_24:
    v9 = malloc(0x18uLL);
    if ( v9 )
    {
      *v9 = 0LL;
      *((_DWORD *)v9 + 2) = CurrentThreadId;
      v9[2] = 0LL;
      _m_prefetchw(v10);
      do
      {
        v14 = *v10;
        v9[2] = *v10;
      }
      while ( v14 != _InterlockedCompareExchange64(v10, (signed __int64)v9, v14) );
    }
    else
    {
      v9 = 0LL;
    }
  }
  v47[0] = v9;
  if ( v9 )
  {
    v48 = *v9;
    *v9 = v47;
    v49 = GetCurrentThreadId();
  }
  if ( !a4 )
  {
    v12 = -2147467261;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x217,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)0x80004003LL);
    goto LABEL_22;
  }
  if ( (a3 & 0x8000) == 0 )
  {
    v37 = -1LL;
    v38 = -1LL;
    ppszOut = 0LL;
    if ( a2
      && *(_WORD *)a2 >= 0x16u
      && *(_DWORD *)((char *)a2 + 6) == 1397772353
      && (v15 = *((unsigned __int16 *)a2 + 5), *(unsigned __int16 *)a2 >= (unsigned __int64)(v15 + 22))
      && a2 != (const struct _ITEMID_CHILD *)-14LL
      && *(_DWORD *)((char *)a2 + 14) == 3 )
    {
      v12 = -2147024809;
      memset(&propvar, 0, sizeof(propvar));
      if ( (_WORD)v15 )
      {
        if ( a2 != (const struct _ITEMID_CHILD *)-22LL )
        {
          v12 = PSGetPropertyFromPropertyStorage(
                  (const struct _ITEMID_CHILD *)((char *)a2 + 22),
                  v15,
                  &PKEY_ItemNameDisplay,
                  &propvar);
          if ( v12 >= 0 && !propvar.vt )
            v12 = -2147023288;
        }
      }
      if ( v12 >= 0 )
        v12 = PropVariantToStringAlloc(&propvar, &ppszOut);
      PropVariantClear(&propvar);
      if ( v12 >= 0 )
      {
        v42[1] = (PWSTR)-1LL;
        v42[2] = (PWSTR)-1LL;
        v42[0] = 0LL;
        if ( *(_WORD *)a2 >= 0x16u
          && *(_DWORD *)((char *)a2 + 6) == 1397772353
          && (v16 = *((unsigned __int16 *)a2 + 5), *(unsigned __int16 *)a2 >= (unsigned __int64)(v16 + 22))
          && *(_DWORD *)((char *)a2 + 14) == 3 )
        {
          v12 = -2147024809;
          memset(&pvar, 0, sizeof(pvar));
          if ( (_WORD)v16 )
          {
            if ( a2 != (const struct _ITEMID_CHILD *)-22LL )
            {
              v12 = PSGetPropertyFromPropertyStorage(
                      (const struct _ITEMID_CHILD *)((char *)a2 + 22),
                      v16,
                      &PKEY_AppUserModel_ID,
                      &pvar);
              if ( v12 >= 0 && !pvar.vt )
                v12 = -2147023288;
            }
          }
          if ( v12 >= 0 )
            v12 = PropVariantToStringAlloc(&pvar, v42);
          PropVariantClear(&pvar);
          if ( v12 >= 0 )
          {
            lVal = 0;
            v18 = 0;
            if ( *(_WORD *)a2 >= 0x16u && *(_DWORD *)((char *)a2 + 6) == 1397772353 )
            {
              v19 = *((unsigned __int16 *)a2 + 5);
              if ( *(unsigned __int16 *)a2 >= (unsigned __int64)(v19 + 22) && *(_DWORD *)((char *)a2 + 14) == 3 )
              {
                v12 = 0;
                memset(&v34, 0, sizeof(v34));
                if ( (_WORD)v19
                  && a2 != (const struct _ITEMID_CHILD *)-22LL
                  && PSGetPropertyFromPropertyStorage(
                       (const struct _ITEMID_CHILD *)((char *)a2 + 22),
                       v19,
                       &PKEY_AppUserModel_HostEnvironment,
                       &v34) >= 0
                  && v34.vt == 19 )
                {
                  lVal = v34.lVal;
                }
                memset(&v34, 0, sizeof(v34));
                if ( *(_WORD *)a2 >= 0x16u && *(_DWORD *)((char *)a2 + 6) == 1397772353 )
                {
                  v20 = *((unsigned __int16 *)a2 + 5);
                  if ( *(unsigned __int16 *)a2 >= (unsigned __int64)(v20 + 22)
                    && (_WORD)v20
                    && a2 != (const struct _ITEMID_CHILD *)-22LL
                    && PSGetPropertyFromPropertyStorage(
                         (const struct _ITEMID_CHILD *)((char *)a2 + 22),
                         v20,
                         &PKEY_AppUserModel_IsDualMode,
                         &v34) >= 0
                    && v34.vt
                    && v34.lVal
                    && v34.vt == 19 )
                  {
                    v18 = 1;
                  }
                }
                PropVariantClear(&v34);
                v22 = dword_18072F884;
                v23 = 1;
                if ( !dword_18072F884 )
                {
                  dword_18072F884 = 1;
                  v31 = 0;
                  if ( (int)SHRegGetBOOLWithREGSAM(
                              -2147483646,
                              (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                              (unsigned int)L"DisableImmersiveShortcuts",
                              v21,
                              (__int64)&v31) >= 0 )
                  {
                    v28 = dword_18072F884;
                    if ( !v31 )
                      v28 = 2;
                    dword_18072F884 = v28;
                  }
                  if ( IsOS(0x1Du) )
                  {
                    if ( !v31 )
                    {
                      dword_18072F884 = 2;
                      goto LABEL_73;
                    }
                    dword_18072F884 = 1;
LABEL_75:
                    if ( v12 < 0 || v23 )
                    {
                      v12 = 0;
                      a4->pOleStr = ppszOut;
                      ppszOut = 0LL;
                      v38 = 0LL;
                      v37 = 0LL;
                    }
                    goto LABEL_78;
                  }
                  v22 = dword_18072F884;
                }
                if ( v22 != 1 )
                {
LABEL_73:
                  if ( !v18 && lVal )
                  {
                    ppv = 0LL;
                    v24 = CoCreateInstance(
                            &CLSID_AppItemsState,
                            0LL,
                            3u,
                            &GUID_65088add_98dd_14c7_ca72_41d30620c9b1,
                            &ppv);
                    v12 = v24;
                    if ( v24 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x239,
                        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
                        (const char *)(unsigned int)v24);
                    if ( v12 >= 0 )
                    {
                      v32 = 0LL;
                      v25 = (*(__int64 (__fastcall **)(LPVOID, PWSTR, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                              ppv,
                              v42[0],
                              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                              &v32);
                      v12 = v25;
                      if ( v25 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x23D,
                          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
                          (const char *)(unsigned int)v25);
                      if ( v12 >= 0 )
                      {
                        UInt32 = IPropertyStore_GetUInt32(v32, &PKEY_Launcher_AppState, &v35);
                        v12 = UInt32;
                        if ( UInt32 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0x241,
                            (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
                            (const char *)(unsigned int)UInt32);
                        if ( v12 >= 0 && v35 && v35 != 6 )
                        {
                          appended = CAppsFolder::s_AppendAppStateString(
                                       (const unsigned __int16 *)ppszOut,
                                       v35,
                                       (unsigned __int16 **)&a4->pOleStr);
                          v12 = appended;
                          if ( appended < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0x246,
                              (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
                              (const char *)(unsigned int)appended);
                          v23 = 0;
                        }
                      }
                      v26 = v32;
                      if ( v32 )
                      {
                        v32 = 0LL;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
                      }
                    }
                    v27 = ppv;
                    if ( ppv )
                    {
                      ppv = 0LL;
                      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v27 + 16LL))(v27);
                    }
                  }
                  goto LABEL_75;
                }
                goto LABEL_75;
              }
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x22B,
              (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
              (const char *)0x80070057LL);
            v12 = -2147024809;
LABEL_78:
            if ( v42[0] )
              CoTaskMemFree(v42[0]);
            goto LABEL_80;
          }
        }
        else
        {
          v12 = -2147024809;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x226,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
          (const char *)(unsigned int)v12);
        goto LABEL_78;
      }
    }
    else
    {
      v12 = -2147024809;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x222,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)v12);
LABEL_80:
    if ( ppszOut )
      CoTaskMemFree(ppszOut);
LABEL_82:
    if ( v12 < 0 )
      goto LABEL_22;
    goto LABEL_21;
  }
  a4->pOleStr = 0LL;
  if ( !a2
    || *(_WORD *)a2 < 0x16u
    || *(_DWORD *)((char *)a2 + 6) != 1397772353
    || (v11 = *((unsigned __int16 *)a2 + 5), *(unsigned __int16 *)a2 < (unsigned __int64)(v11 + 22))
    || a2 == (const struct _ITEMID_CHILD *)-14LL
    || *(_DWORD *)((char *)a2 + 14) != 3 )
  {
    v12 = -2147024809;
LABEL_102:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x21D,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_82;
  }
  v12 = -2147024809;
  memset(&ppropvar, 0, sizeof(ppropvar));
  if ( (_WORD)v11 )
  {
    if ( a2 != (const struct _ITEMID_CHILD *)-22LL )
    {
      v12 = PSGetPropertyFromPropertyStorage(
              (const struct _ITEMID_CHILD *)((char *)a2 + 22),
              v11,
              &PKEY_AppUserModel_ID,
              &ppropvar);
      if ( v12 >= 0 && !ppropvar.vt )
        v12 = -2147023288;
    }
  }
  if ( v12 >= 0 )
    v12 = PropVariantToStringAlloc(&ppropvar, &a4->pOleStr);
  PropVariantClear(&ppropvar);
  if ( v12 < 0 )
    goto LABEL_102;
LABEL_21:
  a4->uType = 0;
LABEL_22:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v43);
  return (unsigned int)v12;
}

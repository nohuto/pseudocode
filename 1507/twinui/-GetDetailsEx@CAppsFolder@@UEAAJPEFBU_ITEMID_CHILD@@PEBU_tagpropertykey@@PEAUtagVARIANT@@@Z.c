/*
 * XREFs of ?GetDetailsEx@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18002C900
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18002BBD0 (-CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUI.c)
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180281080 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST_RELATI.c)
 */

__int64 __fastcall CAppsFolder::GetDetailsEx(
        CAppsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  DWORD CurrentThreadId; // ebx
  unsigned __int64 v9; // r8
  _QWORD *v10; // rcx
  signed __int64 *v11; // rdi
  PROPERTYKEY **v12; // rax
  int v13; // ebx
  int v14; // edx
  PROPERTYKEY *v15; // rcx
  int v16; // edi
  __int64 v18; // r9
  signed __int64 v19; // rax
  __int64 v20; // rdx
  int PropertyStorageFromIDList; // eax
  __int64 v22; // rdx
  int v23; // eax
  HRESULT v24; // eax
  __int64 v25; // rsi
  int v26[2]; // [rsp+30h] [rbp-39h] BYREF
  PROPVARIANT pPropVar; // [rsp+38h] [rbp-31h] BYREF
  int v28; // [rsp+50h] [rbp-19h] BYREF
  const char *v29; // [rsp+58h] [rbp-11h]
  __int64 v30; // [rsp+60h] [rbp-9h]
  char v31; // [rsp+68h] [rbp-1h]
  _QWORD v32[2]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v33; // [rsp+80h] [rbp+17h]
  DWORD v34; // [rsp+88h] [rbp+1Fh]
  int *v35; // [rsp+90h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v32[1] = CLauncherTelemetry::Instance();
  v31 = 0;
  v35 = &v28;
  v28 = 0;
  v29 = "AppsFolder_GetDetailsEx";
  v30 = 0LL;
  v32[0] = 0LL;
  v33 = 0LL;
  v34 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v9 = CurrentThreadId % 0x14uLL;
  v10 = (_QWORD *)wil::details::g_threadFailureCallbacks[v9];
  v11 = &wil::details::g_threadFailureCallbacks[v9];
  if ( v10 )
  {
    while ( *((_DWORD *)v10 + 2) != CurrentThreadId )
    {
      v10 = (_QWORD *)v10[2];
      if ( !v10 )
        goto LABEL_26;
    }
  }
  else
  {
LABEL_26:
    v10 = malloc(0x18uLL);
    if ( v10 )
    {
      *v10 = 0LL;
      *((_DWORD *)v10 + 2) = CurrentThreadId;
      v10[2] = 0LL;
      _m_prefetchw(v11);
      do
      {
        v19 = *v11;
        v10[2] = *v11;
      }
      while ( v19 != _InterlockedCompareExchange64(v11, (signed __int64)v10, v19) );
    }
    else
    {
      v10 = 0LL;
    }
  }
  v32[0] = v10;
  if ( v10 )
  {
    v33 = *v10;
    *v10 = v32;
    v34 = GetCurrentThreadId();
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppsFolder_GetDetailsEx_Start);
  VariantInit(a4);
  if ( !a2
    || *(_WORD *)a2 < 0x16u
    || *(_DWORD *)((char *)a2 + 6) != 1397772353
    || *(unsigned __int16 *)a2 < (unsigned __int64)*((unsigned __int16 *)a2 + 5) + 22
    || a2 == (const struct _ITEMID_CHILD *)-14LL
    || *(_DWORD *)((char *)a2 + 14) != 3 )
  {
    v16 = -2147024809;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2AF,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)0x80070057LL);
    goto LABEL_18;
  }
  v12 = &off_180613FC0;
  v13 = 0;
  v14 = 0;
  while ( 1 )
  {
    v15 = *v12;
    if ( (*v12)->pid == a3->pid )
    {
      v18 = *(_QWORD *)&v15->fmtid.Data1 - *(_QWORD *)&a3->fmtid.Data1;
      if ( *(_QWORD *)&v15->fmtid.Data1 == *(_QWORD *)&a3->fmtid.Data1 )
        v18 = *(_QWORD *)v15->fmtid.Data4 - *(_QWORD *)a3->fmtid.Data4;
      if ( !v18 )
        break;
    }
    ++v14;
    v12 += 2;
    if ( (unsigned __int64)v14 >= 0x2B )
      goto LABEL_16;
  }
  v13 = *((_DWORD *)&off_180613FC0 + 4 * v14 + 2);
LABEL_16:
  *(_QWORD *)v26 = 0LL;
  if ( !v13 )
  {
    v16 = -2147023728;
    goto LABEL_18;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v26);
  if ( v13 == 1 )
  {
    PropertyStorageFromIDList = CItemIDFactory<APPITEM,1397772353>::GetPropertyStorageFromIDList(a2, v20, v26);
    v16 = PropertyStorageFromIDList;
    if ( PropertyStorageFromIDList < 0 )
    {
      v22 = 698LL;
LABEL_36:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v22,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)PropertyStorageFromIDList);
    }
  }
  else
  {
    PropertyStorageFromIDList = CAppsFolder::CreateMergedPropertyStore(
                                  this,
                                  (unsigned __int16 *)a2,
                                  v13,
                                  &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                  (void **)v26);
    v16 = PropertyStorageFromIDList;
    if ( PropertyStorageFromIDList < 0 )
    {
      v22 = 702LL;
      goto LABEL_36;
    }
  }
  if ( v16 >= 0 )
  {
    memset(&pPropVar, 0, sizeof(pPropVar));
    v23 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, PROPVARIANT *))(**(_QWORD **)v26 + 40LL))(
            *(_QWORD *)v26,
            a3,
            &pPropVar);
    v16 = v23;
    if ( v23 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C4,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v23);
    if ( v16 >= 0 )
    {
      if ( pPropVar.vt )
      {
        v24 = PropVariantToVariant(&pPropVar, a4);
        v16 = v24;
        if ( v24 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2C9,
            (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
            (const char *)(unsigned int)v24);
      }
      else
      {
        v16 = -2147023728;
      }
    }
    PropVariantClear(&pPropVar);
  }
  v25 = *(_QWORD *)v26;
  if ( *(_QWORD *)v26 )
  {
    *(_QWORD *)v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
LABEL_18:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppsFolder_GetDetailsEx_Stop);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v28);
  return (unsigned int)v16;
}

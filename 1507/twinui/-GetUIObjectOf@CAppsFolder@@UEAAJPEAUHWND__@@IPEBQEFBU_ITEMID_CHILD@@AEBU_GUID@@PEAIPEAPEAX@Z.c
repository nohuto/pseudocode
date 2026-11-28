/*
 * XREFs of ?GetUIObjectOf@CAppsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18002D7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetThumbnailAndIconExtractor@CAppsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18002D210 (-_GetThumbnailAndIconExtractor@CAppsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PE.c)
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_AssocCreateItem@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18002F0C4 (-_AssocCreateItem@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@.c)
 */

__int64 __fastcall CAppsFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  unsigned __int64 CurrentThreadId; // rsi
  unsigned __int64 v12; // rbx
  _QWORD *i; // rcx
  unsigned int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int Item; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  signed __int64 v22; // rax
  __int64 v23; // rdx
  int v24; // [rsp+38h] [rbp-81h] BYREF
  const char *v25; // [rsp+40h] [rbp-79h]
  __int64 v26; // [rsp+48h] [rbp-71h]
  char v27; // [rsp+50h] [rbp-69h]
  _QWORD v28[2]; // [rsp+58h] [rbp-61h] BYREF
  __int64 v29; // [rsp+68h] [rbp-51h]
  DWORD v30; // [rsp+70h] [rbp-49h]
  int *v31; // [rsp+78h] [rbp-41h]
  DEFCONTEXTMENU pdcm; // [rsp+88h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+47h]

  v28[1] = CLauncherTelemetry::Instance();
  v27 = 0;
  v31 = &v24;
  v24 = 0;
  v25 = "AppsFolder_GetUIObjectOf";
  v26 = 0LL;
  v28[0] = 0LL;
  v29 = 0LL;
  v30 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v12 = CurrentThreadId % 0x14;
  for ( i = (_QWORD *)wil::details::g_threadFailureCallbacks[CurrentThreadId % 0x14]; i; i = (_QWORD *)i[2] )
  {
    if ( *((_DWORD *)i + 2) == (_DWORD)CurrentThreadId )
      goto LABEL_4;
  }
  i = malloc(0x18uLL);
  if ( i )
  {
    *i = 0LL;
    *((_DWORD *)i + 2) = CurrentThreadId;
    i[2] = 0LL;
    _m_prefetchw(&wil::details::g_threadFailureCallbacks[v12]);
    do
    {
      v22 = wil::details::g_threadFailureCallbacks[v12];
      i[2] = v22;
    }
    while ( v22 != _InterlockedCompareExchange64(&wil::details::g_threadFailureCallbacks[v12], (signed __int64)i, v22) );
  }
  else
  {
    i = 0LL;
  }
LABEL_4:
  v28[0] = i;
  if ( i )
  {
    v29 = *i;
    *i = v28;
    v30 = GetCurrentThreadId();
  }
  v14 = -2147467262;
  *ppv = 0LL;
  v15 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
    v15 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
  if ( !v15 )
  {
    Item = SHCreateDataObject(this[8], a3, a4, 0LL, riid, ppv);
    v14 = Item;
    if ( Item >= 0 )
      goto LABEL_16;
    v23 = 439LL;
    goto LABEL_37;
  }
  v16 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v16 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( !v16 )
  {
    pdcm.hwnd = a2;
    pdcm.pcmcb = 0LL;
    pdcm.pidlFolder = 0LL;
    pdcm.psf = (IShellFolder *)this;
    pdcm.cidl = a3;
    pdcm.apidl = a4;
    pdcm.punkAssociationInfo = 0LL;
    pdcm.cKeys = 0;
    pdcm.aKeys = 0LL;
    Item = SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    v14 = Item;
    if ( Item >= 0 )
      goto LABEL_16;
    v23 = 444LL;
    goto LABEL_37;
  }
  v17 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IQueryAssociations.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IQueryAssociations.Data1 )
    v17 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IQueryAssociations.Data4;
  if ( !v17 )
  {
    Item = CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_AssocCreateItem(0LL, *a4, riid, ppv);
    v14 = Item;
    if ( Item >= 0 )
      goto LABEL_16;
    v23 = 448LL;
LABEL_37:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)Item);
    goto LABEL_16;
  }
  v20 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
    v20 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
  if ( !v20 )
    goto LABEL_40;
  v21 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractImage.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractImage.Data1 )
    v21 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractImage.Data4;
  if ( !v21 )
  {
LABEL_40:
    Item = CAppsFolder::_GetThumbnailAndIconExtractor((IShellFolder *)this, *a4, 0LL, riid, ppv);
    v14 = Item;
    if ( Item < 0 )
    {
      v23 = 452LL;
      goto LABEL_37;
    }
  }
LABEL_16:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v24);
  return v14;
}

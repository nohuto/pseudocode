/*
 * XREFs of ?Get@ViewChangeAnimation@@YAX_NAEBUVIEW@@1PEAW4HeaderControls@1@PEAW4GridContent@1@@Z @ 0x180280980
 * Callers:
 *     ?_SetupHeaderControlsAnimation@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@AEBU2@@Z @ 0x180295470 (-_SetupHeaderControlsAnimation@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@AEBU2@@Z.c)
 *     ?_SetPresentationModeForCurrentView@CTileHost@@AEAAJW4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@@Z @ 0x1802A4AEC (-_SetPresentationModeForCurrentView@CTileHost@@AEAAJW4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ViewChangeAnimation::Get(
        ViewChangeAnimation *this,
        _QWORD *a2,
        const struct VIEW *a3,
        const struct VIEW *a4,
        enum ViewChangeAnimation::HeaderControls *a5)
{
  int v5; // r11d
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx

  v5 = 0;
  v6 = 0;
  if ( !(_BYTE)this )
  {
    if ( *((_DWORD *)a3 + 16) != 1 )
    {
      v6 = 2;
      v5 = 2;
      goto LABEL_43;
    }
LABEL_41:
    v6 = 1;
    v5 = 2;
    goto LABEL_43;
  }
  v7 = *a2 - *(_QWORD *)&VIEW_GUID_START.Data1;
  if ( *a2 == *(_QWORD *)&VIEW_GUID_START.Data1 )
    v7 = a2[1] - *(_QWORD *)VIEW_GUID_START.Data4;
  if ( !v7 )
  {
    v8 = *(_QWORD *)a3 - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
    if ( *(_QWORD *)a3 == *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1 )
      v8 = *((_QWORD *)a3 + 1) - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
    if ( !v8 )
      goto LABEL_39;
  }
  v9 = *a2 - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
  if ( *a2 == *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1 )
    v9 = a2[1] - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
  if ( !v9 )
  {
    v10 = *(_QWORD *)a3 - *(_QWORD *)&VIEW_GUID_START.Data1;
    if ( *(_QWORD *)a3 == *(_QWORD *)&VIEW_GUID_START.Data1 )
      v10 = *((_QWORD *)a3 + 1) - *(_QWORD *)VIEW_GUID_START.Data4;
    if ( !v10 )
    {
LABEL_39:
      v6 = 2;
      goto LABEL_43;
    }
  }
  v11 = *a2 - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
  if ( *a2 == *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1 )
    v11 = a2[1] - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
  if ( !v11 )
  {
    v12 = *(_QWORD *)a3 - *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1;
    if ( *(_QWORD *)a3 == *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1 )
      v12 = *((_QWORD *)a3 + 1) - *(_QWORD *)VIEW_GUID_SEARCHRESULTS.Data4;
    if ( !v12 )
      goto LABEL_41;
  }
  v13 = *a2 - *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1;
  if ( *a2 == *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1 )
    v13 = a2[1] - *(_QWORD *)VIEW_GUID_SEARCHRESULTS.Data4;
  if ( !v13 )
  {
    v14 = *(_QWORD *)a3 - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
    if ( *(_QWORD *)a3 == *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1 )
      v14 = *((_QWORD *)a3 + 1) - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
    if ( !v14 )
      goto LABEL_41;
  }
  v15 = *a2 - *(_QWORD *)&VIEW_GUID_START.Data1;
  if ( *a2 == *(_QWORD *)&VIEW_GUID_START.Data1 )
    v15 = a2[1] - *(_QWORD *)VIEW_GUID_START.Data4;
  if ( !v15 )
  {
    v16 = *(_QWORD *)a3 - *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1;
    if ( *(_QWORD *)a3 == *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1 )
      v16 = *((_QWORD *)a3 + 1) - *(_QWORD *)VIEW_GUID_SEARCHRESULTS.Data4;
    if ( !v16 )
    {
      v6 = 1;
      goto LABEL_43;
    }
  }
  v17 = *a2 - *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1;
  if ( *a2 == *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1 )
    v17 = a2[1] - *(_QWORD *)VIEW_GUID_SEARCHRESULTS.Data4;
  if ( !v17 )
  {
    v18 = *(_QWORD *)a3 - *(_QWORD *)&VIEW_GUID_START.Data1;
    if ( *(_QWORD *)a3 == *(_QWORD *)&VIEW_GUID_START.Data1 )
      v18 = *((_QWORD *)a3 + 1) - *(_QWORD *)VIEW_GUID_START.Data4;
    if ( !v18 )
      goto LABEL_39;
  }
LABEL_43:
  if ( a4 )
    *(_DWORD *)a4 = v5;
  if ( a5 )
    *(_DWORD *)a5 = v6;
}

/*
 * XREFs of ?_GetView@CViewFramework@@AEAA?AW4View@LauncherTelemetry@@AEBU_GUID@@@Z @ 0x18027BA1C
 * Callers:
 *     ?SwitchToView@CViewFramework@@UEAAJAEBU_GUID@@@Z @ 0x18027B3C0 (-SwitchToView@CViewFramework@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CViewFramework::_GetView(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  result = 0LL;
  v3 = *a2 - *(_QWORD *)&VIEW_GUID_CURRENT.Data1;
  if ( *a2 == *(_QWORD *)&VIEW_GUID_CURRENT.Data1 )
    v3 = a2[1] - *(_QWORD *)VIEW_GUID_CURRENT.Data4;
  if ( !v3 )
    return 1LL;
  v4 = *a2 - *(_QWORD *)&VIEW_GUID_START.Data1;
  if ( *a2 == *(_QWORD *)&VIEW_GUID_START.Data1 )
    v4 = a2[1] - *(_QWORD *)VIEW_GUID_START.Data4;
  if ( !v4 )
    return 2LL;
  v5 = *a2 - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
  if ( *a2 == *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1 )
    v5 = a2[1] - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
  if ( !v5 )
    return 3LL;
  v6 = *a2 - *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1;
  if ( *a2 == *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1 )
    v6 = a2[1] - *(_QWORD *)VIEW_GUID_SEARCHRESULTS.Data4;
  if ( !v6 )
    return 4LL;
  return result;
}

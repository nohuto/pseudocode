/*
 * XREFs of QueryStateAtomValueInfo @ 0x18003E860
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x18003D490 (-GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall QueryStateAtomValueInfo(_RTL_SRWLOCK *a1, const unsigned __int16 *a2, enum tag_STATE_VALUE_TYPE *a3)
{
  unsigned int v3; // edi
  ULONG SettingInfo; // ebx

  v3 = 1;
  if ( !a1 )
  {
    SettingInfo = 6;
    goto LABEL_5;
  }
  if ( !a3 )
  {
    SettingInfo = 87;
    goto LABEL_5;
  }
  SettingInfo = StateAtom::GetSettingInfo(a1, a2, a3);
  if ( SettingInfo )
  {
LABEL_5:
    v3 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"QueryStateAtomValueInfo", SettingInfo);
  }
  RtlSetLastWin32Error(SettingInfo);
  return v3;
}

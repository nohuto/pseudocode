/*
 * XREFs of ReadStateAtomValue @ 0x18003E8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18003D27C (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005E3D4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800B14AC (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall ReadStateAtomValue(
        _RTL_SRWLOCK *this,
        unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  unsigned int v9; // edi
  ULONG SettingFromAtom; // eax
  ULONG v11; // ebx

  v9 = 1;
  Logging::LogEvent(&APPMODELSTATE_READ_SETTING_IN_ATOM_START);
  if ( !this )
  {
    v11 = 6;
    goto LABEL_13;
  }
  if ( !a3 || !a5 )
    goto LABEL_12;
  if ( *a5 )
  {
    if ( a4 )
    {
LABEL_11:
      if ( *a5 )
        goto LABEL_6;
    }
LABEL_12:
    v11 = 87;
LABEL_13:
    v9 = 0;
    goto LABEL_16;
  }
  if ( a4 )
    goto LABEL_11;
LABEL_6:
  SettingFromAtom = StateAtom::ReadSettingFromAtom(this, a2, a3, a4, a5);
  v11 = SettingFromAtom;
  if ( SettingFromAtom )
  {
    v9 = 0;
    if ( SettingFromAtom != 122 || a4 )
    {
      if ( SettingFromAtom == 2 )
      {
LABEL_17:
        Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"ReadStateAtomValue", v11);
        goto LABEL_9;
      }
LABEL_16:
      Logging::LogReadSettingError(v11);
      goto LABEL_17;
    }
  }
LABEL_9:
  RtlSetLastWin32Error(v11);
  Logging::LogEvent(&APPMODELSTATE_READ_SETTING_IN_ATOM_STOP);
  return v9;
}

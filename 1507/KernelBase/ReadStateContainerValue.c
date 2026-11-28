/*
 * XREFs of ReadStateContainerValue @ 0x18003DD80
 * Callers:
 *     <none>
 * Callees:
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800371D0 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005E3D4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall ReadStateContainerValue(
        StateContainer *this,
        unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  unsigned int v9; // edi
  ULONG Setting; // eax
  ULONG v11; // ebx

  v9 = 1;
  Logging::LogEvent(&APPMODELSTATE_READ_SETTING_START);
  if ( !this )
  {
    v11 = 6;
LABEL_17:
    v9 = 0;
LABEL_10:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"ReadStateContainerValue", v11);
    goto LABEL_8;
  }
  if ( !a3 || !a5 )
    goto LABEL_16;
  if ( *a5 )
  {
    if ( a4 )
      goto LABEL_6;
LABEL_16:
    v11 = 87;
    goto LABEL_17;
  }
  if ( !a4 )
    goto LABEL_7;
LABEL_6:
  if ( !*a5 )
    goto LABEL_16;
LABEL_7:
  Setting = StateContainer::ReadSetting(this, a2, a3, a4, a5);
  v11 = Setting;
  if ( Setting )
  {
    v9 = 0;
    if ( Setting != 122 || a4 )
      goto LABEL_10;
  }
LABEL_8:
  RtlSetLastWin32Error(v11);
  Logging::LogEvent(&APPMODELSTATE_READ_SETTING_STOP);
  return v9;
}

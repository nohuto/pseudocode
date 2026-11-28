/*
 * XREFs of ?_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x180511DBC
 * Callers:
 *     ?DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z @ 0x1805118B8 (-DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z @ 0x180511E40 (-_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z.c)
 *     ?GetSearchOptionInfo@@YAJKPEAPEBUSEARCHOPTIONINFO@@@Z @ 0x18057A2EC (-GetSearchOptionInfo@@YAJKPEAPEBUSEARCHOPTIONINFO@@@Z.c)
 */

void __fastcall CSearchPropSheet::_SaveAdvSearchDlg(CSearchPropSheet *this)
{
  __int64 v2; // rbx
  CSearchPropSheet *v3; // rcx
  struct SEARCHOPTIONINFO *v4; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  do
  {
    v4 = 0LL;
    if ( (int)GetSearchOptionInfo(v2, &v4) >= 0 )
      CSearchPropSheet::_SetAdvSearchRegBoolValue(
        v3,
        *((const unsigned __int16 **)v4 + 1),
        *((const unsigned __int16 **)v4 + 2),
        *((_DWORD *)this + v2 + 2),
        v2);
    v2 = (unsigned int)(v2 + 1);
  }
  while ( (unsigned int)v2 < 6 );
  SHGlobalCounterIncrement(GLOBALCOUNTER_SEARCHOPTIONS);
  SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"SearchOptions");
}

/*
 * XREFs of ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x18045EC98
 * Callers:
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z @ 0x1804607D4 (-s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1804699FC (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SafeRelease<DirectUI::Value>(DirectUI::Value **a1)
{
  DirectUI::Value *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    DirectUI::Value::Release(v1);
}

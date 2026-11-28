/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x18014A3C4
 * Callers:
 *     DllMain @ 0x1801BFE90 (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_APPPOS;
  qword_18072F348 = (__int64)&WPP_ThisDir_CTLGUID_AUTOPLAYLIB;
  qword_18072F350 = (__int64)&WPP_ThisDir_CTLGUID_SHAREANDDEVICESLIB;
  qword_18072F358 = (__int64)&WPP_ThisDir_CTLGUID_MTCUILIB;
  qword_18072F360 = (__int64)&WPP_ThisDir_CTLGUID_BACKSTACKMUSICPLAYLIB;
  result = &WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER;
  qword_18072F368 = (__int64)&WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER;
  return result;
}

/*
 * XREFs of DpiFdoStartNonLdaAdapter
 * Callers:
 *     DpiFdoStartAdapterThreadImpl
 * Callees:
 *     DpiFdoCreateSysMmAdapter
 *     DpiFdoStartAdapter
 */

__int64 __fastcall DpiFdoStartNonLdaAdapter(
        struct _DEVICE_OBJECT *a1,
        char a2,
        char *a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4,
        unsigned int a5,
        unsigned __int64 a6,
        _QWORD *a7)
{
  int SysMmAdapter; // eax
  unsigned int v12; // ebx
  int started; // eax

  SysMmAdapter = DpiFdoCreateSysMmAdapter(a1, (__int64)a1->DeviceExtension);
  v12 = SysMmAdapter;
  if ( SysMmAdapter < 0 )
  {
    WdLogSingleEntry1(2LL, SysMmAdapter);
    WdLogGlobalForLineNumber = 17122;
    return v12;
  }
  started = DpiFdoStartAdapter(a1, a2, a3, a4, a5, a6, a7);
  v12 = started;
  if ( started < 0 )
  {
    WdLogSingleEntry1(2LL, started);
    WdLogGlobalForLineNumber = 17138;
    return v12;
  }
  return 0LL;
}

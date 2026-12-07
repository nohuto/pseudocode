/*
 * XREFs of PopEsUpdateSetting
 * Callers:
 *     PopEsWorker
 * Callees:
 *     __security_check_cookie
 *     PopTraceEsSetting
 *     ZwUpdateWnfStateData
 */

NTSTATUS PopEsUpdateSetting()
{
  int v0; // ecx
  int v1; // ecx
  _DWORD Buffer[4]; // [rsp+40h] [rbp-28h] BYREF

  v0 = PopEsModeGp;
  Buffer[2] = (unsigned __int8)byte_140F11E75;
  if ( PopEsReason != 32 )
  {
    v0 = PopEsMode;
  }
  Buffer[1] = dword_140F11E70;
  Buffer[0] = v0;
  ZwUpdateWnfStateData(&WNF_PO_ENERGY_SAVER_SETTING, Buffer, 0xCu, 0LL, 0LL, 0, 0);
  v1 = PopEsModeGp;
  if ( PopEsReason != 32 )
  {
    v1 = PopEsMode;
  }
  return PopTraceEsSetting(v1, dword_140F11E70, byte_140F11E75);
}

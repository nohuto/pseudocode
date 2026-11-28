/*
 * XREFs of ?SysprepGeneralizeMain@@YAXXZ @ 0x180008CFC
 * Callers:
 *     RunDll32Main @ 0x180008D90 (RunDll32Main.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     UtcSysprepGeneralize @ 0x180008F50 (UtcSysprepGeneralize.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void SysprepGeneralizeMain(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  int v3; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]

  v3 = UtcSysprepGeneralize();
  if ( (unsigned int)dword_180143610 > 3
    && (qword_180143620 & 0x10000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
  {
    v7 = 0;
    v5 = &v3;
    v6 = 4;
    TlgWrite(v0, &unk_180110761, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}

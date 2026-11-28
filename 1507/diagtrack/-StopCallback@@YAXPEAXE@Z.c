/*
 * XREFs of ?StopCallback@@YAXPEAXE@Z @ 0x1800084D0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?HandleStopEvent@@YAJXZ @ 0x1800083B8 (-HandleStopEvent@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall StopCallback(const struct _TlgProvider_t *a1, __int64 a2, __int64 a3, const GUID *a4)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  int v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  v7 = HandleStopEvent(a1, a2, a3, a4);
  if ( (unsigned int)dword_180143610 > 3
    && (qword_180143620 & 0x10000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
  {
    v11 = 0;
    v9 = &v7;
    v10 = 4;
    TlgWrite(v4, &unk_180110823, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}

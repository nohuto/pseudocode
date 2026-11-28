/*
 * XREFs of ?Initialize@SurfaceHubSettingsEnvironmentLogger@@MEAAXXZ @ 0x18055E280
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall SurfaceHubSettingsEnvironmentLogger::Initialize(SurfaceHubSettingsEnvironmentLogger *this)
{
  const struct _TlgProvider_t *v1; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (const struct _TlgProvider_t *)*((_QWORD *)this + 3);
  if ( *(_DWORD *)v1 > 4u )
    TlgWrite(v1, &unk_18065591B, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}

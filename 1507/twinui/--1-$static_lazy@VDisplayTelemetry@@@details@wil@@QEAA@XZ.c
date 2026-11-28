/*
 * XREFs of ??1?$static_lazy@VDisplayTelemetry@@@details@wil@@QEAA@XZ @ 0x180138FE0
 * Callers:
 *     ??__Fwrapper@?1??Instance@DisplayTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x180167C20 (--__Fwrapper@-1--Instance@DisplayTelemetry@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall wil::details::static_lazy<DisplayTelemetry>::~static_lazy<DisplayTelemetry>(__int64 a1)
{
  int result; // eax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = a1;
  result = InitOnceBeginInitialize(&`DisplayTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&v2, &v3);
  if ( result )
  {
    if ( !(_DWORD)v2 )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
  }
  return result;
}

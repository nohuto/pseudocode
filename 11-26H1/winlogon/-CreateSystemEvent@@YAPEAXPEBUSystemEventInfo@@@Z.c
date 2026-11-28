/*
 * XREFs of ?CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z @ 0x1400AA064
 * Callers:
 *     ?_SetSystemEvent@@YA_NPEBUSystemEventInfo@@@Z @ 0x1400AA1D0 (-_SetSystemEvent@@YA_NPEBUSystemEventInfo@@@Z.c)
 * Callees:
 *     <none>
 */

HANDLE __fastcall CreateSystemEvent(LPCWSTR *a1)
{
  HANDLE v1; // rbx
  const WCHAR *v3; // r9
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+20h] [rbp-28h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0LL;
  SecurityDescriptor = 0LL;
  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(a1[1], 1u, &SecurityDescriptor, 0LL) )
  {
    v3 = *a1;
    EventAttributes.lpSecurityDescriptor = SecurityDescriptor;
    *(_QWORD *)&EventAttributes.nLength = 24LL;
    *(_QWORD *)&EventAttributes.bInheritHandle = 0LL;
    v1 = CreateEventW(&EventAttributes, 0, 0, v3);
    LocalFree(SecurityDescriptor);
  }
  return v1;
}

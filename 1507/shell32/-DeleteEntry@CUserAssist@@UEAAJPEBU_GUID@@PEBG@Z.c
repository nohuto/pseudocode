/*
 * XREFs of ?DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z @ 0x1804C4CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18000922C (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804C5688 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 */

__int64 __fastcall CUserAssist::DeleteEntry(
        CUserAssist *this,
        const struct _GUID *a2,
        unsigned __int16 *a3,
        __int64 a4)
{
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-1078h] BYREF
  unsigned __int16 v8[2088]; // [rsp+40h] [rbp-1068h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_DeleteEntry_Start);
  if ( (unsigned int)_GetLogAndEncodedPath(a2, a3, v8, a4, (struct CUADBLog **)SecuritySet) )
    CUADBLog::DeleteEntry2(SecuritySet[0], v8, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_DeleteEntry_Stop);
  return 0LL;
}

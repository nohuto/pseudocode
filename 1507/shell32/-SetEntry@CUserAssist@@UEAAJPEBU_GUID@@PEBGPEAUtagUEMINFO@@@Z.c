/*
 * XREFs of ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1804C4F80
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18000922C (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     ?_Lock@CUserAssist@@AEAAJH@Z @ 0x1801388C0 (-_Lock@CUserAssist@@AEAAJH@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x1804C5240 (-_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x1804C59FC (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1804C5AFC (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x1804C5C30 (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1804C5D20 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 */

__int64 __fastcall CUserAssist::SetEntry(
        HANDLE *this,
        const struct _GUID *a2,
        unsigned __int16 *a3,
        const struct _FILETIME *a4)
{
  bool v8; // zf
  __int64 v9; // rdi
  CUserAssist *v10; // rcx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-1088h] BYREF
  unsigned __int16 v13[2088]; // [rsp+40h] [rbp-1078h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_SetEntry_Start);
  if ( (unsigned int)_GetLogAndEncodedPath(a2, a3, v13, (__int64)a4, (struct CUADBLog **)SecuritySet) )
  {
    v8 = (a4->dwHighDateTime & 0x2F) == 0;
    a4->dwHighDateTime &= 0x2Fu;
    if ( !v8 && (CUserAssist::_Lock(this, 0) & 0x80000000) == 0 )
    {
      v9 = *(_QWORD *)SecuritySet;
      if ( (a4->dwHighDateTime & 1) != 0 )
        CUADBLog::SetFileTime(SecuritySet[0], v13, a4 + 3);
      if ( (a4->dwHighDateTime & 2) != 0 )
        CUADBLog::SetCount(v9, v13, 0LL, a4[1].dwHighDateTime);
      if ( (a4->dwHighDateTime & 4) != 0 )
        CUADBLog::SetCount(v9, v13, 1LL, a4[2].dwLowDateTime);
      if ( (a4->dwHighDateTime & 8) != 0 )
      {
        CUADBLog::SetUserTime(v9, v13, a4[2].dwHighDateTime, SecuritySet);
        if ( SecuritySet[0] )
          CUserAssist::_MayAdvanceOtherLogSession(v10, a2);
      }
      if ( (a4->dwHighDateTime & 0x20) != 0 )
        CUADBLog::SetExcludeNewAppFromMFU(v9, v13, a4[4].dwLowDateTime);
      ReleaseMutex(this[3]);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_SetEntry_Stop);
  return 0LL;
}

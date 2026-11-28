/*
 * XREFs of ?AllocateAgentPlatformUserSid@@YAJIPEAPEAX@Z @ 0x1400A2120
 * Callers:
 *     UmsHlprInit @ 0x14004C690 (UmsHlprInit.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

__int64 __fastcall AllocateAgentPlatformUserSid(ULONG SubAuthority2, void **a2)
{
  NTSTATUS v2; // ebx
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+60h] [rbp-18h] BYREF

  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v2 = RtlAllocateAndInitializeSid(
         &IdentifierAuthority,
         3u,
         0x65u,
         0,
         SubAuthority2,
         0,
         0,
         0,
         0,
         0,
         &g_pSidAgentPlatformUser);
  if ( v2 < 0 && g_pSidAgentPlatformUser )
  {
    RtlFreeSid(g_pSidAgentPlatformUser);
    g_pSidAgentPlatformUser = 0LL;
  }
  return (unsigned int)v2;
}

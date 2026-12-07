/*
 * XREFs of CmpCheckKeyOwnerForPca
 * Callers:
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpDoParseKey
 * Callees:
 *     CmpGetSecurityCacheEntryForKcbStack
 *     RtlEqualSid
 */

BOOLEAN __fastcall CmpCheckKeyOwnerForPca(__int64 a1, __int64 a2)
{
  __int64 SecurityCacheEntryForKcbStack; // rax
  __int64 v3; // rcx
  void *v4; // rdx

  if ( !CmpTrustedInstallerSid )
  {
    return 0;
  }
  SecurityCacheEntryForKcbStack = CmpGetSecurityCacheEntryForKcbStack(a1, a2, 0LL);
  if ( *(_BYTE *)(SecurityCacheEntryForKcbStack + 32) != 1 )
  {
    return 0;
  }
  if ( *(__int16 *)(SecurityCacheEntryForKcbStack + 34) >= 0 )
  {
    v4 = *(void **)(SecurityCacheEntryForKcbStack + 40);
  }
  else
  {
    v3 = *(unsigned int *)(SecurityCacheEntryForKcbStack + 36);
    if ( !(_DWORD)v3 )
    {
      return 0;
    }
    v4 = (void *)(v3 + SecurityCacheEntryForKcbStack + 32);
  }
  if ( v4 )
  {
    return RtlEqualSid(CmpTrustedInstallerSid, v4);
  }
  return 0;
}

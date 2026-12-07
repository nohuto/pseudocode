/*
 * XREFs of CmpCheckKcbStackAccess
 * Callers:
 *     CmpDoAccessCheckOnLayeredSubtree
 *     CmpSetKeySecurity
 *     CmRenameKey
 * Callees:
 *     CmpCheckKeySecurityDescriptorAccess
 *     CmpGetSecurityCacheEntryForKcbStack
 */

__int64 __fastcall CmpCheckKcbStackAccess(__int64 a1, __int64 a2, char a3, ACCESS_MASK a4, char a5)
{
  __int64 SecurityCacheEntryForKcbStack; // rax

  SecurityCacheEntryForKcbStack = CmpGetSecurityCacheEntryForKcbStack(a1, a2, 0LL);
  return CmpCheckKeySecurityDescriptorAccess((PSECURITY_DESCRIPTOR)(SecurityCacheEntryForKcbStack + 32), a3, a4, a5);
}

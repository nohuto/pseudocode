/*
 * XREFs of ??0CBrowserRegistryCache@@QEAA@XZ @ 0x18002F2F0
 * Callers:
 *     sub_1800011F0 @ 0x1800011F0 (sub_1800011F0.c)
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

CBrowserRegistryCache *__fastcall CBrowserRegistryCache::CBrowserRegistryCache(CBrowserRegistryCache *this)
{
  CBrowserRegistryCache *result; // rax

  stru_180716FA8.Ptr = 0LL;
  byte_180716FB0 = 0;
  memset_0(&g_BrowserRegistryCache, 0, sizeof(g_BrowserRegistryCache));
  dword_180716FB8 = -1;
  result = (CBrowserRegistryCache *)&g_BrowserRegistryCache;
  pv = 0LL;
  qword_180716FC8 = 0LL;
  qword_180716FD0 = 0LL;
  qword_180716FD8 = 0LL;
  return result;
}

/*
 * XREFs of sub_1800011F0 @ 0x1800011F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBrowserRegistryCache@@QEAA@XZ @ 0x18002F2F0 (--0CBrowserRegistryCache@@QEAA@XZ.c)
 */

int __fastcall sub_1800011F0(CBrowserRegistryCache *a1)
{
  CBrowserRegistryCache::CBrowserRegistryCache(a1);
  return atexit((void (__cdecl *)())CBrowserRegistryCache::~CBrowserRegistryCache);
}

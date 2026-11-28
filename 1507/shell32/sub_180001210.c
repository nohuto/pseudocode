/*
 * XREFs of sub_180001210 @ 0x180001210
 * Callers:
 *     <none>
 * Callees:
 *     ??0CVolumeInfoCache@@QEAA@XZ @ 0x1800AF05C (--0CVolumeInfoCache@@QEAA@XZ.c)
 */

int __fastcall sub_180001210(CVolumeInfoCache *a1)
{
  CVolumeInfoCache::CVolumeInfoCache(a1);
  return atexit((void (__cdecl *)())CVolumeInfoCache::~CVolumeInfoCache);
}

/*
 * XREFs of ??1CVolumeInfoCache@@QEAA@XZ @ 0x1800AF02C
 * Callers:
 *     j_??1CVolumeInfoCache@@QEAA@XZ @ 0x180177FD0 (j_--1CVolumeInfoCache@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CVolumeInfoCache::~CVolumeInfoCache(CVolumeInfoCache *this)
{
  if ( qword_180718058 )
  {
    CoTaskMemFree(qword_180718058);
    qword_180718058 = 0LL;
  }
  qword_180718060 = 0LL;
  qword_180718070 = 0LL;
}

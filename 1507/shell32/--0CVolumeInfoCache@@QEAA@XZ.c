/*
 * XREFs of ??0CVolumeInfoCache@@QEAA@XZ @ 0x1800AF05C
 * Callers:
 *     sub_180001210 @ 0x180001210 (sub_180001210.c)
 * Callees:
 *     ??0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18026A9D8 (--0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

CVolumeInfoCache *__fastcall CVolumeInfoCache::CVolumeInfoCache(CVolumeInfoCache *this)
{
  CVolumeInfoCache *result; // rax

  Microsoft::WRL::Wrappers::SRWLock::SRWLock((Microsoft::WRL::Wrappers::SRWLock *)g_spProcessEvent.Data4);
  result = (CVolumeInfoCache *)g_spProcessEvent.Data4;
  qword_180718058 = 0LL;
  qword_180718060 = 0LL;
  qword_180718068 = 0LL;
  qword_180718070 = 0LL;
  return result;
}

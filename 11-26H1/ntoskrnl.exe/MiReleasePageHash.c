/*
 * XREFs of MiReleasePageHash
 * Callers:
 *     MiAttemptChangePagingFileMaximum
 *     MiDeletePagefile
 *     MiPagefileMaximumChangePrepare
 *     MiTargetedPageFileReductionApc
 * Callees:
 *     MiReleasePtes
 */

unsigned __int64 __fastcall MiReleasePageHash(unsigned __int64 a1, unsigned int a2)
{
  return MiReleasePtes(
           (__int64)&qword_140E369E8,
           ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
           ((((_WORD)a2 * (_WORD)dword_140E3630C) & 0xFFF) != 0LL)
         + (unsigned int)((a2 * (unsigned __int64)(unsigned int)dword_140E3630C) >> 12));
}

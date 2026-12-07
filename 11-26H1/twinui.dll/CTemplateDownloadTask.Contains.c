/*
 * XREFs of ?Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z
 * Callers:
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z
 * Callees:
 *     ?BinarySearch@?$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPEBGPEA_K@Z
 */

bool __fastcall CTemplateDownloadTask::Contains(CTemplateDownloadTask *this, const unsigned __int16 *a2)
{
  unsigned __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  return (unsigned int)CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearch(
                         (_QWORD *)this + 2,
                         a2,
                         &v3) != -2147319765;
}

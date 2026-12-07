/*
 * XREFs of ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z
 * Callers:
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z
 * Callees:
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z
 *     ?BinarySearch@?$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPEBGPEA_K@Z
 */

__int64 __fastcall CTemplateDownloadTask::AddTemplate(CTemplateDownloadTask *this, const unsigned __int16 *a2)
{
  int v3; // ebx
  const unsigned __int16 *v5; // r8
  __int64 v6; // rax
  __int64 v7; // r14
  unsigned __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v9 = 0LL;
  if ( (unsigned int)CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearch(
                       (_QWORD *)this + 2,
                       a2,
                       &v9) == -2147319765 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( a2[v6] );
    v7 = v6 + 1;
    if ( (unsigned __int64)(v6 + 1 + *((_QWORD *)this + 9)) <= 0x800 )
    {
      v3 = TemplateDownloadHelpers::AddTemplateToArray((CTemplateDownloadTask *)((char *)this + 16), a2, v5);
      if ( v3 >= 0 )
      {
        *((_QWORD *)this + 9) += v7;
      }
    }
    else
    {
      return (unsigned int)-2147024774;
    }
  }
  return (unsigned int)v3;
}

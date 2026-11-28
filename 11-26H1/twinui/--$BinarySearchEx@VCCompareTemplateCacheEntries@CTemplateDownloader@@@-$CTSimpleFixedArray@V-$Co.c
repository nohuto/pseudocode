/*
 * XREFs of ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x180187F94
 * Callers:
 *     ?AddTemplateToInMemoryCache@CTemplateDownloader@@QEAAJPEBGPEBE_K@Z @ 0x1801894E4 (-AddTemplateToInMemoryCache@CTemplateDownloader@@QEAAJPEBGPEBE_K@Z.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x180189CA4 (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x18018A158 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x18018A978 (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     _wcsicmp @ 0x180106F60 (_wcsicmp.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  __int64 v4; // r14
  int v8; // esi
  int v9; // edx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r14
  int v13; // eax

  v4 = a1[1];
  *a4 = 0LL;
  v8 = -2147319765;
  if ( v4 )
  {
    v9 = 0;
    v10 = 0LL;
    v11 = 0LL;
    v12 = v4 - 1;
    v8 = 0;
    while ( v8 >= 0 )
    {
      v11 = (v12 + v10) >> 1;
      v13 = wcsicmp(*(const wchar_t **)(*(_QWORD *)(*a1 + 8 * v11) + 16LL), *(const wchar_t **)(*(_QWORD *)a3 + 16LL));
      v9 = v13;
      if ( v13 <= 0 )
      {
        if ( v13 >= 0 )
        {
          for ( ; v11; --v11 )
          {
            if ( wcsicmp(
                   *(const wchar_t **)(*(_QWORD *)(*a1 + 8 * v11 - 8) + 16LL),
                   *(const wchar_t **)(*(_QWORD *)a3 + 16LL)) )
            {
              break;
            }
          }
          *a4 = v11;
          return (unsigned int)v8;
        }
        v10 = v11 + 1;
      }
      else if ( v11 )
      {
        v12 = v11 - 1;
      }
      else
      {
        v8 = -2147319765;
      }
      if ( v12 < v10 )
        v8 = -2147319765;
    }
    if ( v9 >= 0 )
      v10 = v11;
    *a4 = v10;
  }
  return (unsigned int)v8;
}

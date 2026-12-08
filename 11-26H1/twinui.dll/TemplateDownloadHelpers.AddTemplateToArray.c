/*
 * XREFs of ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z
 * Callers:
 *     ?_AddAvailableTemplatesFromDirectory@CTemplateDownloader@@AEAAJPEBG0_N@Z
 *     ?_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z
 *     ?MarkTemplateContentValid@CTemplateDownloader@@QEAAJPEBG@Z
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator()
 * Callees:
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?BinarySearch@?$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPEBGPEA_K@Z
 */

__int64 __fastcall TemplateDownloadHelpers::AddTemplateToArray(
        TemplateDownloadHelpers *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  int inserted; // ebx
  __int64 v6; // rdx
  const WCHAR *v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]
  unsigned __int64 v11; // [rsp+70h] [rbp+30h] BYREF
  LPCWCH v12; // [rsp+78h] [rbp+38h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  inserted = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (LPVOID *)&v8,
               (__int64)a2,
               (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
  if ( inserted >= 0
    && (unsigned int)CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearch(
                       this,
                       a2,
                       &v11) == -2147319765 )
  {
    v12 = v8;
    v11 = 0LL;
    CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
      this,
      v6,
      &v12,
      &v11);
    inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                 this,
                 &v12,
                 v11);
    if ( inserted >= 0 )
    {
      v8 = 0LL;
      v10 = 0LL;
      v9 = 0LL;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return (unsigned int)inserted;
}

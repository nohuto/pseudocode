/*
 * XREFs of ??1?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@QEAA@XZ @ 0x18012C818
 * Callers:
 *     __lambda_aab4d01c120961147de3671397991d49_::operator()_::_1_::dtor$0 @ 0x1803C0FD5 (__lambda_aab4d01c120961147de3671397991d49_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_CUpdateFilesResultArray_IObjectArray___CCoSimpleArray_Microsoft::WRL::ComPtr_IStreamedFileDataRequestedCallback__4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IStreamedFileDataRequestedCallback_________::_1_::dtor$0 @ 0x1803C6830 (_Microsoft--WRL--Details--Make_CUpdateFilesResultArray_IObjectArray___CCoSimpleArray_Microsoft--.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::~ComPtr<CUpdateFilesResultArray>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::InternalRelease(a1);
}

/*
 * XREFs of ??1CPickerResults@@QEAA@XZ @ 0x180421258
 * Callers:
 *     _lambda_b6a5903c4771fd0e50f111a136760406_::operator() @ 0x1803BA138 (_lambda_b6a5903c4771fd0e50f111a136760406_--operator().c)
 *     __lambda_b6a5903c4771fd0e50f111a136760406_::operator()_::_1_::dtor$3 @ 0x1803BA3AE (__lambda_b6a5903c4771fd0e50f111a136760406_--operator()_--_1_--dtor$3.c)
 *     _lambda_db47f5f7614ace09bef8b566dadb1e38_::operator() @ 0x1803BA4F4 (_lambda_db47f5f7614ace09bef8b566dadb1e38_--operator().c)
 *     __lambda_db47f5f7614ace09bef8b566dadb1e38_::operator()_::_1_::dtor$3 @ 0x1803BA756 (__lambda_db47f5f7614ace09bef8b566dadb1e38_--operator()_--_1_--dtor$3.c)
 *     _lambda_db110ca000ba29e8bf3005023ac313a4_::operator() @ 0x180401C38 (_lambda_db110ca000ba29e8bf3005023ac313a4_--operator().c)
 *     __lambda_db110ca000ba29e8bf3005023ac313a4_::operator()_::_1_::dtor$3 @ 0x180401E80 (__lambda_db110ca000ba29e8bf3005023ac313a4_--operator()_--_1_--dtor$3.c)
 *     _lambda_e37950d0f926455d4fd8647f9c3e6e34_::operator() @ 0x180401E94 (_lambda_e37950d0f926455d4fd8647f9c3e6e34_--operator().c)
 *     __lambda_e37950d0f926455d4fd8647f9c3e6e34_::operator()_::_1_::dtor$3 @ 0x1804020B7 (__lambda_e37950d0f926455d4fd8647f9c3e6e34_--operator()_--_1_--dtor$3.c)
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18040BD78 (-ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUI.c)
 *     _CFilePickerInvoker::ShowAndPickSingle_::_1_::dtor$0 @ 0x18040BEE9 (_CFilePickerInvoker--ShowAndPickSingle_--_1_--dtor$0.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CPickerResults::~CPickerResults(CPickerResults *this)
{
  __int64 v1; // rsi
  __int64 i; // rsi
  __int64 v4; // rax
  __int64 v5; // r14
  void *v6; // rcx

  v1 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 2); i = (unsigned int)(i + 1) )
  {
    v4 = *((_QWORD *)this + 2);
    v5 = *(_QWORD *)(v4 + 8 * i);
    *(_QWORD *)(v4 + 8 * i) = 0LL;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = (void *)*((_QWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  CoTaskMemFree(v6);
  *((_QWORD *)this + 2) = 0LL;
}

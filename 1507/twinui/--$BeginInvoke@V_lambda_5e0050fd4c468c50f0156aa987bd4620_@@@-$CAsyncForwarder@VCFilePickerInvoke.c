/*
 * XREFs of ??$BeginInvoke@V_lambda_5e0050fd4c468c50f0156aa987bd4620_@@@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJ$$QEAV_lambda_5e0050fd4c468c50f0156aa987bd4620_@@PEAPEAVCFilePickerInvoker@@@Z @ 0x1803F8E04
 * Callers:
 *     _lambda_70f448eccc53cada75e69d16ca747ec7_::operator() @ 0x1804013B4 (_lambda_70f448eccc53cada75e69d16ca747ec7_--operator().c)
 *     _lambda_e37950d0f926455d4fd8647f9c3e6e34_::operator() @ 0x180401E94 (_lambda_e37950d0f926455d4fd8647f9c3e6e34_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800F72F0 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     _lambda_5e0050fd4c468c50f0156aa987bd4620_::operator() @ 0x180401348 (_lambda_5e0050fd4c468c50f0156aa987bd4620_--operator().c)
 */

__int64 __fastcall CAsyncForwarder<CFilePickerInvoker>::BeginInvoke<_lambda_5e0050fd4c468c50f0156aa987bd4620_>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  int v6; // ebx
  __int64 *v7; // rdi
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&SRWLock, (RTL_SRWLOCK *)(a1 + 32));
  if ( *(_BYTE *)(a1 + 48) )
  {
    v6 = -2147023673;
  }
  else
  {
    v7 = (__int64 *)(a1 + 40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
    v6 = lambda_5e0050fd4c468c50f0156aa987bd4620_::operator()(a2, v7);
    if ( v6 >= 0 )
    {
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v7);
      v6 = 0;
      *a3 = *v7;
    }
  }
  ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)v6;
}

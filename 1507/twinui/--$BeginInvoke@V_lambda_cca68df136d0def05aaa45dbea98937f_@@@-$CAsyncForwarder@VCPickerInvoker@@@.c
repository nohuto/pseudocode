/*
 * XREFs of ??$BeginInvoke@V_lambda_cca68df136d0def05aaa45dbea98937f_@@@?$CAsyncForwarder@VCPickerInvoker@@@@QEAAJ$$QEAV_lambda_cca68df136d0def05aaa45dbea98937f_@@PEAPEAVCPickerInvoker@@@Z @ 0x1803AF878
 * Callers:
 *     _lambda_b6a5903c4771fd0e50f111a136760406_::operator() @ 0x1803BA138 (_lambda_b6a5903c4771fd0e50f111a136760406_--operator().c)
 *     _lambda_db47f5f7614ace09bef8b566dadb1e38_::operator() @ 0x1803BA4F4 (_lambda_db47f5f7614ace09bef8b566dadb1e38_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800F72F0 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     _lambda_cca68df136d0def05aaa45dbea98937f_::operator() @ 0x1803BABBC (_lambda_cca68df136d0def05aaa45dbea98937f_--operator().c)
 */

__int64 __fastcall CAsyncForwarder<CPickerInvoker>::BeginInvoke<_lambda_cca68df136d0def05aaa45dbea98937f_>(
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
    v6 = lambda_cca68df136d0def05aaa45dbea98937f_::operator()(a2, v7);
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

/*
 * XREFs of ??$MakeAndInitialize@VCMotionBackgroundData@@V1@AEAPEBEAEAI@Details@WRL@Microsoft@@YAJPEAPEAVCMotionBackgroundData@@AEAPEBEAEAI@Z @ 0x18055E29C
 * Callers:
 *     ??$MakeAndInitialize@VCMotionBackgroundData@@V1@AEAPEBEAEAI@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMotionBackgroundData@@@WRL@Microsoft@@@012@AEAPEBEAEAI@Z @ 0x18055E358 (--$MakeAndInitialize@VCMotionBackgroundData@@V1@AEAPEBEAEAI@Details@WRL@Microsoft@@YAJV-$ComPtrR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??0CMotionBackgroundData@@QEAA@XZ @ 0x18056125C (--0CMotionBackgroundData@@QEAA@XZ.c)
 *     ?_Load@CMotionBackgroundData@@AEAAJXZ @ 0x1805614C4 (-_Load@CMotionBackgroundData@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMotionBackgroundData,CMotionBackgroundData,unsigned char const * &,unsigned int &>(
        CMotionBackgroundData **a1,
        __int64 *a2,
        unsigned int *a3)
{
  void *v6; // rax
  int v7; // edi
  CMotionBackgroundData *v8; // rax
  __int64 v9; // rcx
  CMotionBackgroundData *v10; // rbx
  __int64 v11; // rax
  CMotionBackgroundData *v13; // [rsp+30h] [rbp+8h] BYREF
  void *v14; // [rsp+48h] [rbp+20h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  if ( v6 )
  {
    v8 = CMotionBackgroundData::CMotionBackgroundData((CMotionBackgroundData *)v6);
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v13, (__int64)v8);
    v9 = *a3;
    v10 = v13;
    v11 = *a2;
    v14 = 0LL;
    *((_QWORD *)v13 + 5) = v9;
    *((_QWORD *)v10 + 6) = v11;
    v7 = CMotionBackgroundData::_Load(v10);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v13);
      v7 = 0;
      *a1 = v10;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v7;
}

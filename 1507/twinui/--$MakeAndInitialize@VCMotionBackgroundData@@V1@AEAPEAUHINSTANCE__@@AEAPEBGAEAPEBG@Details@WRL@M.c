/*
 * XREFs of ??$MakeAndInitialize@VCMotionBackgroundData@@V1@AEAPEAUHINSTANCE__@@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCMotionBackgroundData@@AEAPEAUHINSTANCE__@@AEAPEBG2@Z @ 0x18055E1D8
 * Callers:
 *     ?_CreateData@CMotionBackground@@CAJPEAPEAVCMotionBackgroundData@@PEBGPEAUHINSTANCE__@@11@Z @ 0x18055FC74 (-_CreateData@CMotionBackground@@CAJPEAPEAVCMotionBackgroundData@@PEBGPEAUHINSTANCE__@@11@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??0CMotionBackgroundData@@QEAA@XZ @ 0x18056125C (--0CMotionBackgroundData@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CMotionBackgroundData@@QEAAJPEAUHINSTANCE__@@PEBG1@Z @ 0x180561324 (-RuntimeClassInitialize@CMotionBackgroundData@@QEAAJPEAUHINSTANCE__@@PEBG1@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMotionBackgroundData,CMotionBackgroundData,HINSTANCE__ * &,unsigned short const * &,unsigned short const * &>(
        CMotionBackgroundData **a1,
        HINSTANCE *a2,
        const WCHAR **a3,
        const WCHAR **a4)
{
  void *v8; // rax
  int v9; // edi
  CMotionBackgroundData *v10; // rax
  const WCHAR *v11; // r9
  CMotionBackgroundData *v12; // rbx
  const WCHAR *v13; // r8
  HINSTANCE v14; // rdx
  void *v16; // [rsp+20h] [rbp-18h] BYREF
  CMotionBackgroundData *v17; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v8 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v8;
  if ( v8 )
  {
    v10 = CMotionBackgroundData::CMotionBackgroundData((CMotionBackgroundData *)v8);
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v17, (__int64)v10);
    v11 = *a4;
    v12 = v17;
    v13 = *a3;
    v14 = *a2;
    v16 = 0LL;
    v9 = CMotionBackgroundData::RuntimeClassInitialize(v17, v14, v13, v11);
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v17);
      v9 = 0;
      *a1 = v12;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v9;
}

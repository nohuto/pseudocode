/*
 * XREFs of ??$MakeAndInitialize@VCMotionBackgroundData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCMotionBackgroundData@@AEAPEBG@Z @ 0x18055E39C
 * Callers:
 *     ?_CreateData@CMotionBackground@@CAJPEAPEAVCMotionBackgroundData@@PEBGPEAUHINSTANCE__@@11@Z @ 0x18055FC74 (-_CreateData@CMotionBackground@@CAJPEAPEAVCMotionBackgroundData@@PEBGPEAUHINSTANCE__@@11@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??0CMotionBackgroundData@@QEAA@XZ @ 0x18056125C (--0CMotionBackgroundData@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CMotionBackgroundData@@QEAAJPEBG@Z @ 0x18056145C (-RuntimeClassInitialize@CMotionBackgroundData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMotionBackgroundData,CMotionBackgroundData,unsigned short const * &>(
        CMotionBackgroundData **a1,
        const WCHAR **a2)
{
  void *v4; // rax
  int v5; // edi
  CMotionBackgroundData *v6; // rax
  const WCHAR *v7; // rdx
  CMotionBackgroundData *v8; // rbx
  CMotionBackgroundData *v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v4 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  if ( v4 )
  {
    v6 = CMotionBackgroundData::CMotionBackgroundData((CMotionBackgroundData *)v4);
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v10, (__int64)v6);
    v7 = *a2;
    v8 = v10;
    v11 = 0LL;
    v5 = CMotionBackgroundData::RuntimeClassInitialize(v10, v7);
    if ( v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
      v5 = 0;
      *a1 = v8;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v5;
}

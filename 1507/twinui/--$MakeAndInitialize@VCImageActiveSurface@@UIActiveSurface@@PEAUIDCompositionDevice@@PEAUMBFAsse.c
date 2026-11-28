/*
 * XREFs of ??$MakeAndInitialize@VCImageActiveSurface@@UIActiveSurface@@PEAUIDCompositionDevice@@PEAUMBFAsset@@AEAPEAVCMotionBackgroundData@@AEAKAEAK@Details@WRL@Microsoft@@YAJPEAPEAUIActiveSurface@@$$QEAPEAUIDCompositionDevice@@$$QEAPEAUMBFAsset@@AEAPEAVCMotionBackgroundData@@AEAK4@Z @ 0x18055DFEC
 * Callers:
 *     ??$MakeAndInitialize@VCImageActiveSurface@@UIActiveSurface@@PEAUIDCompositionDevice@@PEAUMBFAsset@@AEAPEAVCMotionBackgroundData@@AEAKAEAK@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIActiveSurface@@@WRL@Microsoft@@@012@$$QEAPEAUIDCompositionDevice@@$$QEAPEAUMBFAsset@@AEAPEAVCMotionBackgroundData@@AEAK4@Z @ 0x18055E0B8 (--$MakeAndInitialize@VCImageActiveSurface@@UIActiveSurface@@PEAUIDCompositionDevice_ea_18055E0B8.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIUnknown@@U?$InterfaceList@UIActiveSurface@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIUnknown@@U?$InterfaceList@UIActiveSurface@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18055DE2C (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIUnknown@@U-$InterfaceList@UIActiveSurface@@VNil@Deta.c)
 *     ??0CImageActiveSurface@@QEAA@XZ @ 0x18055E5BC (--0CImageActiveSurface@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@U?$InterfaceList@UIActiveSurface@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18055F600 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@U-$InterfaceList@UIActiveSurfac_ea_18055F600.c)
 *     ?RuntimeClassInitialize@CImageActiveSurface@@QEAAJPEAUIDCompositionDevice@@PEBUMBFAsset@@PEAVCMotionBackgroundData@@KK@Z @ 0x1805630E4 (-RuntimeClassInitialize@CImageActiveSurface@@QEAAJPEAUIDCompositionDevice@@PEBUMBFAsset@@PEAVCMo.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImageActiveSurface,IActiveSurface,IDCompositionDevice *,MBFAsset *,CMotionBackgroundData * &,unsigned long &,unsigned long &>(
        _QWORD *a1,
        struct IDCompositionDevice **a2,
        const struct MBFAsset **a3,
        struct CMotionBackgroundData **a4,
        unsigned int *a5,
        unsigned int *a6)
{
  __int64 v8; // rbx
  void *v11; // rax
  int v12; // edi
  CImageActiveSurface *v13; // rax
  struct CMotionBackgroundData *v14; // r9
  const struct MBFAsset *v15; // r8
  struct IDCompositionDevice *v16; // rdx
  void *v18; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v11 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v11;
  if ( v11 )
  {
    v13 = CImageActiveSurface::CImageActiveSurface((CImageActiveSurface *)v11);
    v14 = *a4;
    v8 = (__int64)v13;
    v15 = *a3;
    v16 = *a2;
    v18 = 0LL;
    v12 = CImageActiveSurface::RuntimeClassInitialize(v13, v16, v15, v14, *a5, *a6);
    if ( v12 >= 0 )
      v12 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::InterfaceList<IActiveSurface,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
              v8,
              &GUID_c05056f4_991c_48e3_93a8_5226caa22cb0,
              a1);
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v18);
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::InterfaceList<IActiveSurface,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v8);
  return (unsigned int)v12;
}

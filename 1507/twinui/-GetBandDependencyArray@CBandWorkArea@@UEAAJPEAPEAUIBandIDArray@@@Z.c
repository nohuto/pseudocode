/*
 * XREFs of ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x1800C4340
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x1800C2194 (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ??$Make@VCBandIDArray@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBandIDArray@@@12@XZ @ 0x1800C20E4 (--$Make@VCBandIDArray@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCBandIDArray@@@12@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBandIDArray@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C2540 (-Release@-$RuntimeClass@U-$InterfaceList@UIBandIDArray@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     DSA_Clone @ 0x1800E4830 (DSA_Clone.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBandWorkArea::GetBandDependencyArray(CBandWorkArea *this, struct IBandIDArray **a2)
{
  struct _DSA *v2; // rbp
  unsigned int v3; // esi
  CBandIDArray *v5; // rbx
  HDSA v6; // rax
  volatile int *v7; // rdx
  __int64 (__fastcall *v8)(__int64 *, __int64, __int64 **); // rbp
  __int64 (__fastcall *v9)(CBandIDArray *, volatile int *); // rdi
  CBandIDArray *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = (struct _DSA *)*((_QWORD *)this + 3);
  v3 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CBandIDArray>(&v11);
  v5 = v11;
  if ( v11 )
  {
    v6 = DSA_Clone(v2);
    *((_QWORD *)v5 + 2) = v6;
    if ( v6 )
    {
      v8 = **(__int64 (__fastcall ***)(__int64 *, __int64, __int64 **))v5;
      if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        *a2 = 0LL;
        if ( InlineIsEqualGUID(&GUID_fe1989fd_9fca_4844_a65c_dcce0c9f4d2e, &GUID_fe1989fd_9fca_4844_a65c_dcce0c9f4d2e) )
        {
          *a2 = v5;
          (*(void (__fastcall **)(CBandIDArray *))(*(_QWORD *)v5 + 8LL))(v5);
        }
      }
      else
      {
        v8((__int64 *)v5, (__int64)&GUID_fe1989fd_9fca_4844_a65c_dcce0c9f4d2e, (__int64 **)a2);
      }
    }
    else
    {
      v3 = -2147024882;
    }
    v9 = *(__int64 (__fastcall **)(CBandIDArray *, volatile int *))(*(_QWORD *)v5 + 16LL);
    if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v5,
        v7);
    else
      ((void (__fastcall *)(CBandIDArray *))v9)(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}

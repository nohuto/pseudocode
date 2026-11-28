/*
 * XREFs of ??$MakeAndInitialize@VCNotificationElementFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18034E440
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCNotificationElementFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18034ECB0 (-CreateInstance@-$SimpleClassFactory@VCNotificationElementFactory@@$0A@@WRL@Microsoft@@UEAAJPEAU.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??0CNotificationElementFactory@@QEAA@XZ @ 0x18034E62C (--0CNotificationElementFactory@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNotificationElementFactory,IUnknown>(_QWORD *a1)
{
  __int64 (__fastcall ***v1)(_QWORD, GUID *, _QWORD *); // rbx
  void *v3; // rax
  CNotificationElementFactory *v4; // rax
  unsigned int v5; // esi
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v1 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  if ( v3 )
  {
    v4 = CNotificationElementFactory::CNotificationElementFactory((CNotificationElementFactory *)v3);
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v7, (__int64)v4);
    v8 = 0LL;
    v1 = v7;
    v5 = (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v8);
  if ( v1 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v1)[2])(v1);
  return v5;
}

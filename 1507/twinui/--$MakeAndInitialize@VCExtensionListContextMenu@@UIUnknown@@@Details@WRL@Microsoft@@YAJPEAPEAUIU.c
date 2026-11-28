/*
 * XREFs of ??$MakeAndInitialize@VCExtensionListContextMenu@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801CD31C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCExtensionListContextMenu@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CD8A0 (-CreateInstance@-$SimpleClassFactory@VCExtensionListContextMenu@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110570 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@M.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CExtensionListContextMenu@@QEAA@XZ @ 0x1801CD604 (--0CExtensionListContextMenu@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAAXPEAVCExtensionListContextMenu@@@Z @ 0x1801CD864 (-Attach@-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAAXPEAVCExtensionListContextMenu@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CExtensionListContextMenu,IUnknown>(__int64 *a1)
{
  __int64 v1; // rbx
  void *v3; // rax
  CExtensionListContextMenu *v4; // rax
  const GUID *v5; // rcx
  int IsEqualGUID; // eax
  unsigned int v7; // esi
  volatile int *v8; // rdx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v1 = 0LL;
  v10 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v3;
  if ( v3 )
  {
    v4 = CExtensionListContextMenu::CExtensionListContextMenu((CExtensionListContextMenu *)v3);
    Microsoft::WRL::ComPtr<CExtensionListContextMenu>::Attach(&v10, v4);
    v11 = 0LL;
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v1 = v10;
      *a1 = v10;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
      v7 = 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID(v5, &GUID_ebde7087_3381_4027_905f_32b86bc48364);
      v1 = v10;
      if ( IsEqualGUID )
      {
        *a1 = v10;
        v7 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
      }
      else
      {
        v7 = -2147467262;
      }
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
  if ( v1 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v1,
      v8);
  return v7;
}

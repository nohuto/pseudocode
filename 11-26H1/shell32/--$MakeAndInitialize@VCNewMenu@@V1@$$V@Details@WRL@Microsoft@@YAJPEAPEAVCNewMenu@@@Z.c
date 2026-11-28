/*
 * XREFs of ??$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNewMenu@@@Z @ 0x18004A5B0
 * Callers:
 *     CNewMenu_CreateInstance @ 0x180049D70 (CNewMenu_CreateInstance.c)
 * Callees:
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004901C (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ @ 0x180049F8C (-InternalRelease@-$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$ChainInterfaces@UIContextMenu3@@UIContextMenu2@@UIContextMenu@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIShellExtInit@@UIFileOperationProgressSink@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004A150 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSi.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18004A514 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??0CNewMenu@@QEAA@XZ @ 0x18004A660 (--0CNewMenu@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CNewMenu@@QEAAJXZ @ 0x18004A754 (-RuntimeClassInitialize@CNewMenu@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNewMenu,CNewMenu,>(CNewMenu **a1)
{
  CNewMenu *v2; // rax
  CNewMenu *v4; // rbx
  volatile int *v5; // rdx
  int v6; // esi
  CNewMenu *v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (CNewMenu *)operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return 2147942414LL;
  v4 = CNewMenu::CNewMenu(v2);
  v7 = v4;
  v8 = 0LL;
  v6 = CNewMenu::RuntimeClassInitialize(v4);
  if ( v6 < 0 )
  {
    Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease((__int64 *)&v7);
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v8);
    return (unsigned int)v6;
  }
  else
  {
    if ( v4 )
      Microsoft::WRL::Details::SafeUnknownIncrementReference((CNewMenu *)((char *)v4 + 52), v5);
    *a1 = v4;
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,Microsoft::WRL::ChainInterfaces<IContextMenu3,IContextMenu2,IContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellExtInit,IFileOperationProgressSink>::Release(
        (__int64)v4,
        v5);
    return 0LL;
  }
}

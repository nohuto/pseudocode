/*
 * XREFs of ??$MakeAndInitialize@VCPopupCommand@@UIPopupCommand@@AEAPEAUIPopupCommandHandler@@AEAIAEAPEAUHINSTANCE__@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@AEAPEAUIPopupCommandHandler@@AEAIAEAPEAUHINSTANCE__@@2@Z @ 0x1802C72A8
 * Callers:
 *     ?Create@CPopupCommand@@SAJPEAUIPopupWindow@@PEAUIPopupCommandHandler@@IPEAUHINSTANCE__@@IPEAPEAUIPopupCommand@@@Z @ 0x1802C742C (-Create@CPopupCommand@@SAJPEAUIPopupWindow@@PEAUIPopupCommandHandler@@IPEAUHINSTANCE__@@IPEAPEAU.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1801C8630 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@VNil@Details@23@V5623@.c)
 *     ?RuntimeClassInitialize@CPopupCommand@@QEAAJPEAUIPopupCommandHandler@@IPEAUHINSTANCE__@@I@Z @ 0x1802C74A8 (-RuntimeClassInitialize@CPopupCommand@@QEAAJPEAUIPopupCommandHandler@@IPEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPopupCommand,IPopupCommand,IPopupCommandHandler * &,unsigned int &,HINSTANCE__ * &,unsigned int &>(
        _QWORD *a1,
        struct IPopupCommandHandler **a2,
        unsigned int *a3,
        HINSTANCE *a4,
        unsigned int *a5)
{
  _QWORD *v7; // rbx
  void *v10; // rax
  _QWORD *v11; // rdi
  int v12; // esi
  void *v14; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v10 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v10;
  v11 = v10;
  if ( v10 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v10);
    v14 = 0LL;
    *v11 = &CPopupCommand::`vftable';
    v11[2] = 0LL;
    *((_DWORD *)v11 + 6) = 0;
    v11[4] = 0LL;
    v11[5] = 0LL;
    v11[6] = 0LL;
    v7 = v11;
    v12 = CPopupCommand::RuntimeClassInitialize((CPopupCommand *)v11, *a2, *a3, *a4, *a5);
    if ( v12 >= 0 )
      v12 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v11)(
              v11,
              &GUID_4452ce09_0488_4ca7_a896_c4f140907549,
              a1);
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v14);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  return (unsigned int)v12;
}

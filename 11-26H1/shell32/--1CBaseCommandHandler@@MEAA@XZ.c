/*
 * XREFs of ??1CBaseCommandHandler@@MEAA@XZ @ 0x18059C294
 * Callers:
 *     ??1CLambdaCommandHandler@@UEAA@XZ @ 0x18059C2D0 (--1CLambdaCommandHandler@@UEAA@XZ.c)
 *     ??_ECBaseCommandHandler@@MEAAPEAXI@Z @ 0x18059C300 (--_ECBaseCommandHandler@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CBaseCommandHandler::~CBaseCommandHandler(CBaseCommandHandler *this)
{
  *(_QWORD *)this = &CBaseCommandHandler::`vftable'{for `IPopupCommandHandler'};
  *((_QWORD *)this + 1) = &CBaseCommandHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPopupCommand>'};
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
}

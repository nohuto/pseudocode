/*
 * XREFs of ??1HWNDFloat@@UEAA@XZ @ 0x180231668
 * Callers:
 *     ??_GCAppControlHost@@UEAAPEAXI@Z @ 0x1801C5C30 (--_GCAppControlHost@@UEAAPEAXI@Z.c)
 *     ??_EHWNDFloat@@UEAAPEAXI@Z @ 0x18039FBA0 (--_EHWNDFloat@@UEAAPEAXI@Z.c)
 *     ??1CEditElement@@MEAA@XZ @ 0x1803AE254 (--1CEditElement@@MEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall HWNDFloat::~HWNDFloat(HWNDFloat *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &HWNDFloat::`vftable';
  v2 = *((_QWORD *)this + 39);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 224LL))(v2);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 16LL))(*((_QWORD *)this + 39));
    *((_QWORD *)this + 39) = 0LL;
  }
  DirectUI::ElementWithHWND::~ElementWithHWND(this);
}

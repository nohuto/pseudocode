/*
 * XREFs of ??1CHyperlinkPropertyControl@@EEAA@XZ @ 0x180434A24
 * Callers:
 *     ??_ECHyperlinkPropertyControl@@EEAAPEAXI@Z @ 0x180434CD0 (--_ECHyperlinkPropertyControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x180094DFC (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CHyperlinkPropertyControl::~CHyperlinkPropertyControl(CHyperlinkPropertyControl *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CHyperlinkPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CHyperlinkPropertyControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CHyperlinkPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CHyperlinkPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CHyperlinkPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CHyperlinkPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CHyperlinkPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 41) = &CHyperlinkPropertyControl::`vftable';
  *((_DWORD *)this + 49) = 1000;
  *((_DWORD *)this + 88) = 1;
  CoTaskMemFree(*((LPVOID *)this + 43));
  SafeDestroyWindow((HWND *)this + 42);
  v2 = *((_QWORD *)this + 46);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 46) + 16LL))(*((_QWORD *)this + 46));
  }
  CPropertyControlBase::~CPropertyControlBase(this);
}

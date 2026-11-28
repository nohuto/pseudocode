/*
 * XREFs of ?AdjustWindowRectHF@CEditElement@@UEAAXPEAUtagRECT@@@Z @ 0x1803AE2F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CEditElement::AdjustWindowRectHF(CEditElement *this, struct tagRECT *a2)
{
  HWND v3; // rcx
  HWND Parent; // rax
  __int64 v6; // rdi
  void (__fastcall *v7)(__int64, _QWORD, struct tagRECT *, tagRECT *, int); // rbx
  bool KeyWithin; // al
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  v3 = (HWND)*((_QWORD *)this + 27);
  Rect = 0LL;
  Parent = GetParent(v3);
  GetClientRect(Parent, &Rect);
  v6 = *((_QWORD *)this + 47);
  v7 = *(void (__fastcall **)(__int64, _QWORD, struct tagRECT *, tagRECT *, int))(*(_QWORD *)v6 + 80LL);
  KeyWithin = DirectUI::Element::GetKeyWithin(this);
  v7(v6, *((_QWORD *)this + 27), a2, &Rect, 2 * KeyWithin + 2);
}

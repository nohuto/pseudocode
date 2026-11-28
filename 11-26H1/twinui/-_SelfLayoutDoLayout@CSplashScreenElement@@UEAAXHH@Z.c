/*
 * XREFs of ?_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z @ 0x18034C540
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1801626A8 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSplashScreenElement::_SelfLayoutDoLayout(CSplashScreenElement *this, int a2, int a3)
{
  char *v3; // rdi
  __int64 v4; // rax
  void (__fastcall *v6)(char *, float *); // rax
  struct DirectUI::Element *Root; // rax
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rbx
  __int64 v13; // rsi
  void (__fastcall *v14)(__int64, _QWORD); // rbx
  unsigned int v15; // eax
  unsigned int v16; // [rsp+20h] [rbp-48h] BYREF
  float v17[2]; // [rsp+28h] [rbp-40h] BYREF
  float v18[4]; // [rsp+30h] [rbp-38h] BYREF

  v3 = (char *)this + 208;
  v4 = *((_QWORD *)this + 26);
  v16 = 100;
  v6 = *(void (__fastcall **)(char *, float *))(v4 + 16);
  v17[0] = (float)a2;
  v17[1] = (float)a3;
  v6((char *)this + 208, v17);
  Root = DirectUI::Element::GetRoot(this);
  v8 = element_cast<DirectUI::HWNDElement>((__int64)Root);
  v9 = v8;
  if ( v8 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 360LL))(v8);
    GetScaleFactorForWindow(v10, &v16);
    (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)v3 + 8LL))(v3, v16);
  }
  v11 = StrToID(L"eltAppImage");
  Descendent = DirectUI::Element::FindDescendent(this, v11);
  if ( Descendent )
  {
    (*(void (__fastcall **)(char *, float *))(*(_QWORD *)v3 + 32LL))(v3, v18);
    DirectUI::Element::_UpdateLayoutPosition(Descendent, (int)v18[0], (int)v18[1]);
    DirectUI::Element::_UpdateLayoutSize(Descendent, (int)v18[2], (int)v18[3]);
  }
  v13 = *((_QWORD *)this + 25);
  if ( v13 )
  {
    if ( v9 )
    {
      v14 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 64LL);
      v15 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v3 + 48LL))(v3);
      v14(v13, v15);
    }
  }
}

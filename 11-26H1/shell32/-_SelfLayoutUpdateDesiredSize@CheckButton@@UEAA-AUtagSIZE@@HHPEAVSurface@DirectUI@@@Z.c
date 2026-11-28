/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@CheckButton@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x1801B7320
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
struct tagSIZE __fastcall CheckButton::_SelfLayoutUpdateDesiredSize(
        CheckButton *this,
        __int64 a2,
        int a3,
        struct DirectUI::Surface *a4)
{
  unsigned int v4; // r15d
  __int64 *v8; // rax
  __int64 v9; // rdx
  _DWORD *Children; // rax
  DirectUI::Value *v11; // rcx
  DirectUI::Element **v13; // rdi
  DirectUI::Element *v14; // rdi
  const struct tagRECT *Margin; // rbx
  int v16; // eax
  DirectUI::Value *v17; // rcx
  struct DirectUI::Value *v18; // [rsp+30h] [rbp-20h] BYREF
  DirectUI::Value *v19; // [rsp+38h] [rbp-18h] BYREF
  int v20; // [rsp+40h] [rbp-10h] BYREF
  int v21; // [rsp+44h] [rbp-Ch]

  v4 = (unsigned int)a4;
  v8 = (__int64 *)(*(__int64 (__fastcall **)(CheckButton *, int *))(*(_QWORD *)this + 120LL))(this, &v20);
  v9 = *v8;
  *((_QWORD *)this + 27) = *v8;
  *(_QWORD *)a2 = v9;
  v19 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v19);
  if ( Children )
  {
    v18 = 0LL;
    v13 = (DirectUI::Element **)(Children + 2);
    if ( (*Children & 0x10000000) != 0 )
      v13 = (DirectUI::Element **)*v13;
    v14 = *v13;
    Margin = DirectUI::Element::GetMargin(v14, &v18);
    DirectUI::Element::_UpdateDesiredSize(v14, (unsigned int)&v20, a3 - Margin->left, (struct DirectUI::Surface *)v4);
    *(_DWORD *)a2 += v20 + Margin->left;
    v16 = v21;
    if ( *(_DWORD *)(a2 + 4) > v21 )
      v16 = *(_DWORD *)(a2 + 4);
    *(_DWORD *)(a2 + 4) = v16;
    v17 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      DirectUI::Value::Release(v17);
    }
  }
  v11 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    DirectUI::Value::Release(v11);
  }
  return (struct tagSIZE)a2;
}

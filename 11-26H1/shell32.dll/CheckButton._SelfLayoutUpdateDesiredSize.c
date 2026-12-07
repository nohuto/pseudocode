/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@CheckButton@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
struct tagSIZE __fastcall CheckButton::_SelfLayoutUpdateDesiredSize(
        CheckButton *this,
        __int64 a2,
        int a3,
        struct DirectUI::Surface *a4,
        __int64 a5)
{
  unsigned int v5; // r15d
  __int64 *v9; // rax
  __int64 v10; // rdx
  _DWORD *Children; // rax
  __int64 v12; // rcx
  __int64 *v14; // rdi
  __int64 v15; // rdi
  _DWORD *Margin; // rbx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  int v21; // [rsp+40h] [rbp-10h] BYREF
  int v22; // [rsp+44h] [rbp-Ch]

  v5 = (unsigned int)a4;
  v9 = (__int64 *)(*(__int64 (__fastcall **)(CheckButton *, int *))(*(_QWORD *)this + 120LL))(this, &v21);
  v10 = *v9;
  *((_QWORD *)this + 27) = *v9;
  *(_QWORD *)a2 = v10;
  v20 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)this, (__int64)&v20);
  if ( Children )
  {
    v19 = 0LL;
    v14 = (__int64 *)(Children + 2);
    if ( (*Children & 0x10000000) != 0 )
    {
      v14 = (__int64 *)*v14;
    }
    v15 = *v14;
    Margin = (_DWORD *)DirectUI::Element::GetMargin(v15, (__int64)&v19);
    DirectUI::Element::_UpdateDesiredSize(v15, (__int64)&v21, (unsigned int)(a3 - *Margin), v5, a5);
    *(_DWORD *)a2 += v21 + *Margin;
    v17 = v22;
    if ( *(_DWORD *)(a2 + 4) > v22 )
    {
      v17 = *(_DWORD *)(a2 + 4);
    }
    *(_DWORD *)(a2 + 4) = v17;
    v18 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      DirectUI::Value::Release(v18);
    }
  }
  v12 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    DirectUI::Value::Release(v12);
  }
  return (struct tagSIZE)a2;
}

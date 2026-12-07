/*
 * XREFs of ?v_HasTooltip@CStaticPropertyControl@@EEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?v_GetDrawClientRect@CStaticPropertyControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z
 *     ?v_HasTooltip@CPropertyControlBase@@MEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HDC __fastcall CStaticPropertyControl::v_HasTooltip(CStaticPropertyControl *this)
{
  bool v1; // zf
  HWND v3; // rdx
  HDC result; // rax
  HDC v5; // rdi
  unsigned int v6; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v7[2]; // [rsp+38h] [rbp-28h] BYREF
  struct tagRECT v8; // [rsp+40h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 42) == 0LL;
  v6 = 0;
  if ( v1 )
  {
    return (HDC)CPropertyControlBase::v_HasTooltip(this);
  }
  v3 = (HWND)*((_QWORD *)this + 14);
  if ( !v3 )
  {
    return (HDC)CPropertyControlBase::v_HasTooltip(this);
  }
  v8 = 0LL;
  CStaticPropertyControl::v_GetDrawClientRect(this, v3, 0LL, &v8);
  result = GetDC(*((HWND *)this + 14));
  v5 = result;
  if ( result )
  {
    v7[0] = v8.right - v8.left;
    v7[1] = v8.bottom - v8.top;
    (*(void (__fastcall **)(_QWORD, HDC, _DWORD *, unsigned int *))(**((_QWORD **)this + 42) + 160LL))(
      *((_QWORD *)this + 42),
      result,
      v7,
      &v6);
    ReleaseDC(*((HWND *)this + 14), v5);
    return (HDC)v6;
  }
  return result;
}

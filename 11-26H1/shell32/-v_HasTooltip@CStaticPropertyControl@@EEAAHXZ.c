/*
 * XREFs of ?v_HasTooltip@CStaticPropertyControl@@EEAAHXZ @ 0x1804466D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?v_GetDrawClientRect@CStaticPropertyControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z @ 0x180446600 (-v_GetDrawClientRect@CStaticPropertyControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z.c)
 *     ?v_HasTooltip@CPropertyControlBase@@MEAAHXZ @ 0x1804CB940 (-v_HasTooltip@CPropertyControlBase@@MEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    return (HDC)CPropertyControlBase::v_HasTooltip(this);
  v3 = (HWND)*((_QWORD *)this + 14);
  if ( !v3 )
    return (HDC)CPropertyControlBase::v_HasTooltip(this);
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

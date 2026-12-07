/*
 * XREFs of ?v_OnGetName@CPropertyControlBase@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShellConstructMessageStringW
 */

__int64 __fastcall CPropertyControlBase::v_OnGetName(CPropertyControlBase *this, unsigned __int16 **a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  const unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rdi
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = -2147418113;
  if ( *((_QWORD *)this + 9) )
  {
    v4 = *((_QWORD *)this + 9);
    pv = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v4 + 48LL))(v4, &pv);
    if ( v3 >= 0 )
    {
      v3 = -2147024882;
      v5 = (const unsigned __int16 *)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x421D, pv);
      v6 = (unsigned __int16 *)v5;
      if ( v5 )
      {
        v3 = SHSysAllocString(v5, a2);
        LocalFree(v6);
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v3;
}

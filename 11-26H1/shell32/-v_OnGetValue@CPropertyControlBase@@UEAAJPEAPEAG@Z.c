/*
 * XREFs of ?v_OnGetValue@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x1804CBB20
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x18014C924 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::v_OnGetValue(CPropertyControlBase *this, unsigned __int16 **a2)
{
  int v3; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = -2147418113;
  if ( *((_QWORD *)this + 9) )
  {
    pv = 0LL;
    v3 = (*(__int64 (__fastcall **)(char *, LPVOID *))(*((_QWORD *)this + 7) + 152LL))((char *)this + 56, &pv);
    if ( v3 >= 0 )
    {
      v3 = SHSysAllocString((const unsigned __int16 *)pv, a2);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v3;
}

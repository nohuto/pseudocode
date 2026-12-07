/*
 * XREFs of ?v_OnGetValue@CPropertyControlBase@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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

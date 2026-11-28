/*
 * XREFs of ?GetIconLocation@CShortcut@@UEAAJPEAPEAGPEAH@Z @ 0x180554960
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x18014C924 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShortcut::GetIconLocation(CShortcut *this, unsigned __int16 **a2, int *a3)
{
  __int64 result; // rax
  unsigned __int16 v5[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 4) )
    return 2147942405LL;
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, int *))(**((_QWORD **)this + 10) + 128LL))(
             *((_QWORD *)this + 10),
             v5,
             260LL,
             a3);
  if ( (int)result >= 0 )
    return SHSysAllocString(v5, a2);
  return result;
}

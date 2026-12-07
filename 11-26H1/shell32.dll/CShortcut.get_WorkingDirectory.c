/*
 * XREFs of ?get_WorkingDirectory@CShortcut@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShortcut::get_WorkingDirectory(CShortcut *this, unsigned __int16 **a2)
{
  __int64 result; // rax
  unsigned __int16 v4[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !a2 )
  {
    return 2147942487LL;
  }
  *a2 = 0LL;
  if ( *((_DWORD *)this + 4) )
  {
    return 2147942405LL;
  }
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**((_QWORD **)this + 10) + 64LL))(
             *((_QWORD *)this + 10),
             v4,
             260LL);
  if ( (int)result >= 0 )
  {
    return SHSysAllocString(v4, a2);
  }
  return result;
}

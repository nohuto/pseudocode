/*
 * XREFs of ?OnGetDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x18044FA10
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x18014C924 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::OnGetDefaultAccessibilityAction(
        CScopeDialog *this,
        struct IShellItem *a2,
        unsigned __int16 **a3)
{
  bool v3; // zf
  __int64 result; // rax
  const unsigned __int16 *v7; // rcx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 21) == 0LL;
  v8 = 0;
  result = 2147500037LL;
  if ( !v3 )
  {
    if ( *((_QWORD *)this + 20) )
    {
      if ( *((_QWORD *)this + 22) )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, int *))(**((_QWORD **)this + 4) + 112LL))(
                   *((_QWORD *)this + 4),
                   a2,
                   &v8);
        if ( (int)result >= 0 )
        {
          if ( v8 == 1 )
          {
LABEL_9:
            v7 = (const unsigned __int16 *)*((_QWORD *)this + 20);
            return SHSysAllocString(v7, a3);
          }
          if ( v8 != 2 )
          {
            if ( v8 != 3 )
            {
              if ( v8 == 4 )
                goto LABEL_9;
LABEL_13:
              v7 = (const unsigned __int16 *)*((_QWORD *)this + 22);
              return SHSysAllocString(v7, a3);
            }
            if ( (*((_BYTE *)this + 56) & 4) != 0 )
              goto LABEL_13;
          }
          v7 = (const unsigned __int16 *)*((_QWORD *)this + 21);
          return SHSysAllocString(v7, a3);
        }
      }
    }
  }
  return result;
}

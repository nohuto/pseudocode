/*
 * XREFs of ?finish_array@config_parser@details@fc@@UEAAJXZ @ 0x1802E4620
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z @ 0x1802E4240 (-error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z.c)
 *     ?in_array@config_parser@details@fc@@AEBA_NXZ @ 0x1802E485C (-in_array@config_parser@details@fc@@AEBA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc::details::config_parser::finish_array(fc::details::config_parser *this)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  DirectUI *v4; // rsi
  unsigned int v5; // edi
  signed int v6; // eax
  __int64 result; // rax
  unsigned int v8; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 268) && fc::details::config_parser::in_array(this) )
  {
    v8 = 0;
    *((_QWORD *)this + 268) = v2 - 1;
    v3 = 32 * (v2 - 1 + 3);
    v4 = *(DirectUI **)((char *)this + v3 + 16);
    v5 = *(_DWORD *)((char *)this + v3 + 24);
    v6 = (***(__int64 (__fastcall ****)(_QWORD, int *))((char *)this + v3 + 8))(
           *(_QWORD *)((char *)this + v3 + 8),
           (int *)&v8);
    if ( v6 >= 0 )
    {
      return 0LL;
    }
    else
    {
      if ( v8 )
        v5 = v8;
      return fc::details::config_parser::error((__int64)this, v6, 1007, (const char *)v5, v4);
    }
  }
  else
  {
    *((_DWORD *)this + 6) = *((_DWORD *)this + 7);
    result = 2147942413LL;
    *((_DWORD *)this + 2) = 2210;
  }
  return result;
}

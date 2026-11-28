/*
 * XREFs of ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1804BDA0C
 * Callers:
 *     CSafeElementProxy::InvokeAsync__lambda_b4f9414eac3a1293372c1ef2ab9252c9___ @ 0x1804B5A9C (CSafeElementProxy--InvokeAsync__lambda_b4f9414eac3a1293372c1ef2ab9252c9___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_ce920666c0d988bec68fdd67e1f7364d___ @ 0x1804B5BDC (CSafeElementProxy--InvokeAsync__lambda_ce920666c0d988bec68fdd67e1f7364d___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_fcf2438efcc556e19d634a6f8897a51e___ @ 0x1804B5D10 (CSafeElementProxy--InvokeAsync__lambda_fcf2438efcc556e19d634a6f8897a51e___.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CSafeElementProxy::_InitDUserContext(CSafeElementProxy *this, struct HDCONTEXT__ **a2)
{
  struct HDCONTEXT__ *inited; // rax
  _DWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+34h] [rbp-14h]

  v5[0] = 24;
  v7 = 0;
  v5[1] = 2;
  v6 = 3LL;
  v8 = 0;
  inited = (struct HDCONTEXT__ *)InitGadgets(v5);
  *a2 = inited;
  return inited == 0LL ? 0x80004005 : 0;
}

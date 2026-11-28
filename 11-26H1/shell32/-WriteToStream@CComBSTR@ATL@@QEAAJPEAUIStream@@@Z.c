/*
 * XREFs of ?WriteToStream@CComBSTR@ATL@@QEAAJPEAUIStream@@@Z @ 0x1804EC160
 * Callers:
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z @ 0x1804EC21C (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::CComBSTR::WriteToStream(OLECHAR **this, struct IStream *a2)
{
  __int64 result; // rax
  OLECHAR *v5; // rcx
  UINT v6; // eax
  UINT v7; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+34h] [rbp-14h] BYREF

  if ( !a2 )
    return 2147942487LL;
  v5 = *this;
  v8 = 0;
  if ( v5 )
    v6 = SysStringByteLen(v5) + 2;
  else
    v6 = 0;
  v7 = v6;
  result = ((__int64 (__fastcall *)(struct IStream *, UINT *, __int64, int *))a2->lpVtbl->Write)(a2, &v7, 4LL, &v8);
  if ( (int)result >= 0 )
  {
    if ( v7 )
      return ((__int64 (__fastcall *)(struct IStream *, OLECHAR *, _QWORD, int *))a2->lpVtbl->Write)(a2, *this, v7, &v8);
    else
      return 0LL;
  }
  return result;
}

/*
 * XREFs of NtGdiSetLinkedUFIs
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bSetLinkedUFIs@XDCOBJ@@QEAAHPEAU_UNIVERSAL_FONT_ID@@I@Z
 *     __security_check_cookie
 *     PALLOCNOZ
 */

__int64 __fastcall NtGdiSetLinkedUFIs(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  unsigned int v6; // esi
  struct _UNIVERSAL_FONT_ID *v7; // rbx
  _QWORD v9[14]; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v10[32]; // [rsp+C0h] [rbp-58h] BYREF

  v3 = a3;
  v6 = 1;
  v7 = 0LL;
  if ( !a2 && a3 )
  {
    return 0LL;
  }
  if ( a3 <= 4 )
  {
    v7 = (struct _UNIVERSAL_FONT_ID *)v10;
  }
  else
  {
    if ( a3 <= 0x4E2000 )
    {
      v7 = (struct _UNIVERSAL_FONT_ID *)PALLOCNOZ(8 * a3, 1684629063LL);
    }
    if ( !v7 )
    {
      return 0LL;
    }
  }
  if ( a2 )
  {
    GreProbeAndReadFromUntrustedVa((__int64)v7, 8 * v3, a2, 8 * v3, 4LL);
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v9, a1);
  if ( v9[0] )
  {
    v6 = XDCOBJ::bSetLinkedUFIs((XDCOBJ *)v9, v7, v3);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v9);
  if ( v7 != (struct _UNIVERSAL_FONT_ID *)v10 )
  {
    Win32FreePool(v7);
  }
  return v6;
}

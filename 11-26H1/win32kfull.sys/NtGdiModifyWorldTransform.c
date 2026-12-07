/*
 * XREFs of NtGdiModifyWorldTransform
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bModifyWorldTransform@XDCOBJ@@QEAAHPEBU_XFORML@@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiModifyWorldTransform(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // ebx
  unsigned __int8 XFROMLFromUntrustedVa; // al
  _QWORD v8[14]; // [rsp+20h] [rbp-98h] BYREF
  _XFORML v9; // [rsp+90h] [rbp-28h] BYREF

  v5 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v8, a1);
  if ( v8[0] )
  {
    memset(&v9, 0, sizeof(v9));
    if ( !a2 )
    {
      if ( a3 != 1 )
      {
        goto LABEL_5;
      }
      goto LABEL_4;
    }
    XFROMLFromUntrustedVa = GrepProbeAndReadXFROMLFromUntrustedVa((__int64)&v9, a2);
    v5 = XFROMLFromUntrustedVa;
    if ( XFROMLFromUntrustedVa )
    {
LABEL_4:
      v5 = XDCOBJ::bModifyWorldTransform((XDCOBJ *)v8, &v9, a3);
    }
  }
LABEL_5:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v8);
  return v5;
}

/*
 * XREFs of NtGdiDrawStream
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GreDrawStream
 */

__int64 __fastcall NtGdiDrawStream(Gre::Base *a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rsi
  unsigned int v6; // edi
  int *v7; // rbx
  _BYTE v9[256]; // [rsp+40h] [rbp-138h] BYREF

  v4 = a2;
  v6 = 0;
  v7 = 0LL;
  if ( a2 <= 0x100 )
  {
    v7 = (int *)v9;
LABEL_3:
    GreProbeAndReadFromUntrustedVa((__int64)v7, v4, a3, v4, 1LL);
    v6 = GreDrawStream(a1, v4, v7);
    goto LABEL_4;
  }
  if ( a2 <= 0x2710000 )
  {
    v7 = (int *)AllocFreeTmpBuffer(a2);
    if ( v7 )
    {
      goto LABEL_3;
    }
  }
LABEL_4:
  if ( v7 && v7 != (int *)v9 )
  {
    FreeTmpBuffer((__int64)v7);
  }
  return v6;
}

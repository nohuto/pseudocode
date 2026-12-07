/*
 * XREFs of NtGdiTransformPoints
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepTransformPoints@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@1HH@Z
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall NtGdiTransformPoints(__int64 a1, const void *a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // r14
  __int64 v7; // rax
  unsigned int v9; // esi
  struct tagPOINT *v10; // rdi
  _QWORD v13[14]; // [rsp+60h] [rbp-108h] BYREF
  struct tagPOINT v14; // [rsp+D0h] [rbp-98h] BYREF

  v5 = a4;
  v7 = (__int64)a2;
  v9 = 1;
  v10 = &v14;
  if ( a4 > 0 )
  {
    if ( a4 > 10 )
    {
      v10 = 0LL;
      if ( (unsigned int)a4 <= 0x4E2000 )
      {
        v10 = (struct tagPOINT *)AllocFreeTmpBuffer((unsigned int)(8 * a4));
        v7 = (__int64)a2;
      }
    }
    if ( v10 )
    {
      GreProbeForReadFromUntrustedVa(v7, 8 * v5, 1LL);
      memmove(v10, a2, 8 * v5);
    }
    else
    {
      v9 = 0;
    }
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v13, a1);
    if ( v9 )
    {
      v9 = v13[0] != 0LL;
      if ( v13[0] )
      {
        v9 = GrepTransformPoints((struct XDCOBJ *)v13, v10, v10, v5, a5);
        if ( v9 )
        {
          GreProbeAndWriteToUntrustedVa(a3, 8LL * (int)v5, (__int64)v10, 8LL * (int)v5, 1LL);
        }
      }
    }
    if ( v10 && v10 != &v14 )
    {
      FreeTmpBuffer((__int64)v10);
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v13);
  }
  return v9;
}

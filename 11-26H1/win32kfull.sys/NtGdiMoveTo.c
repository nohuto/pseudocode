/*
 * XREFs of NtGdiMoveTo
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepMoveTo@@YAHAEAVXDCOBJ@@HHPEAUtagPOINT@@@Z
 */

__int64 __fastcall NtGdiMoveTo(__int64 a1, int a2, int a3, __int64 a4)
{
  unsigned int v8; // ebx
  struct tagPOINT v9; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v10[14]; // [rsp+40h] [rbp-78h] BYREF

  v9 = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v10, a1);
  if ( v10[0] )
  {
    v8 = GrepMoveTo((struct XDCOBJ *)v10, a2, a3, &v9);
    if ( v8 )
    {
      if ( a4 )
      {
        GreProbeAndWriteToUntrustedVa(a4, 8LL, (__int64)&v9, 8LL, 1LL);
      }
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v10);
    return v8;
  }
  else
  {
    EngSetLastError(6u);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v10);
    return 0LL;
  }
}

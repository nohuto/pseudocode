/*
 * XREFs of NtGdiScaleWindowExtEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepScaleWindowExtEx@@YAHAEAVXDCOBJ@@HHHHPEAUtagSIZE@@@Z
 */

__int64 __fastcall NtGdiScaleWindowExtEx(__int64 a1, int a2, int a3, int a4, int a5, __int64 a6)
{
  unsigned int v10; // ebx
  struct tagSIZE v11; // [rsp+30h] [rbp-88h] BYREF
  DC *v12[14]; // [rsp+40h] [rbp-78h] BYREF

  v11 = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v12, a1);
  if ( v12[0] )
  {
    v10 = GrepScaleWindowExtEx(v12, a2, a3, a4, a5, &v11);
    if ( v10 )
    {
      if ( a6 )
      {
        GreProbeAndWriteToUntrustedVa(a6, 8LL, (__int64)&v11, 8LL, 1LL);
      }
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v12);
    return v10;
  }
  else
  {
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v12);
    return 0LL;
  }
}

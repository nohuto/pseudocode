/*
 * XREFs of NtGdiDoBanding
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepDoBanding@@YAHAEAVXDCOBJ@@HPEAU_POINTL@@PEAUtagSIZE@@@Z
 */

__int64 __fastcall NtGdiDoBanding(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v7; // ebx
  struct _POINTL v9; // [rsp+30h] [rbp-88h] BYREF
  struct tagSIZE v10; // [rsp+38h] [rbp-80h] BYREF
  _QWORD v11[14]; // [rsp+40h] [rbp-78h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v11, a1);
  if ( v11[0] )
  {
    v7 = GrepDoBanding((struct XDCOBJ *)v11, a2, &v9, &v10);
  }
  else
  {
    v7 = 0;
  }
  if ( v7 )
  {
    GreProbeAndWriteToUntrustedVa(a3, 8LL, (__int64)&v9, 8LL, 4LL);
    GreProbeAndWriteToUntrustedVa(a4, 8LL, (__int64)&v10, 8LL, 4LL);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v11);
  return v7;
}

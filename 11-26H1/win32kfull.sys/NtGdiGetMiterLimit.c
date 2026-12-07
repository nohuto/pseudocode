/*
 * XREFs of NtGdiGetMiterLimit
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 */

__int64 __fastcall NtGdiGetMiterLimit(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  _QWORD v5[15]; // [rsp+30h] [rbp-78h] BYREF
  int v6; // [rsp+C0h] [rbp+18h] BYREF

  v6 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  v3 = 0;
  if ( v5[0] )
  {
    v6 = *(_DWORD *)(v5[0] + 224LL);
    v3 = 1;
    GreProbeAndWriteToUntrustedVa(a2, 4LL, (__int64)&v6, 4LL, 4LL);
  }
  else
  {
    EngSetLastError(0x57u);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
  return v3;
}

/*
 * XREFs of NtGdiSetMiterLimit
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 */

__int64 __fastcall NtGdiSetMiterLimit(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // edi
  _DWORD v7[4]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v8[14]; // [rsp+40h] [rbp-78h] BYREF
  float v9; // [rsp+D8h] [rbp+20h] BYREF

  v7[0] = 0;
  v9 = 0.0;
  v5 = (unsigned __int8)GrepConvertDwordToFloat(a2, (__int64)&v9);
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v8, a1);
  if ( v5 )
  {
    v5 = v8[0] != 0LL;
    if ( v8[0] )
    {
      if ( v9 < 1.0 )
      {
        EngSetLastError(0x57u);
        v5 = 0;
      }
      else
      {
        v7[0] = *(_DWORD *)(v8[0] + 224LL);
        *(float *)(v8[0] + 224LL) = v9;
        v5 = 1;
      }
      if ( v5 && a3 )
      {
        GreProbeAndWriteToUntrustedVa(a3, 4LL, (__int64)v7, 4LL, 4LL);
      }
    }
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v8);
  return v5;
}

/*
 * XREFs of NtGdiComputeXformCoefficients
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 */

_BOOL8 __fastcall NtGdiComputeXformCoefficients(__int64 a1)
{
  BOOL v1; // ebx
  __int64 v3[15]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v4; // [rsp+A8h] [rbp+10h] BYREF

  v1 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v3, a1);
  if ( v3[0] )
  {
    DC::QuickInitXform(v3[0], (__int64)&v4, 516LL);
    v1 = (*(_BYTE *)(v4 + 32) & 1) != 0;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v3);
  return v1;
}

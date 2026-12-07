/*
 * XREFs of NtGdiGetTransform
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?vInitPageToDevice@DC@@QEAAXPEAUMATRIX@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiGetTransform(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 *v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-E8h] BYREF
  _OWORD *v10; // [rsp+38h] [rbp-E0h] BYREF
  DC *v11[14]; // [rsp+40h] [rbp-D8h] BYREF
  __int128 v12; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v13; // [rsp+C0h] [rbp-58h]
  _OWORD v14[2]; // [rsp+C8h] [rbp-50h] BYREF
  int v15; // [rsp+E8h] [rbp-30h]

  v12 = 0LL;
  v13 = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v11, a1);
  v5 = 0;
  if ( v11[0] )
  {
    v6 = a2;
    LODWORD(v6) = a2 | 0x80000000;
    DC::QuickInitXform((__int64)v11[0], (__int64)&v9, v6);
    if ( v9 )
    {
      v7 = &v9;
    }
    else
    {
      if ( a2 != 772 )
      {
        goto LABEL_7;
      }
      memset(v14, 0, sizeof(v14));
      v15 = 0;
      DC::vInitPageToDevice(v11[0], (struct MATRIX *)v14);
      v10 = v14;
      v7 = (__int64 *)&v10;
    }
    EXFORMOBJ::vGetCoefficient((__int64)v7, (__int64)&v12);
    v5 = 1;
  }
LABEL_7:
  if ( v5 )
  {
    GreProbeAndWriteToUntrustedVa(a3, 24LL, (__int64)&v12, 24LL, 1LL);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v11);
  return v5;
}

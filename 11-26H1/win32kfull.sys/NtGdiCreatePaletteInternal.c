/*
 * XREFs of NtGdiCreatePaletteInternal
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtGdiCreatePaletteInternal(_WORD *a1, unsigned int a2)
{
  __int64 v4; // rdi
  __int64 v6; // [rsp+20h] [rbp-58h]
  __int64 v7; // [rsp+28h] [rbp-50h]
  __int64 v8; // [rsp+30h] [rbp-48h]
  __int64 v9; // [rsp+38h] [rbp-40h]
  __int64 v10; // [rsp+40h] [rbp-38h]
  __int64 *v11; // [rsp+60h] [rbp-18h] BYREF
  int v12; // [rsp+68h] [rbp-10h]

  v4 = 1LL;
  if ( a2 > 0x10000 )
  {
    return 0LL;
  }
  GreProbeForReadFromUntrustedVa((__int64)a1, (int)(4 * a2 + 4), 1LL);
  if ( *a1 != 768 || !a2 )
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v12 = 0;
    v11 = 0LL;
    LODWORD(v10) = 0;
    LODWORD(v9) = 1280;
    LODWORD(v8) = 0;
    LODWORD(v7) = 0;
    LODWORD(v6) = 0;
    if ( (unsigned int)PALMEMOBJ::bCreatePalette((__int64)&v11, 1LL, a2, (__int64)(a1 + 2), v6, v7, v8, v9, v10) )
    {
      v12 = 1;
      v4 = *v11;
    }
    else
    {
      v4 = 0LL;
    }
    PALMEMOBJ::~PALMEMOBJ((__int64)&v11);
  }
  return v4;
}

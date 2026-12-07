/*
 * XREFs of GreCreateCompatibleHalftonePalette
 * Callers:
 *     ?DrvRealizeHalftonePalette@@YAPEAVPALETTE@@PEAUHDEV__@@H@Z
 *     NtGdiCreateHalftonePalette
 * Callees:
 *     <none>
 */

__int64 __fastcall GreCreateCompatibleHalftonePalette(__int64 a1, char a2)
{
  __int64 v3; // rbx
  __int64 v5; // [rsp+20h] [rbp-48h]
  __int64 v6; // [rsp+28h] [rbp-40h]
  __int64 v7; // [rsp+30h] [rbp-38h]
  __int64 v8; // [rsp+38h] [rbp-30h]
  __int64 v9; // [rsp+40h] [rbp-28h]
  __int64 *v10; // [rsp+50h] [rbp-18h] BYREF
  int v11; // [rsp+58h] [rbp-10h]

  v11 = 0;
  v10 = 0LL;
  LODWORD(v9) = a2 & 8;
  LODWORD(v8) = 1049856;
  LODWORD(v7) = 0;
  LODWORD(v6) = 0;
  LODWORD(v5) = 0;
  if ( (unsigned int)PALMEMOBJ::bCreatePalette((__int64)&v10, 1LL, 256LL, (__int64)&aPalHalftone, v5, v6, v7, v8, v9) )
  {
    *((_DWORD *)v10 + 6) |= 0x100000u;
    v11 = 1;
    v3 = *v10;
    if ( (a2 & 2) != 0 )
    {
      v10 = 0LL;
    }
  }
  else
  {
    v3 = 0LL;
  }
  PALMEMOBJ::~PALMEMOBJ((__int64)&v10);
  return v3;
}

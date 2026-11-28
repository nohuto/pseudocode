/*
 * XREFs of ?PreProcessDIB@GDIHelpers@@YAXHHPEAUtagRGBQUAD@@H@Z @ 0x18052D8B0
 * Callers:
 *     ?PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z @ 0x18052D958 (-PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall GDIHelpers::PreProcessDIB(GDIHelpers *this, int a2, __int64 a3, struct tagRGBQUAD *a4)
{
  int v4; // ecx
  __int64 v5; // r10
  _BYTE *v6; // r9
  int v7; // r8d
  int v8; // ecx
  int v9; // edx
  int v10; // ecx

  v4 = a2 * (_DWORD)this;
  v5 = v4;
  if ( v4 > 0 )
  {
    v6 = (_BYTE *)(a3 + 3);
    do
    {
      if ( *v6 )
      {
        v7 = (unsigned __int8)*v6;
        v8 = v7 * (unsigned __int8)*(v6 - 2);
        *(v6 - 1) = -(char)(v7 * *(v6 - 1) + 0x80);
        v9 = (unsigned __int64)(2155905153LL * (v8 + 128)) >> 32;
        v10 = v7 * (unsigned __int8)*(v6 - 3);
        *(v6 - 2) = (v9 >> 7 < 0) + (v9 >> 7);
        *(v6 - 3) = (v10 + 128) / 255;
      }
      else
      {
        *(_DWORD *)(v6 - 3) = 0;
      }
      v6 += 4;
      --v5;
    }
    while ( v5 );
  }
}

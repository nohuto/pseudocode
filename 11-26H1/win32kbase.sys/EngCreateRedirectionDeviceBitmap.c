/*
 * XREFs of EngCreateRedirectionDeviceBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHH@Z
 */

HBITMAP __stdcall EngCreateRedirectionDeviceBitmap(DHSURF dhsurf, SIZEL sizl, ULONG iFormatCompat)
{
  HBITMAP v3; // rdi
  ULONG v6; // esi
  int *v7; // rcx
  char v8; // al
  int *v9; // rbx
  int *v11; // [rsp+58h] [rbp+7h] BYREF
  char v12; // [rsp+60h] [rbp+Fh]
  int v13; // [rsp+64h] [rbp+13h]
  int *v14; // [rsp+68h] [rbp+17h] BYREF
  char v15; // [rsp+70h] [rbp+1Fh]
  int v16; // [rsp+74h] [rbp+23h]
  ULONG v17; // [rsp+78h] [rbp+27h] BYREF
  SIZEL v18; // [rsp+7Ch] [rbp+2Bh]
  int v19; // [rsp+84h] [rbp+33h]
  __int64 v20; // [rsp+88h] [rbp+37h]
  __int64 v21; // [rsp+90h] [rbp+3Fh]
  LONG cy; // [rsp+C4h] [rbp+73h]

  cy = sizl.cy;
  v3 = 0LL;
  if ( sizl.cx < 0 || sizl.cy < 0 )
  {
    v9 = 0LL;
    v15 = 0;
    v14 = 0LL;
    v16 = 0;
  }
  else
  {
    v18 = sizl;
    v17 = iFormatCompat & 0xFFFF7FFF;
    v19 = 0;
    v6 = iFormatCompat & 0x8000;
    v21 = 2048LL;
    v20 = 0LL;
    v11 = 0LL;
    v12 = 0;
    v13 = 0;
    SURFMEM::bCreateDIB(
      (SURFMEM *)&v11,
      (struct _DEVBITMAPINFO *)&v17,
      (void *)0xDEADBEEFLL,
      0LL,
      0,
      0LL,
      0LL,
      v6 == 0,
      0,
      0);
    if ( v11 )
    {
      v11[28] |= 0x400000u;
      v11[22] = 0;
      *((_QWORD *)v11 + 10) = 0LL;
      *((_QWORD *)v11 + 9) = 0LL;
      v11[28] |= 0x200000u;
      v7 = v11;
      if ( sizl.cx <= v11[14] && cy <= v11[15] )
      {
        *((SIZEL *)v11 + 7) = sizl;
        v7 = v11;
      }
      *((_QWORD *)v7 + 3) = dhsurf;
      *((_WORD *)v11 + 50) = 3;
      v8 = v12 | 1;
      v12 |= 1u;
      if ( v6 )
      {
        v11[28] |= 0x40000u;
        v8 = v12;
      }
      v9 = v11;
      v15 = v8;
      v16 = v13;
      v13 = 0;
      v11 = 0LL;
      v12 = 0;
    }
    else
    {
      v9 = 0LL;
      v15 = 0;
      v16 = 0;
    }
    v14 = v9;
    SURFMEM::~SURFMEM(&v11);
  }
  if ( v9 )
  {
    v3 = (HBITMAP)*((_QWORD *)v9 + 4);
  }
  SURFMEM::~SURFMEM(&v14);
  return v3;
}

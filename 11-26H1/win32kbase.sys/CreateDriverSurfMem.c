/*
 * XREFs of ?CreateDriverSurfMem@@YA?AVSURFMEM@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 * Callers:
 *     ?EngCreateLockedBitmap@@YAPEAU_SURFOBJ@@UtagSIZE@@JKKPEAX@Z
 *     ?hbmCreateDriverSurface@@YAPEAUHBITMAP__@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 *     EngCreateBitmap
 * Callees:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHH@Z
 */

__int64 __fastcall CreateDriverSurfMem(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        int a7,
        void *a8)
{
  unsigned int v12; // edx
  int *v13; // rax
  int *v14; // rcx
  char v15; // cl
  unsigned __int64 v17; // rax
  int *v18; // [rsp+50h] [rbp-30h] BYREF
  char v19; // [rsp+58h] [rbp-28h]
  int v20; // [rsp+5Ch] [rbp-24h]
  unsigned int v21; // [rsp+60h] [rbp-20h] BYREF
  __int64 v22; // [rsp+64h] [rbp-1Ch]
  int v23; // [rsp+6Ch] [rbp-14h]
  __int64 v24; // [rsp+70h] [rbp-10h]
  int v25; // [rsp+78h] [rbp-8h]
  int v26; // [rsp+7Ch] [rbp-4h]
  int v27; // [rsp+CCh] [rbp+4Ch]

  v27 = HIDWORD(a4);
  if ( (int)a4 < 0 || a4 < 0 )
  {
    goto LABEL_27;
  }
  v23 = 0;
  v26 = 0;
  v21 = a6 & 0xFFFF7FFF;
  v22 = a4;
  v24 = 0LL;
  v25 = a7;
  if ( a8 )
  {
    v12 = a5;
    if ( a5 )
    {
      if ( (a6 & 0xFFFF7FFF) == 1 )
      {
        v17 = 8LL * a5;
      }
      else
      {
        if ( (a6 & 0xFFFF7FFF) != 2 )
        {
          if ( (a6 & 0xFFFF7FFF) != 3 )
          {
            if ( (a6 & 0xFFFF7FFF) != 4 )
            {
              if ( (a6 & 0xFFFF7FFF) != 5 )
              {
                if ( (a6 & 0xFFFF7FFF) != 6 )
                {
                  goto LABEL_13;
                }
                v12 = a5 >> 2;
                goto LABEL_12;
              }
              v12 = (2863311531u * (unsigned __int64)a5) >> 32;
            }
            v12 >>= 1;
          }
LABEL_12:
          LODWORD(v22) = v12;
          goto LABEL_13;
        }
        v17 = 2LL * a5;
      }
      if ( v17 <= 0xFFFFFFFF )
      {
        LODWORD(v22) = v17;
        goto LABEL_13;
      }
LABEL_27:
      *(_QWORD *)a1 = 0LL;
      *(_BYTE *)(a1 + 8) = 0;
      *(_DWORD *)(a1 + 12) = 0;
      return a1;
    }
  }
LABEL_13:
  v18 = 0LL;
  v19 = 0;
  v20 = 0;
  SURFMEM::bCreateDIB(
    (SURFMEM *)&v18,
    (struct _DEVBITMAPINFO *)&v21,
    a8,
    0LL,
    0,
    0LL,
    0LL,
    (a6 & 0x8000) == 0,
    a8 == 0LL,
    0);
  v13 = v18;
  if ( v18 )
  {
    if ( a2 == 3 )
    {
      v18[28] |= 0x400000u;
      v13 = v18;
    }
    else if ( !a2 )
    {
      goto LABEL_18;
    }
    v13[22] = 0;
    *((_QWORD *)v18 + 10) = 0LL;
    *((_QWORD *)v18 + 9) = 0LL;
    v13 = v18;
LABEL_18:
    v13[28] |= 0x200000u;
    v14 = v18;
    if ( (int)a4 <= v18[14] && v27 <= v18[15] )
    {
      *((_QWORD *)v18 + 7) = a4;
      v14 = v18;
    }
    *((_QWORD *)v14 + 3) = a3;
    *((_WORD *)v18 + 50) = a2;
    v15 = v19 | 1;
    v19 |= 1u;
    if ( (a6 & 0x8000) != 0 )
    {
      v18[28] |= 0x40000u;
      v15 = v19;
    }
    *(_QWORD *)a1 = v18;
    *(_DWORD *)(a1 + 12) = v20;
    v20 = 0;
    *(_BYTE *)(a1 + 8) = v15;
    v18 = 0LL;
    v19 = 0;
    goto LABEL_24;
  }
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
LABEL_24:
  SURFMEM::~SURFMEM(&v18);
  return a1;
}

/*
 * XREFs of NtGdiGetDIBitsInternal
 * Callers:
 *     <none>
 * Callees:
 *     ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ?GrepGetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?init_probe@?$umptr_w@E@@SA?AV1@PEAE_K1@Z
 *     __security_check_cookie
 *     GreGetBitmapBitsSize
 *     memmove
 */

__int64 __fastcall NtGdiGetDIBitsInternal(
        HDC a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        _WORD *Src,
        unsigned int a7,
        unsigned int a8)
{
  unsigned int v8; // edi
  _DWORD *v9; // r14
  __int64 v10; // r15
  unsigned int v11; // r12d
  unsigned int v12; // edx
  unsigned int v13; // r10d
  int v14; // r9d
  unsigned __int16 v15; // ax
  unsigned int v16; // r8d
  int v17; // ecx
  unsigned int v18; // esi
  unsigned int v19; // ecx
  __int64 v20; // rax
  unsigned int v21; // edx
  unsigned int v22; // r10d
  int v23; // r9d
  unsigned __int16 v24; // ax
  unsigned int v25; // r8d
  int v26; // ecx
  unsigned int v27; // eax
  unsigned int v28; // ecx
  signed int v29; // eax
  unsigned int v30; // edx
  unsigned int v31; // eax
  bool v32; // zf
  unsigned int BitmapBitsSize; // r13d
  volatile void *v34; // r11
  int v35; // eax
  __int64 inited; // rax
  int v37; // eax
  int v38; // eax
  int v39; // eax
  int v40; // eax
  int v41; // eax
  int v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // edx
  unsigned int v45; // eax
  unsigned int DIBits; // esi
  int v48; // [rsp+58h] [rbp-190h]
  unsigned int v50; // [rsp+60h] [rbp-188h]
  __int64 v52; // [rsp+B0h] [rbp-138h] BYREF
  __int64 v53; // [rsp+B8h] [rbp-130h]
  __int64 v54; // [rsp+C0h] [rbp-128h]
  __int16 v55; // [rsp+C8h] [rbp-120h]
  volatile void *v56; // [rsp+D0h] [rbp-118h]
  __int64 v57; // [rsp+D8h] [rbp-110h]
  _WORD *v58; // [rsp+E0h] [rbp-108h]
  char v59[40]; // [rsp+E8h] [rbp-100h] BYREF
  _BYTE v60[112]; // [rsp+110h] [rbp-D8h] BYREF
  _DWORD v61[8]; // [rsp+180h] [rbp-68h] BYREF
  __int64 v62; // [rsp+1A0h] [rbp-48h]

  v50 = a4;
  v57 = a2;
  v58 = Src;
  v8 = 0;
  v48 = 1;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0;
  memset(v61, 0, sizeof(v61));
  v62 = 0LL;
  v9 = v61;
  if ( a7 > 2 || !Src || !a2 )
  {
    return 0LL;
  }
  v10 = a5 & -(__int64)(a4 != 0);
  v56 = (volatile void *)v10;
  GreProbeForReadFromUntrustedVa((__int64)Src, 4LL, 1LL);
  v11 = *(_DWORD *)Src;
  GreProbeForWriteToUntrustedVa((__int64)Src, *(unsigned int *)Src, 1LL);
  if ( !v10 )
  {
    if ( v11 == 12 && !Src[5] )
    {
      v8 = 12;
      goto LABEL_63;
    }
    if ( v11 >= 0x28 && !Src[7] )
    {
      v8 = 40;
    }
  }
  if ( v8 )
  {
LABEL_63:
    memmove(v61, Src, v8);
    v61[0] = v8;
    goto LABEL_66;
  }
  if ( v11 == 40 )
  {
    *((_DWORD *)Src + 8) = 0;
  }
  v12 = a7;
  if ( v11 == 12 )
  {
    v13 = 12;
    v18 = 3;
    v14 = 3;
    v15 = Src[5];
    v16 = 0;
    v17 = 0;
  }
  else
  {
    if ( v11 < 0x28 )
    {
      v18 = 3;
      goto LABEL_103;
    }
    v13 = v11;
    v14 = 4;
    v15 = Src[7];
    v16 = *((_DWORD *)Src + 8);
    v17 = *((_DWORD *)Src + 4);
    v18 = 3;
  }
  if ( v17 != 3 )
  {
    switch ( v17 )
    {
      case 0:
        if ( v15 != 1 )
        {
          if ( v15 != 4 )
          {
            if ( v15 != 8 )
            {
              if ( a7 == 1 )
              {
                v12 = 0;
              }
              v19 = 0;
              if ( v15 != 32 && v15 != 16 && v15 != 24 )
              {
                break;
              }
              goto LABEL_23;
            }
LABEL_135:
            v19 = 256;
            goto LABEL_23;
          }
LABEL_149:
          v19 = 16;
          goto LABEL_23;
        }
LABEL_101:
        v19 = 2;
        goto LABEL_23;
      case 10:
        v37 = v15 - 1;
        if ( !v37 )
        {
          goto LABEL_101;
        }
        v38 = v37 - 3;
        if ( !v38 )
        {
          goto LABEL_149;
        }
        v39 = v38 - 4;
        if ( !v39 )
        {
          goto LABEL_135;
        }
        if ( v39 == 24 )
        {
LABEL_147:
          v19 = 0;
          goto LABEL_23;
        }
        break;
      case 2:
      case 12:
        if ( v15 == 4 )
        {
          goto LABEL_149;
        }
        break;
      case 1:
      case 11:
        if ( v15 == 8 )
        {
          goto LABEL_135;
        }
        break;
      default:
        if ( (unsigned int)(v17 - 4) <= 1 )
        {
          goto LABEL_147;
        }
        break;
    }
LABEL_103:
    v8 = 0;
    goto LABEL_29;
  }
  if ( a7 == 1 )
  {
    v12 = 0;
  }
  if ( v15 != 32 && v15 != 16 )
  {
    goto LABEL_103;
  }
  v16 = 0;
  if ( v11 <= 0x28 )
  {
    v16 = 3;
  }
  v19 = 3;
  if ( v11 > 0x28 )
  {
    v19 = 0;
  }
LABEL_23:
  if ( v16 && v16 <= v19 )
  {
    v19 = v16;
  }
  if ( v12 == 1 )
  {
    v14 = 2;
  }
  else if ( v12 == 2 )
  {
    v14 = 0;
  }
  v8 = (v13 + v14 * v19 + 3) & 0xFFFFFFFC;
  if ( v8 < v13 )
  {
    v8 = 0;
  }
LABEL_29:
  if ( v8 )
  {
    v20 = Win32AllocPoolZInit(v8, 1886221383LL);
    v9 = (_DWORD *)v20;
    if ( !v20 )
    {
      goto LABEL_66;
    }
    GreProbeAndReadFromUntrustedVa(v20, v8, (__int64)Src, v8, 1LL);
    *v9 = v11;
    v21 = a7;
    if ( v11 == 12 )
    {
      v22 = 12;
      v23 = 3;
      v24 = *((_WORD *)v9 + 5);
      v25 = 0;
      v26 = 0;
    }
    else
    {
      if ( v11 < 0x28 )
      {
        goto LABEL_106;
      }
      v22 = v11;
      v23 = 4;
      v24 = *((_WORD *)v9 + 7);
      v25 = v9[8];
      v26 = v9[4];
    }
    switch ( v26 )
    {
      case 3:
        if ( a7 == 1 )
        {
          v21 = 0;
        }
        if ( v24 != 32 && v24 != 16 )
        {
          break;
        }
        v25 = 0;
        if ( v11 > 0x28 )
        {
          v18 = 0;
        }
        else
        {
          v25 = 3;
        }
LABEL_41:
        if ( v25 && v25 <= v18 )
        {
          v18 = v25;
        }
        if ( v21 == 1 )
        {
          v23 = 2;
        }
        else if ( v21 == 2 )
        {
          v23 = 0;
        }
        v27 = (v22 + v23 * v18 + 3) & 0xFFFFFFFC;
        if ( v27 < v22 )
        {
          v27 = 0;
        }
LABEL_47:
        if ( v27 != v8 )
        {
LABEL_130:
          v8 = 0;
          goto LABEL_65;
        }
        if ( v11 >= 0x28 )
        {
          v9[8] = 0;
        }
        v28 = v50;
        if ( !v50 )
        {
LABEL_66:
          v34 = v56;
          if ( !v56 || !v9 )
          {
            goto LABEL_65;
          }
          if ( *v9 < 0x28u || (v35 = v9[4], v35 != 1) && v35 != 2 || v9[5] )
          {
            BitmapBitsSize = a8;
            if ( a8 || (BitmapBitsSize = GreGetBitmapBitsSize((struct tagBITMAPINFO *)v9)) != 0 )
            {
              inited = umptr_w<unsigned char>::init_probe((__int64)v59, v34, BitmapBitsSize, 4u);
              v52 = *(_QWORD *)inited;
              v53 = *(_QWORD *)(inited + 8);
              v54 = *(_QWORD *)(inited + 16);
              v55 = *(_WORD *)(inited + 24);
            }
            v8 &= -(v52 != 0);
            goto LABEL_157;
          }
          goto LABEL_130;
        }
        if ( v11 < 0x28 )
        {
          v43 = *((unsigned __int16 *)v9 + 3);
          v44 = a3;
          if ( v43 < a3 )
          {
            v44 = *((unsigned __int16 *)v9 + 3);
          }
          a3 = v44;
          v45 = v43 - v44;
          if ( v45 < v50 )
          {
            v28 = v45;
          }
          v50 = v28;
          if ( *((_WORD *)v9 + 2) && *((_WORD *)v9 + 4) )
          {
            v32 = *((_WORD *)v9 + 5) == 0;
LABEL_61:
            if ( !v32 )
            {
              v48 = 0;
              goto LABEL_66;
            }
          }
        }
        else
        {
          v29 = v9[2];
          if ( v29 < 0 )
          {
            v29 = -v29;
          }
          v30 = a3;
          if ( v29 < a3 )
          {
            v30 = v29;
          }
          a3 = v30;
          v31 = v29 - v30;
          if ( v31 < v50 )
          {
            v28 = v31;
          }
          v50 = v28;
          if ( v9[1] && *((_WORD *)v9 + 6) )
          {
            v32 = *((_WORD *)v9 + 7) == 0;
            goto LABEL_61;
          }
        }
        v48 = 1;
        goto LABEL_66;
      case 0:
        if ( v24 != 1 )
        {
          if ( v24 != 4 )
          {
            if ( v24 != 8 )
            {
              if ( a7 == 1 )
              {
                v21 = 0;
              }
              v18 = 0;
              if ( v24 != 32 && v24 != 16 && v24 != 24 )
              {
                break;
              }
              goto LABEL_41;
            }
LABEL_140:
            v18 = 256;
            goto LABEL_41;
          }
LABEL_154:
          v18 = 16;
          goto LABEL_41;
        }
LABEL_104:
        v18 = 2;
        goto LABEL_41;
      case 10:
        v40 = v24 - 1;
        if ( !v40 )
        {
          goto LABEL_104;
        }
        v41 = v40 - 3;
        if ( !v41 )
        {
          goto LABEL_154;
        }
        v42 = v41 - 4;
        if ( !v42 )
        {
          goto LABEL_140;
        }
        if ( v42 == 24 )
        {
LABEL_152:
          v18 = 0;
          goto LABEL_41;
        }
        break;
      case 2:
      case 12:
        if ( v24 == 4 )
        {
          goto LABEL_154;
        }
        break;
      case 1:
      case 11:
        if ( v24 == 8 )
        {
          goto LABEL_140;
        }
        break;
      default:
        if ( (unsigned int)(v26 - 4) <= 1 )
        {
          goto LABEL_152;
        }
        break;
    }
LABEL_106:
    v27 = 0;
    goto LABEL_47;
  }
LABEL_65:
  BitmapBitsSize = a8;
LABEL_157:
  if ( v52 && v48 || !v8 || !v9 )
  {
    DIBits = 0;
  }
  else
  {
    OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v60, a1);
    DIBits = GrepGetDIBits((OPTAPIDCOBJ *)v60, a2, a3, v50, (__int64)&v52, v9, a7, BitmapBitsSize, v8);
    if ( DIBits )
    {
      memmove(Src, v9, v8);
    }
    OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v60);
  }
  if ( v9 )
  {
    if ( v9 != v61 )
    {
      Win32FreePool(v9);
    }
  }
  return DIBits;
}

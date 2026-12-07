/*
 * XREFs of GxpWriteFrameBufferPixels
 * Callers:
 *     BgpGxDrawRectangle
 * Callees:
 *     __security_check_cookie
 *     BgfxGrowDirtyRect
 *     BgpGetBitsPerPixel
 *     BgpGxConvertRectangleEx
 *     BgpGxRectangleDestroy
 *     GxpAdjustRectangleToFrameBuffer
 *     memmove
 *     memset_0
 */

__int64 __fastcall GxpWriteFrameBufferPixels(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // rdi
  unsigned int BitsPerPixel; // esi
  __int64 result; // rax
  unsigned int v6; // esi
  unsigned int v7; // r14d
  unsigned int v8; // ebx
  int v9; // r12d
  unsigned int v10; // r13d
  unsigned int v11; // ecx
  unsigned int v12; // r10d
  int v13; // r8d
  unsigned int i; // r14d
  int v15; // ebx
  const void *v16; // r9
  unsigned int j; // r13d
  unsigned int v18; // edx
  int v19; // ecx
  char *v20; // r12
  char *v21; // r15
  __int64 v22; // rdi
  _BYTE *v23; // rsi
  char v24; // r9
  unsigned int v25; // edx
  _BYTE *v26; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v27; // [rsp+48h] [rbp-B8h] BYREF
  int v28; // [rsp+50h] [rbp-B0h]
  int v29; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v30; // [rsp+60h] [rbp-A0h] BYREF
  int v31; // [rsp+68h] [rbp-98h]
  int v32; // [rsp+70h] [rbp-90h]
  unsigned int v33; // [rsp+74h] [rbp-8Ch]
  unsigned __int64 v34; // [rsp+78h] [rbp-88h] BYREF
  __int64 v35; // [rsp+80h] [rbp-80h] BYREF
  int v36; // [rsp+88h] [rbp-78h]
  __int128 v37; // [rsp+90h] [rbp-70h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  __int64 v40; // [rsp+B0h] [rbp-50h]
  _BYTE v41[80]; // [rsp+C0h] [rbp-40h] BYREF

  v40 = a2;
  v2 = a2;
  v39 = a1;
  v3 = a1;
  v38 = 0LL;
  v30 = 0LL;
  v31 = 0;
  v37 = 0LL;
  memset_0(v41, 0, 0x48uLL);
  v35 = 0LL;
  v36 = 0;
  v34 = 0LL;
  v29 = 0;
  BitsPerPixel = BgpGetBitsPerPixel();
  v27 = __PAIR64__(DWORD1(BgInternal), DWORD2(BgInternal));
  v28 = HIDWORD(BgInternal);
  if ( !v3 || !*(_DWORD *)(v3 + 4) || !*(_DWORD *)v3 || *(_DWORD *)(v3 + 8) != BitsPerPixel || !v2 )
  {
    return 3221225485LL;
  }
  if ( (dword_140EF4910 & 2) == 0 )
  {
    return 3221225473LL;
  }
  result = GxpAdjustRectangleToFrameBuffer(
             (unsigned int *)v3,
             (__int64 *)v2,
             (unsigned int *)&v27,
             (unsigned int *)&v35,
             &v34,
             &v29,
             1);
  if ( (int)result >= 0 )
  {
    if ( !(_BYTE)BgInternal )
    {
      v23 = 0LL;
      *(_QWORD *)&v37 = *(_QWORD *)v3;
      v26 = 0LL;
      if ( (dword_140EF4910 & 8) != 0 )
      {
        if ( (dword_140EF4910 & 0xC00) != 0 )
        {
          v24 = 1;
          v26 = v41;
        }
        else
        {
          v24 = 0;
        }
        v15 = BgpGxConvertRectangleEx(v3, 4u, (__int64 *)&v26, v24);
        if ( v15 < 0 )
        {
          goto LABEL_20;
        }
        v23 = v26;
        HIDWORD(v37) = *((_DWORD *)v26 + 3);
        v38 = *((_QWORD *)v26 + 3);
        DWORD2(v37) = 1;
      }
      else
      {
        HIDWORD(v37) = *(_DWORD *)(v3 + 12);
        v38 = *(_QWORD *)(v3 + 24);
        DWORD2(v37) = xmmword_140EF48B0;
      }
      if ( !qword_140EF48C0 )
      {
        v15 = -1073741823;
        goto LABEL_20;
      }
      v15 = ((__int64 (__fastcall *)(__int128 *, __int64, _QWORD))qword_140EF48C0)(&v37, v2, 0LL);
      if ( v23 && v23 != v41 )
      {
        BgpGxRectangleDestroy((__int64)v23);
      }
      if ( v15 < 0 )
      {
        goto LABEL_20;
      }
      goto LABEL_18;
    }
    v6 = BitsPerPixel >> 3;
    if ( !BYTE2(BgInternal) )
    {
      goto LABEL_12;
    }
    if ( BYTE2(BgInternal) != 1 )
    {
      if ( BYTE2(BgInternal) == 2 )
      {
LABEL_12:
        v7 = *(_DWORD *)v3;
        v8 = *(_DWORD *)(v3 + 4) * v6;
LABEL_13:
        v9 = v28;
        v10 = v6 * v28;
        v11 = v6 * v35;
        v30 = __PAIR64__(v7, v8);
        v12 = *(_DWORD *)v3;
        v13 = *(_DWORD *)(v3 + 4);
        v31 = v6 * v28;
        v33 = v12;
        v32 = v13;
        LODWORD(v26) = v6 * v35;
        if ( BYTE2(BgInternal) )
        {
          for ( i = 0; ; ++i )
          {
            if ( i >= *(_DWORD *)v3 )
            {
              goto LABEL_16;
            }
            v16 = (const void *)(*(_QWORD *)(v3 + 24) + v11 * i);
            for ( j = 0; ; ++j )
            {
              v27 = (unsigned __int64)v16;
              if ( j >= *(_DWORD *)(v3 + 4) )
              {
                break;
              }
              if ( !BYTE2(BgInternal) )
              {
                v18 = i;
                v19 = j;
                goto LABEL_29;
              }
              if ( BYTE2(BgInternal) == 1 )
              {
                v19 = i;
                v25 = v13 - j;
                goto LABEL_57;
              }
              if ( BYTE2(BgInternal) == 2 )
              {
                v19 = v13 - j - 1;
                v25 = v12 - i;
LABEL_57:
                v18 = v25 - 1;
                goto LABEL_29;
              }
              if ( BYTE2(BgInternal) != 3 )
              {
                v15 = -1073741637;
                goto LABEL_20;
              }
              v18 = j;
              v19 = v12 - i - 1;
LABEL_29:
              memmove((char *)qword_140EF48C0 + v6 * (*(_DWORD *)v2 + v9 * (v18 + *(_DWORD *)(v2 + 4)) + v19), v16, v6);
              v13 = v32;
              v16 = (const void *)(v6 + v27);
              v12 = v33;
            }
            v11 = (unsigned int)v26;
          }
        }
        v20 = (char *)qword_140EF48C0 + v6 * (*(_DWORD *)v2 + *(_DWORD *)(v2 + 4) * v28);
        if ( v7 )
        {
          v21 = *(char **)(v3 + 24);
          v22 = v11;
          do
          {
            memmove(v20, v21, v8);
            v21 += v22;
            v20 += v10;
            --v7;
          }
          while ( v7 );
          v3 = v39;
          v2 = v40;
        }
LABEL_16:
        if ( qword_140EF4A70 )
        {
          BgfxGrowDirtyRect((unsigned int *)&v30, (int *)v2, v6);
        }
LABEL_18:
        v15 = 0;
LABEL_20:
        *(_DWORD *)v3 = HIDWORD(v35);
        *(_DWORD *)(v3 + 4) = v35;
        *(_DWORD *)(v3 + 12) = v29;
        *(_QWORD *)v2 = v34;
        return (unsigned int)v15;
      }
      if ( BYTE2(BgInternal) != 3 )
      {
        v15 = -1073741811;
        goto LABEL_20;
      }
    }
    v7 = *(_DWORD *)(v3 + 4);
    v8 = *(_DWORD *)v3 * v6;
    goto LABEL_13;
  }
  return result;
}

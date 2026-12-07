/*
 * XREFs of GxpReadFrameBufferPixels
 * Callers:
 *     BgpGxReadRectangle
 * Callees:
 *     BgpGetBitsPerPixel
 *     BgpGetResolution
 *     GxpAdjustRectangleToFrameBuffer
 *     GxpGetRotatedPixelOffset
 *     memmove
 */

__int64 __fastcall GxpReadFrameBufferPixels(__int64 a1, __int64 a2)
{
  unsigned int BitsPerPixel; // r15d
  _DWORD *Resolution; // rax
  __int64 v6; // xmm0_8
  int v7; // edx
  unsigned int v8; // r8d
  unsigned int v9; // r15d
  __int64 result; // rax
  __int64 v11; // r8
  int RotatedPixelOffset; // r14d
  char *v13; // rcx
  unsigned int v14; // r12d
  char *v15; // rbx
  size_t v16; // r13
  unsigned int v17; // r12d
  __int64 v18; // xmm6_8
  __int64 v19; // xmm7_8
  unsigned int v20; // r13d
  unsigned __int64 v21; // [rsp+48h] [rbp-69h]
  __int64 v22; // [rsp+50h] [rbp-61h] BYREF
  int v23; // [rsp+58h] [rbp-59h]
  __int64 v24; // [rsp+60h] [rbp-51h] BYREF
  int v25; // [rsp+68h] [rbp-49h]
  unsigned __int64 v26; // [rsp+70h] [rbp-41h] BYREF
  __int64 v27; // [rsp+78h] [rbp-39h] BYREF
  int v28; // [rsp+80h] [rbp-31h]
  __int128 v29; // [rsp+88h] [rbp-29h] BYREF
  __int64 v30; // [rsp+98h] [rbp-19h]
  char *v31; // [rsp+A0h] [rbp-11h]
  __int64 v32; // [rsp+A8h] [rbp-9h] BYREF
  int v33; // [rsp+B0h] [rbp-1h]
  int v34; // [rsp+118h] [rbp+67h] BYREF
  int v35; // [rsp+128h] [rbp+77h] BYREF
  void *v36; // [rsp+130h] [rbp+7Fh]

  v26 = 0LL;
  v30 = 0LL;
  v24 = 0LL;
  v25 = 0;
  v29 = 0LL;
  v35 = 0;
  v34 = 0;
  BitsPerPixel = BgpGetBitsPerPixel();
  Resolution = BgpGetResolution(&v27);
  v6 = *(_QWORD *)Resolution;
  LODWORD(Resolution) = Resolution[2];
  v22 = v6;
  v23 = (int)Resolution;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v7 = *(_DWORD *)(a1 + 4);
  if ( !v7 )
  {
    return 3221225485LL;
  }
  v8 = *(_DWORD *)a1;
  if ( !*(_DWORD *)a1
    || *(_DWORD *)(a1 + 8) != BitsPerPixel
    || !a2
    || v7 + *(_DWORD *)a2 > (unsigned int)v22
    || v8 + *(_DWORD *)(a2 + 4) > HIDWORD(v22) )
  {
    return 3221225485LL;
  }
  if ( (dword_140EF4910 & 8) != 0 )
  {
    return 3221225659LL;
  }
  v9 = BitsPerPixel >> 3;
  if ( *(_DWORD *)(a1 + 12) < v9 * v8 * v7 )
  {
    return 3221225507LL;
  }
  if ( (dword_140EF4910 & 2) == 0 )
  {
    return 3221225473LL;
  }
  result = GxpAdjustRectangleToFrameBuffer(
             (unsigned int *)a1,
             (__int64 *)a2,
             (unsigned int *)&v22,
             (unsigned int *)&v24,
             &v26,
             &v35,
             0);
  if ( (int)result >= 0 )
  {
    if ( (_BYTE)BgInternal )
    {
      RotatedPixelOffset = 0;
      v13 = *(char **)(a1 + 24);
      v31 = (char *)qword_140EF48C0;
      v36 = v13;
      if ( BYTE2(BgInternal) )
      {
        v17 = 0;
        HIDWORD(v21) = 0;
        if ( *(_DWORD *)a1 )
        {
          v18 = v24;
          v19 = v22;
          do
          {
            v20 = 0;
            LODWORD(v21) = 0;
            while ( v20 < *(_DWORD *)(a1 + 4) )
            {
              v33 = v23;
              v28 = v25;
              v32 = v19;
              v27 = v18;
              RotatedPixelOffset = GxpGetRotatedPixelOffset(v21, (int *)&v27, (_DWORD *)a2, (__int64)&v32, &v34);
              if ( RotatedPixelOffset < 0 )
              {
                goto LABEL_17;
              }
              memmove(v36, &v31[v9 * v34], v9);
              v36 = (char *)v36 + v9;
              LODWORD(v21) = ++v20;
            }
            HIDWORD(v21) = ++v17;
          }
          while ( v17 < *(_DWORD *)a1 );
        }
      }
      else
      {
        v14 = *(_DWORD *)a1;
        v15 = (char *)qword_140EF48C0 + v9 * (*(_DWORD *)a2 + *(_DWORD *)(a2 + 4) * v23);
        if ( *(_DWORD *)a1 )
        {
          v16 = *(_DWORD *)(a1 + 4) * v9;
          do
          {
            memmove(v13, v15, v16);
            v13 = (char *)v36 + *(_DWORD *)(a1 + 4) * v9;
            v36 = v13;
            v15 += v9 * v23;
            --v14;
          }
          while ( v14 );
        }
      }
    }
    else
    {
      *(_QWORD *)&v29 = *(_QWORD *)a1;
      HIDWORD(v29) = *(_DWORD *)(a1 + 12);
      DWORD2(v29) = xmmword_140EF48B0;
      v30 = *(_QWORD *)(a1 + 24);
      if ( qword_140EF48C0 )
      {
        LOBYTE(v11) = 1;
        RotatedPixelOffset = ((__int64 (__fastcall *)(__int128 *, __int64, __int64))qword_140EF48C0)(&v29, a2, v11);
      }
      else
      {
        RotatedPixelOffset = -1073741823;
      }
    }
LABEL_17:
    *(_DWORD *)a1 = HIDWORD(v24);
    *(_DWORD *)(a1 + 4) = v24;
    *(_DWORD *)(a1 + 12) = v35;
    *(_QWORD *)a2 = v26;
    return (unsigned int)RotatedPixelOffset;
  }
  return result;
}

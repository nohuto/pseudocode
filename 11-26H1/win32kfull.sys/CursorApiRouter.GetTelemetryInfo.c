/*
 * XREFs of ?GetTelemetryInfo@CursorApiRouter@@QEAAXPEAUCursorTelemetryInfo@@@Z
 * Callers:
 *     NtUserGetDwmCursorShape
 * Callees:
 *     ?GetCursorColorPixels@CursorApiRouter@@CA_NPEAUHBITMAP__@@PEBUtagBITMAP@@IPEAK@Z
 *     GreExtGetObjectW
 *     GreGetBitmapBits
 */

void __fastcall CursorApiRouter::GetTelemetryInfo(CursorApiRouter *this, struct CursorTelemetryInfo *a2)
{
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int64 v14; // rax
  __int64 UserSessionState; // rax
  int v16; // ecx
  int v17; // edx
  __int64 v18; // r8
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // rdi
  Gre::Base *v23; // rcx
  __int128 v24; // xmm1
  __int16 v25; // ax
  Gre::Base *v26; // rcx
  unsigned int BitmapBits; // eax
  unsigned int v28; // esi
  __int64 v29; // rax
  void *v30; // r14
  Gre::Base *v31; // rcx
  __m128i v32; // xmm2
  __int128 v33; // xmm0
  __m128i v34; // xmm1
  unsigned __int64 v35; // r14
  unsigned __int64 v36; // rsi
  unsigned int *v37; // rax
  unsigned int *v38; // r15
  struct tagBITMAP v39; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v40; // [rsp+40h] [rbp-C0h]
  __int64 v41; // [rsp+48h] [rbp-B8h]
  __int64 v42; // [rsp+50h] [rbp-B0h]
  __int64 v43; // [rsp+58h] [rbp-A8h]
  _OWORD v44[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v45; // [rsp+90h] [rbp-70h]
  __int128 v46; // [rsp+A0h] [rbp-60h]
  __int128 v47; // [rsp+B0h] [rbp-50h]
  _OWORD v48[6]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v49; // [rsp+120h] [rbp+20h]
  unsigned int v50; // [rsp+160h] [rbp+60h] BYREF

  memset(v48, 0, sizeof(v48));
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  memset(v44, 0, sizeof(v44));
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v49 = 0LL;
  *(_OWORD *)a2 = 0u;
  v3 = v44[0];
  *((_OWORD *)a2 + 1) = 0u;
  v4 = v44[1];
  *((_OWORD *)a2 + 2) = v3;
  v5 = v44[2];
  *((_OWORD *)a2 + 3) = v4;
  v6 = v45;
  *((_OWORD *)a2 + 4) = v5;
  v7 = v46;
  *((_OWORD *)a2 + 5) = v6;
  *((_OWORD *)a2 + 6) = v7;
  v8 = v48[0];
  *((_OWORD *)a2 + 7) = v47;
  v9 = v48[1];
  *((_OWORD *)a2 + 8) = v8;
  v10 = v48[2];
  *((_OWORD *)a2 + 9) = v9;
  v11 = v48[3];
  *((_OWORD *)a2 + 10) = v10;
  v12 = v48[4];
  *((_OWORD *)a2 + 11) = v11;
  v13 = v48[5];
  v14 = v49;
  *((_OWORD *)a2 + 12) = v12;
  *((_OWORD *)a2 + 13) = v13;
  *((_QWORD *)a2 + 28) = v14;
  *(_DWORD *)a2 = *((_DWORD *)this + 2);
  *((_BYTE *)a2 + 4) = *((_BYTE *)this + 16);
  *((_BYTE *)a2 + 5) = *((_BYTE *)this + 17);
  *((_BYTE *)a2 + 6) = *((_DWORD *)this + 3) >= 1;
  *((_QWORD *)a2 + 1) = *((_QWORD *)this + 3);
  *((_DWORD *)a2 + 4) = *((_DWORD *)this + 8);
  *((_DWORD *)a2 + 5) = *((_DWORD *)this + 9);
  *((_BYTE *)a2 + 24) = *((_DWORD *)this + 10) == 1;
  *(_OWORD *)((char *)a2 + 28) = *((_OWORD *)this + 5);
  *(_OWORD *)((char *)a2 + 44) = *((_OWORD *)this + 6);
  *(_OWORD *)((char *)a2 + 60) = *((_OWORD *)this + 7);
  *((_DWORD *)a2 + 19) = *((_DWORD *)this + 32);
  UserSessionState = W32GetUserSessionState((int)a2 + 128, 128, this);
  v16 = *(_DWORD *)(UserSessionState + 68148) >> 14;
  LOBYTE(v16) = (*(_DWORD *)(UserSessionState + 68148) & 0x4000) != 0;
  *((_BYTE *)a2 + 25) = v16;
  if ( *(_QWORD *)(W32GetUserSessionState(v16, v17, v18) + 37504) )
  {
    v22 = *(_QWORD *)(W32GetUserSessionState(v20, v19, v21) + 37504);
    *((_OWORD *)a2 + 5) = *(_OWORD *)(v22 + 80);
    *((_OWORD *)a2 + 6) = *(_OWORD *)(v22 + 96);
    *((_OWORD *)a2 + 7) = *(_OWORD *)(v22 + 112);
    *((_QWORD *)a2 + 16) = *(_QWORD *)(v22 + 128);
    v23 = *(Gre::Base **)(v22 + 88);
    if ( v23 )
    {
      memset(&v39, 0, sizeof(v39));
      if ( (unsigned int)GreExtGetObjectW(v23, 32, (__int64)&v39) )
      {
        v24 = *(_OWORD *)&v39.bmPlanes;
        v25 = _mm_cvtsi128_si32(*(__m128i *)&v39.bmPlanes);
        *(_OWORD *)((char *)a2 + 136) = *(_OWORD *)&v39.bmType;
        *(_OWORD *)((char *)a2 + 152) = v24;
        if ( v25 == 1 && v39.bmBitsPixel == 1 )
        {
          v26 = *(Gre::Base **)(v22 + 88);
          v50 = 0;
          BitmapBits = GreGetBitmapBits(v26, 0, 0LL, &v50);
          v28 = BitmapBits;
          if ( BitmapBits )
          {
            v29 = Win32AllocPoolZInit(BitmapBits, 1129607282LL);
            v30 = (void *)v29;
            if ( v29 )
            {
              if ( (unsigned int)GreGetBitmapBits(*(Gre::Base **)(v22 + 88), v28, v29, &v50) == v28 )
              {
                *((_QWORD *)a2 + 21) = v30;
                *((_DWORD *)a2 + 44) = v28;
              }
              else
              {
                Win32FreePool(v30);
              }
            }
          }
        }
      }
    }
    v31 = *(Gre::Base **)(v22 + 96);
    if ( v31 )
    {
      memset(&v39, 0, sizeof(v39));
      if ( (unsigned int)GreExtGetObjectW(v31, 32, (__int64)&v39) )
      {
        v32 = *(__m128i *)&v39.bmType;
        v33 = *(_OWORD *)&v39.bmPlanes;
        v34 = *(__m128i *)&v39.bmType;
        *(_OWORD *)((char *)a2 + 184) = *(_OWORD *)&v39.bmType;
        *(_OWORD *)((char *)a2 + 200) = v33;
        v35 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v32, 8))
            * (unsigned __int64)(unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v34, 4));
        if ( v35 <= 0xFFFFFFFF )
        {
          v36 = 4LL * (unsigned int)v35;
          if ( v36 <= 0xFFFFFFFF )
          {
            v37 = (unsigned int *)Win32AllocPoolZInit((unsigned int)v36, 1129607282LL);
            v38 = v37;
            if ( v37 )
            {
              if ( CursorApiRouter::GetCursorColorPixels(*(_QWORD *)(v22 + 96), &v39, (unsigned int)v35, v37) )
              {
                *((_QWORD *)a2 + 27) = v38;
                *((_DWORD *)a2 + 56) = v36;
              }
              else
              {
                Win32FreePool(v38);
              }
            }
          }
        }
      }
    }
  }
}

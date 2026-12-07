/*
 * XREFs of xxEngNineGrid
 * Callers:
 *     EngNineGrid
 * Callees:
 *     __security_check_cookie
 *     RenderNineGrid
 */

__int64 __fastcall xxEngNineGrid(
        struct _SURFOBJ *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        signed int *a5,
        _DWORD *a6,
        _DWORD *a7,
        __int64 a8)
{
  unsigned int v9; // r11d
  struct _SURFOBJ *v10; // r8
  signed int v11; // ecx
  signed int v12; // edx
  int v13; // r10d
  unsigned int v14; // r9d
  char v15; // bl
  int v16; // edi
  int v17; // esi
  __int64 v18; // rcx
  __int64 v19; // rdx
  bool v20; // cc
  char v21; // r8
  char v22; // al
  char v23; // al
  int v24; // esi
  int v25; // edi
  __int64 v26; // r12
  __int64 v27; // r14
  __int64 v28; // rbx
  signed int ClearBits; // eax
  __int64 v30; // r15
  int v32; // edi
  int v33; // ecx
  int v34; // r13d
  signed int v35; // esi
  int v36; // r14d
  int v37; // eax
  int v38; // eax
  int v39; // eax
  int v40; // r8d
  int v41; // edx
  unsigned int v42; // eax
  int v43; // eax
  int v44; // eax
  int v45; // eax
  __int64 v46; // rax
  _QWORD *v47; // rax
  __int64 v48; // rcx
  __int64 v49; // r14
  SURFOBJ *v50; // rax
  __int64 v51; // r8
  __int64 v52; // [rsp+20h] [rbp-E0h]
  __int64 v53; // [rsp+38h] [rbp-C8h]
  __int64 v54; // [rsp+40h] [rbp-C0h]
  __int64 v55; // [rsp+48h] [rbp-B8h]
  unsigned __int8 v56; // [rsp+60h] [rbp-A0h]
  __int64 v58; // [rsp+70h] [rbp-90h] BYREF
  char v59; // [rsp+78h] [rbp-88h]
  int v60; // [rsp+7Ch] [rbp-84h]
  __int64 v61; // [rsp+80h] [rbp-80h]
  __int64 v62; // [rsp+88h] [rbp-78h]
  __int64 v63; // [rsp+90h] [rbp-70h]
  __int64 v64; // [rsp+98h] [rbp-68h]
  __int64 v65; // [rsp+A0h] [rbp-60h]
  __int64 v66; // [rsp+A8h] [rbp-58h]
  PRTL_BITMAP BitMapHeader; // [rsp+B0h] [rbp-50h]
  __int128 v68; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v69; // [rsp+C8h] [rbp-38h]
  __int64 v70[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v71[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v72; // [rsp+100h] [rbp+0h] BYREF
  int v73; // [rsp+108h] [rbp+8h]
  int v74; // [rsp+10Ch] [rbp+Ch]

  v9 = a5[1];
  v66 = a3;
  v10 = a1;
  v62 = a8;
  v11 = *a5;
  v61 = a2;
  v12 = a5[2];
  v13 = v12;
  v65 = a4;
  v14 = a5[3];
  v64 = (__int64)a6;
  v63 = (__int64)a7;
  v71[0] = __PAIR64__(v9, v11);
  v71[1] = __PAIR64__(v14, v12);
  if ( v11 > v12 )
  {
    v13 = v11;
    LODWORD(v71[1]) = v11;
    v11 = v12;
    LODWORD(v71[0]) = v12;
    v15 = 1;
  }
  else
  {
    v15 = 0;
  }
  v56 = v15;
  if ( (*a7 & 0x20) != 0 )
  {
    v40 = a6[2] - *a6;
    v41 = a6[3] - a6[1];
    if ( v13 - v11 > v40 )
    {
      if ( v15 )
      {
        v11 = v13 - v40;
        LODWORD(v71[0]) = v13 - v40;
      }
      else
      {
        LODWORD(v71[1]) = v40 + v11;
      }
    }
    v10 = a1;
    if ( (int)(v14 - v9) > v41 )
    {
      if ( v15 )
      {
        HIDWORD(v71[0]) = v14 - v41;
      }
      else
      {
        HIDWORD(v71[1]) = v9 + v41;
      }
    }
  }
  *(_OWORD *)v70 = *(_OWORD *)v71;
  if ( a3 && *(_BYTE *)(a3 + 20) )
  {
    v42 = *(_DWORD *)(a3 + 4);
    v20 = (int)v42 <= v11;
    v18 = HIDWORD(v70[0]);
    v17 = v70[1];
    v19 = LODWORD(v70[0]);
    if ( !v20 )
    {
      v19 = v42;
    }
    v43 = *(_DWORD *)(a3 + 8);
    LODWORD(v70[0]) = v19;
    if ( v43 > SHIDWORD(v70[0]) )
    {
      v18 = (unsigned int)v43;
    }
    v44 = *(_DWORD *)(a3 + 12);
    HIDWORD(v70[0]) = v18;
    if ( v44 < SLODWORD(v70[1]) )
    {
      v17 = v44;
    }
    v45 = *(_DWORD *)(a3 + 16);
    v16 = HIDWORD(v70[1]);
    LODWORD(v70[1]) = v17;
    if ( v45 < SHIDWORD(v70[1]) )
    {
      v16 = v45;
    }
    HIDWORD(v70[1]) = v16;
    if ( v17 < (int)v19 )
    {
      v19 = (unsigned int)v17;
      LODWORD(v70[0]) = v17;
    }
    else
    {
      if ( v16 < (int)v18 )
      {
        v18 = (unsigned int)v16;
      }
      HIDWORD(v70[0]) = v18;
    }
  }
  else
  {
    v16 = HIDWORD(v70[1]);
    v17 = v70[1];
    v18 = HIDWORD(v70[0]);
    v19 = LODWORD(v70[0]);
  }
  if ( (int)v19 < 0 || (int)v18 < 0 || v17 > v10->sizlBitmap.cx || (v20 = v16 <= v10->sizlBitmap.cy, v21 = 1, !v20) )
  {
    v21 = 0;
  }
  if ( (int)v19 >= v17 || (v22 = 1, (int)v18 >= v16) )
  {
    v22 = 0;
  }
  v23 = v21 & v22;
  if ( (_DWORD)v18 != v16 && (_DWORD)v19 != v17 && v23 )
  {
    v24 = v17 - v19;
    v58 = 0LL;
    v25 = v16 - v18;
    v59 = 0;
    v60 = 0;
    v26 = 0LL;
    v27 = *(_QWORD *)(W32GetSessionState(v18, v19) + 96);
    v72 = v27;
    v28 = v27 + 688;
    if ( v27 != -688 )
    {
      GreAcquirePushLockExclusive(v27 + 688);
    }
    BitMapHeader = (PRTL_BITMAP)(v27 + 664);
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(v27 + 664), 1u, 0);
    v30 = ClearBits;
    if ( ClearBits != -1 )
    {
      v26 = *(_QWORD *)(v27 + 8LL * ClearBits + 152);
      if ( v26 )
      {
        goto LABEL_19;
      }
    }
    v68 = 0LL;
    v46 = v61 + 104;
    if ( !v61 )
    {
      v46 = 128LL;
    }
    v69 = 0LL;
    v47 = *(_QWORD **)v46;
    if ( v47 )
    {
      LODWORD(v55) = 0;
      v48 = v61 + 72;
      LODWORD(v54) = 1;
      LODWORD(v53) = 0;
      DWORD1(v68) = 256;
      if ( !v61 )
      {
        v48 = 96LL;
      }
      DWORD2(v68) = 64;
      DWORD2(v69) = 0;
      LODWORD(v68) = *(_DWORD *)v48;
      *(_QWORD *)&v69 = *v47;
      LODWORD(v52) = 0;
      if ( (unsigned int)SURFMEM::bCreateDIB((__int64)&v58, (__int64)&v68, 0LL, 0LL, v52, 0LL, 0LL, v53, v54, v55) )
      {
        v49 = v58;
        if ( (_DWORD)v30 != -1 )
        {
          v50 = EngLockSurface(*(HSURF *)(v58 + 32));
          LOBYTE(v51) = 5;
          *(_QWORD *)(v72 + 8 * v30 + 152) = v50;
          v59 |= 1u;
          HmgSetOwner(*(_QWORD *)(v58 + 32), 0LL, v51);
          *(_DWORD *)(v58 + 92) = 0;
        }
        v26 = (v49 + 24) & -(__int64)(v49 != 0);
      }
    }
    if ( (_DWORD)v30 != -1 )
    {
LABEL_19:
      RtlSetBits(BitMapHeader, v30, 1u);
    }
    if ( v28 )
    {
      GreReleasePushLockExclusive(v28);
    }
    if ( v26 )
    {
      if ( v24 > 256 || v25 > 64 )
      {
        v32 = HIDWORD(v70[0]);
        v33 = v70[1];
        do
        {
          if ( v32 >= SHIDWORD(v70[1]) )
          {
            break;
          }
          v34 = v32 + 64;
          if ( v32 + 64 > SHIDWORD(v70[1]) || v34 < v32 )
          {
            v34 = HIDWORD(v70[1]);
          }
          v35 = v70[0];
          do
          {
            if ( v35 >= v33 )
            {
              break;
            }
            v36 = v35 + 256;
            v37 = v35 + 256;
            if ( v35 + 256 > v33 || v36 < v35 )
            {
              v37 = v33;
            }
            v73 = v37;
            v72 = __PAIR64__(v32, v35);
            v74 = v34;
            RenderNineGrid(a1, v61, v26, v66, &v72, v65, v71, (int *)v64, (_DWORD *)v63, (_QWORD *)v62, v56);
            v33 = v70[1];
            v38 = v35;
            v35 += 256;
          }
          while ( v36 >= v38 );
          v39 = v32;
          v32 += 64;
        }
        while ( v32 >= v39 );
      }
      else
      {
        RenderNineGrid(a1, v61, v26, v66, v70, v65, v71, (int *)v64, (_DWORD *)v63, (_QWORD *)v62, v56);
      }
    }
    if ( v28 )
    {
      GreAcquirePushLockExclusive(v28);
    }
    if ( (_DWORD)v30 != -1 )
    {
      RtlClearBits(BitMapHeader, v30, 1u);
    }
    if ( v28 )
    {
      GreReleasePushLockExclusive(v28);
    }
    SURFMEM::~SURFMEM((__int64)&v58);
  }
  return 1LL;
}

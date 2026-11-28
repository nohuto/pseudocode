/*
 * XREFs of ?FindRearrangeTarget@CTileRearrangeEngine@@UEAAJPEAURearrangeEvent@@HPEAIPEAW4TILE_MOVE_LOCATION@@PEA_N33@Z @ 0x1802F65E0
 * Callers:
 *     ?_CalculateUnderTileHelper@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@IHPEAIPEAW4TILE_MOVE_LOCATION@@PEA_N33@Z @ 0x1802F80B8 (-_CalculateUnderTileHelper@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@IHPEAIPEAW4TILE_MOVE_L.c)
 *     ?_GetDropLocation@CTileRearrangeEngine@@AEAAJPEAI00PEA_N@Z @ 0x1802F8AB4 (-_GetDropLocation@CTileRearrangeEngine@@AEAAJPEAI00PEA_N@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x18005FD5C (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsLocationOutsideContent@CTileRearrangeEngine@@UEAA_NAEBUtagPOINT@@@Z @ 0x1802F72B0 (-IsLocationOutsideContent@CTileRearrangeEngine@@UEAA_NAEBUtagPOINT@@@Z.c)
 *     ?_EnsureLargeRearrangingTileDoesNotChangeTowers@CTileRearrangeEngine@@AEAAJW4TILE_LAYOUT_SIZE@@_KUCRect@Geometry@@PEAIPEAW4TILE_MOVE_LOCATION@@@Z @ 0x1802F8804 (-_EnsureLargeRearrangingTileDoesNotChangeTowers@CTileRearrangeEngine@@AEAAJW4TILE_LAYOUT_SIZE@@_.c)
 */

__int64 __fastcall CTileRearrangeEngine::FindRearrangeTarget(
        CTileRearrangeEngine *this,
        const struct tagPOINT *a2,
        unsigned int a3,
        unsigned int *a4,
        enum TILE_MOVE_LOCATION *a5,
        bool *a6,
        bool *a7,
        bool *a8)
{
  LONG *v10; // r12
  int v12; // r15d
  __int64 v13; // rdi
  int v14; // eax
  bool *v15; // rax
  __int64 v16; // rdi
  __int64 v17; // r9
  __int64 v18; // r12
  __int64 v19; // r15
  __int64 v20; // rsi
  __int64 v21; // rdi
  int v22; // esi
  int v23; // eax
  DirectUI::Element *v24; // rcx
  LONG v25; // eax
  LONG y; // ebx
  bool v27; // si
  int x; // ecx
  int v29; // eax
  char v30; // al
  int v31; // eax
  __int64 v32; // rdi
  unsigned int v33; // esi
  __int64 v34; // r8
  int v35; // eax
  char v36; // al
  __int64 v37; // rdi
  __int64 v38; // rdi
  enum TILE_MOVE_LOCATION *v39; // rax
  __int64 v40; // rdi
  int v41; // eax
  int v42; // eax
  bool v43; // zf
  int v44; // eax
  __int64 v45; // rdi
  unsigned __int64 v46; // rdx
  int v47; // eax
  __int64 v49; // rdi
  enum TILE_MOVE_LOCATION *v50; // rax
  __int64 v51; // r12
  __int128 *v52; // [rsp+20h] [rbp-E0h]
  struct tagPOINT v53; // [rsp+30h] [rbp-D0h] BYREF
  enum TILE_MOVE_LOCATION *v54; // [rsp+38h] [rbp-C8h]
  unsigned int v55; // [rsp+40h] [rbp-C0h] BYREF
  bool *v56; // [rsp+48h] [rbp-B8h]
  unsigned int v57; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v58; // [rsp+58h] [rbp-A8h]
  __int64 v59; // [rsp+60h] [rbp-A0h]
  int v60; // [rsp+68h] [rbp-98h]
  int v61; // [rsp+6Ch] [rbp-94h]
  int v62; // [rsp+70h] [rbp-90h]
  int v63; // [rsp+74h] [rbp-8Ch]
  int v64; // [rsp+78h] [rbp-88h]
  int v65; // [rsp+7Ch] [rbp-84h]
  __int64 v66; // [rsp+80h] [rbp-80h]
  bool *v67; // [rsp+88h] [rbp-78h]
  __int64 i; // [rsp+90h] [rbp-70h]
  bool *v69; // [rsp+98h] [rbp-68h]
  __int64 v70; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v71; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp-50h] BYREF
  int v73[2]; // [rsp+B8h] [rbp-48h]
  __int64 v74; // [rsp+C0h] [rbp-40h]
  __int64 v75; // [rsp+C8h] [rbp-38h]
  int v76; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v77; // [rsp+D8h] [rbp-28h]
  __int64 v78; // [rsp+E0h] [rbp-20h]
  int v79; // [rsp+E8h] [rbp-18h]
  int v80; // [rsp+ECh] [rbp-14h]
  int v81; // [rsp+F0h] [rbp-10h]
  int v82; // [rsp+F4h] [rbp-Ch]
  int v83; // [rsp+F8h] [rbp-8h]
  int v84; // [rsp+FCh] [rbp-4h]
  __int64 v85; // [rsp+100h] [rbp+0h]
  int v86; // [rsp+108h] [rbp+8h] BYREF
  __int64 v87; // [rsp+110h] [rbp+10h]
  __int64 v88; // [rsp+118h] [rbp+18h]
  unsigned int v89; // [rsp+120h] [rbp+20h]
  int v90; // [rsp+124h] [rbp+24h]
  int v91; // [rsp+128h] [rbp+28h]
  int v92; // [rsp+12Ch] [rbp+2Ch]
  int v93; // [rsp+130h] [rbp+30h]
  int v94; // [rsp+134h] [rbp+34h]
  __int64 v95; // [rsp+138h] [rbp+38h]
  _BYTE v96[8]; // [rsp+140h] [rbp+40h] BYREF
  int *v97; // [rsp+148h] [rbp+48h]
  __int128 v98; // [rsp+150h] [rbp+50h] BYREF
  __int128 v99; // [rsp+160h] [rbp+60h] BYREF
  __int128 v100; // [rsp+170h] [rbp+70h] BYREF
  __int128 v101; // [rsp+180h] [rbp+80h] BYREF
  __int128 v102; // [rsp+190h] [rbp+90h] BYREF
  __int128 v103; // [rsp+1A0h] [rbp+A0h] BYREF

  v55 = a3;
  v10 = (LONG *)&a2[4];
  *a4 = -1;
  *(_DWORD *)a5 = 0;
  v12 = 0;
  *a6 = 0;
  *a7 = 1;
  v67 = a6;
  v56 = a7;
  v54 = a5;
  v69 = a8;
  v97 = (int *)&a2[4];
  if ( !CTileRearrangeEngine::IsLocationOutsideContent(this, a2 + 4) )
    goto LABEL_8;
  if ( a2[8].x == 5 )
  {
    v13 = *((_QWORD *)this + 28);
    v99 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v13 + 248LL))(v13, &v99) >= 0
      && (*(int (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 3) + 216LL))(*((_QWORD *)this + 3), &v99) >= 0 )
    {
      v14 = DWORD1(v99);
      if ( a2[4].y >= SDWORD1(v99) )
        v14 = HIDWORD(v99) - 1;
      a2[4].y = v14;
    }
    goto LABEL_8;
  }
  v24 = (DirectUI::Element *)a2[7];
  v25 = *v10;
  v62 = -1;
  v63 = -1;
  y = a2[4].y;
  v57 = 0;
  v58 = 0LL;
  v59 = 0LL;
  v60 = 0;
  v61 = 1;
  v64 = 0;
  v65 = 1;
  v66 = 0LL;
  v53.x = v25;
  v53.y = y;
  if ( v24 )
    v53.y = DirectUI::Element::GetHeight(v24) / 2 + y;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *, _QWORD, _QWORD))(**((_QWORD **)this + 28) + 32LL))(
         *((_QWORD *)this + 28),
         *((unsigned int *)this + 64),
         2LL,
         &v57,
         0LL,
         0LL) >= 0
    && v60 == 2
    && !CTileRearrangeEngine::IsLocationOutsideContent(this, &v53) )
  {
    *(struct tagPOINT *)v10 = v53;
LABEL_8:
    v15 = v56;
    goto LABEL_9;
  }
  v15 = v56;
  *v56 = 0;
  *a4 = -1;
LABEL_9:
  if ( !*v15 && a2[8].x != 5 )
    return (unsigned int)v12;
  (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 3) + 160LL))(*((_QWORD *)this + 3), v96);
  v16 = *((_QWORD *)this + 28);
  pv = 0LL;
  *(_QWORD *)v73 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *, LPVOID *))(*(_QWORD *)v16 + 136LL))(v16, v96, &pv);
  v18 = 0LL;
  if ( !*(_QWORD *)v73 )
    goto LABEL_74;
  v19 = 0LL;
  for ( i = 0LL; ; v19 = i )
  {
    v20 = *((_QWORD *)this + 28);
    v98 = 0LL;
    LOBYTE(v17) = 1;
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int128 *))(*(_QWORD *)v20 + 112LL))(
            v20,
            *(_QWORD *)((char *)pv + v19),
            *(unsigned int *)((char *)pv + v19 + 8),
            v17,
            &v98);
    if ( v12 < 0 )
      goto LABEL_87;
    v21 = *((_QWORD *)this + 28);
    v103 = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v21 + 216LL))(
      v21,
      *(_QWORD *)((char *)pv + i),
      0LL,
      0LL,
      &v103);
    if ( *((_BYTE *)this + 312) )
    {
      LODWORD(v98) = v103 + v98;
      DWORD2(v98) += v103;
      HIDWORD(v98) += DWORD1(v103);
      DWORD1(v98) += DWORD1(v103);
    }
    else
    {
      v22 = DWORD1(v103);
      v23 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 64LL))(*((_QWORD *)this + 3));
      HIDWORD(v98) += v22;
      LODWORD(v98) = v103 - v23 + v98;
      DWORD2(v98) += v103 - v23;
      DWORD1(v98) += v22;
    }
    v27 = (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 28) + 320LL))(*((_QWORD *)this + 28)) == 1;
    x = *v97;
    v53.y = v97[1];
    v53.x = x;
    if ( !*((_BYTE *)this + 312) )
    {
      v29 = (*(__int64 (__fastcall **)(_QWORD, struct tagPOINT *))(**((_QWORD **)this + 3) + 232LL))(
              *((_QWORD *)this + 3),
              &v53);
      x = v53.x;
      v12 = v29;
    }
    if ( v12 < 0 )
    {
LABEL_87:
      v46 = *(_QWORD *)v73;
      goto LABEL_88;
    }
    v17 = (unsigned int)v98;
    if ( x < (int)v98 || (v30 = 1, x >= SDWORD2(v98)) )
      v30 = 0;
    if ( !v30 )
      break;
    if ( !*((_BYTE *)this + 312) )
    {
      v31 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 64LL))(*((_QWORD *)this + 3));
      x = v31 + v53.x;
      v53.x += v31;
    }
    if ( v27 )
      v53.x = x - v55;
    v32 = *((_QWORD *)this + 28);
    v33 = 0;
    v86 = 0;
    v91 = -1;
    v92 = -1;
    v99 = 0LL;
    v87 = 0LL;
    v88 = 0LL;
    v89 = 0;
    v90 = 1;
    v93 = 0;
    v94 = 1;
    v95 = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *, __int128 *, _QWORD))(*(_QWORD *)v32 + 32LL))(
            v32,
            *((unsigned int *)this + 64),
            2LL,
            &v86,
            &v99,
            0LL);
    if ( v12 < 0 )
      goto LABEL_67;
    LOBYTE(v34) = 1;
    v12 = (*(__int64 (__fastcall **)(_QWORD, struct tagPOINT *, __int64))(**((_QWORD **)this + 28) + 96LL))(
            *((_QWORD *)this + 28),
            &v53,
            v34);
    if ( v12 >= 0 )
      goto LABEL_54;
    LOBYTE(v34) = 1;
    v35 = (*(__int64 (__fastcall **)(_QWORD, struct tagPOINT *, __int64))(**((_QWORD **)this + 28) + 96LL))(
            *((_QWORD *)this + 28),
            &v53,
            v34);
    v70 = 0LL;
    v12 = v35;
    v71 = 0LL;
    if ( v35 >= 0 )
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *))(**((_QWORD **)this + 28) + 120LL))(
              *((_QWORD *)this + 28),
              &v70,
              &v71);
    v102 = 0LL;
    if ( v12 >= 0 )
    {
      v52 = &v102;
      v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 28) + 32LL))(
              *((_QWORD *)this + 28),
              *a4,
              2LL);
    }
    if ( SHIDWORD(v102) <= (int)v71 + DWORD1(v99) - HIDWORD(v99)
      || (v36 = 0, SDWORD2(v102) <= (int)v70 + (int)v99 - DWORD2(v99)) )
    {
      v36 = 1;
    }
    if ( v12 < 0 )
      goto LABEL_67;
    if ( !v36 )
      goto LABEL_54;
    v37 = *((_QWORD *)this + 28);
    v62 = -1;
    v63 = -1;
    v57 = 0;
    v58 = 0LL;
    v59 = 0LL;
    v60 = 0;
    v61 = 1;
    v64 = 0;
    v65 = 1;
    v66 = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *, _QWORD, _QWORD))(*(_QWORD *)v37 + 32LL))(
            v37,
            *a4,
            0LL,
            &v57,
            0LL,
            0LL);
    if ( v12 >= 0 )
    {
      if ( v60 != 3 )
      {
        v39 = v54;
LABEL_51:
        *(_DWORD *)v39 = 1;
LABEL_55:
        if ( !*(_DWORD *)v39 )
        {
          v40 = *((_QWORD *)this + 28);
          v81 = -1;
          v82 = -1;
          v76 = 0;
          v77 = 0LL;
          v78 = 0LL;
          v79 = 0;
          v80 = 1;
          v83 = 0;
          v84 = 1;
          v85 = 0LL;
          v41 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v40 + 32LL))(
                  v40,
                  *a4,
                  0LL,
                  &v76,
                  0LL,
                  0LL);
          v62 = -1;
          v63 = -1;
          v12 = v41;
          v57 = 0;
          v42 = 0;
          v58 = 0LL;
          v59 = 0LL;
          v60 = 0;
          v61 = 1;
          v64 = 0;
          v65 = 1;
          v66 = 0LL;
          v43 = v12 == 0;
          if ( v12 >= 0 )
          {
            v44 = (*(__int64 (__fastcall **)(_QWORD, int *, __int64, unsigned int *))(**((_QWORD **)this + 28) + 64LL))(
                    *((_QWORD *)this + 28),
                    &v76,
                    1LL,
                    &v57);
            v33 = v57;
            v12 = v44;
            v42 = v60;
            v43 = v12 == 0;
          }
          if ( v43 )
          {
            if ( v42 == 3 )
            {
              v45 = *((_QWORD *)this + 28);
              v100 = 0uLL;
              v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v45 + 448LL))(
                      v45,
                      v33,
                      0LL,
                      0LL,
                      &v100);
              if ( v12 >= 0 && Geometry::CRect::Contains((Geometry::CRect *)&v100, &v53) )
              {
                v43 = v89 == 3;
                *a4 = v57;
                if ( v43 )
                  *(_DWORD *)v54 = 1;
              }
            }
          }
          else if ( v12 == 1 )
          {
            v12 = 0;
          }
        }
        goto LABEL_67;
      }
      v38 = *((_QWORD *)this + 28);
      v101 = 0uLL;
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v38 + 448LL))(
              v38,
              v57,
              0LL,
              0LL,
              &v101);
      if ( v12 >= 0 )
      {
        if ( v89 == 3 )
        {
          *(_DWORD *)v54 = 1;
          if ( !Geometry::CRect::Contains((Geometry::CRect *)&v101, &v53) )
            *v69 = 1;
LABEL_54:
          v39 = v54;
        }
        else
        {
          v43 = !Geometry::CRect::Contains((Geometry::CRect *)&v101, &v53);
          v39 = v54;
          if ( v43 )
            goto LABEL_51;
        }
        goto LABEL_55;
      }
    }
LABEL_67:
    if ( *a4 != *((_DWORD *)this + 64) || !*((_BYTE *)this + 356) || !*((_BYTE *)this + 357) )
    {
      if ( v89 - 1 <= 1 )
      {
        LOBYTE(v17) = 1;
        LOBYTE(v34) = 1;
        LODWORD(v52) = 1;
        if ( (*(int (__fastcall **)(_QWORD, struct tagPOINT *, __int64, __int64, __int128 *, unsigned int *))(**((_QWORD **)this + 28) + 96LL))(
               *((_QWORD *)this + 28),
               &v53,
               v34,
               v17,
               v52,
               &v55) >= 0 )
        {
          v49 = *((_QWORD *)this + 28);
          v81 = -1;
          v100 = 0LL;
          v82 = -1;
          v102 = 0LL;
          v76 = 0;
          v77 = 0LL;
          v78 = 0LL;
          v79 = 0;
          v80 = 1;
          v83 = 0;
          v84 = 1;
          v85 = 0LL;
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD, int *, __int128 *, __int128 *))(*(_QWORD *)v49 + 32LL))(
            v49,
            v55,
            0LL,
            &v76,
            &v102,
            &v100);
          if ( v53.y < SDWORD1(v100) || v53.y >= SHIDWORD(v100) )
          {
            v50 = v54;
          }
          else
          {
            *a4 = v55;
            v50 = v54;
            *(_DWORD *)v54 = 0;
          }
          v101 = v102;
          v12 = CTileRearrangeEngine::_EnsureLargeRearrangingTileDoesNotChangeTowers(this, v89, v77, &v101, a4, v50);
        }
      }
      goto LABEL_74;
    }
    v46 = *(_QWORD *)v73;
    if ( v18 == *(_QWORD *)v73 - 1LL )
      goto LABEL_71;
LABEL_88:
    i += 16LL;
    if ( ++v18 >= v46 )
      goto LABEL_74;
  }
  if ( (x >= (int)v98 || v27) && (x <= SDWORD2(v98) || !v27) )
  {
    v46 = *(_QWORD *)v73;
    if ( v18 == *(_QWORD *)v73 - 1LL && (x > SDWORD2(v98) && !v27 || x < (int)v98 && v27) )
    {
LABEL_71:
      v47 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *))(**((_QWORD **)this + 28) + 56LL))(
              *((_QWORD *)this + 28),
              *((_QWORD *)pv + 2 * v18),
              1LL,
              a4);
      goto LABEL_72;
    }
    goto LABEL_88;
  }
  v51 = 2 * v18;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 28) + 200LL))(
         *((_QWORD *)this + 28),
         *((_QWORD *)pv + v51),
         1LL) >= 0 )
  {
    v47 = (*(__int64 (__fastcall **)(_QWORD, bool *, __int64, unsigned int *))(**((_QWORD **)this + 28) + 56LL))(
            *((_QWORD *)this + 28),
            v69,
            1LL,
            a4);
LABEL_72:
    v12 = v47;
    *(_DWORD *)v54 = 1;
    if ( (*((_BYTE *)this + 608) & 1) != 0 )
      *v67 = 1;
    goto LABEL_74;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 28) + 56LL))(
          *((_QWORD *)this + 28),
          *((_QWORD *)pv + v51),
          0LL,
          a4);
  *(_DWORD *)v54 = 0;
  if ( (*((_BYTE *)this + 608) & 1) != 0 )
    *v67 = 1;
  *v56 = 0;
LABEL_74:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v12;
}

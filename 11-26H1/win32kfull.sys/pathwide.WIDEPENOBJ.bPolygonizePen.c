/*
 * XREFs of ?bPolygonizePen@WIDEPENOBJ@pathwide@@QEAAHAEBVEXFORMOBJ@@J@Z
 * Callers:
 *     ??0WIDENER@pathwide@@QEAA@AEAVEPATHOBJ@@AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 * Callees:
 *     ?bBeginFigure@WIDEPATHOBJ@pathwide@@QEAAHXZ
 *     ?bPenFlatten@WIDEPENOBJ@pathwide@@AEAAHPEAU_POINTFIX@@@Z
 *     ?bThicken@WIDEPENOBJ@pathwide@@AEAAHPEAU_POINTFIX@@@Z
 *     ?bTurnLeftRandom@pathwide@@YAHPEAVEVECTORFX@@0@Z
 *     ?bValid@WIDEPATHOBJ@pathwide@@QEBAHXZ
 *     ?vEndFigure@WIDEPATHOBJ@pathwide@@QEAAXXZ
 *     ?vGrowPathAndAddPoint@WIDEPATHOBJ@pathwide@@IEAAXPEBU_POINTFIX@@PEAVEVECTORFX@@H@Z
 *     ?vHalve@pathwide@@YAXAEAVEVECTORFX@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall pathwide::WIDEPENOBJ::bPolygonizePen(pathwide::WIDEPENOBJ *this, const struct EXFORMOBJ *a2, int a3)
{
  int v4; // eax
  int v5; // r8d
  int v6; // eax
  bool v7; // sf
  int v8; // eax
  const struct _POINTFIX **v9; // rbx
  unsigned int *v10; // rdi
  const struct _POINTFIX *v11; // rbx
  const struct _POINTFIX *v12; // rdi
  struct _POINTFIX *v13; // rcx
  const struct _POINTFIX *v14; // rax
  struct EVECTORFX *v16; // r8
  struct EVECTORFX *v17; // rdx
  struct EVECTORFX *v18; // rdx
  int v19; // ebx
  int v20; // r11d
  int v21; // r10d
  int v22; // r9d
  __int64 v23; // [rsp+20h] [rbp-60h]
  __int128 v24; // [rsp+30h] [rbp-50h] BYREF
  struct _POINTFIX v25; // [rsp+40h] [rbp-40h] BYREF
  int v26; // [rsp+48h] [rbp-38h]
  int v27; // [rsp+4Ch] [rbp-34h]
  int v28; // [rsp+50h] [rbp-30h]
  int v29; // [rsp+54h] [rbp-2Ch]
  __int64 v30; // [rsp+58h] [rbp-28h]
  int v31; // [rsp+60h] [rbp-20h]
  int v32; // [rsp+64h] [rbp-1Ch]
  int v33; // [rsp+68h] [rbp-18h]
  int v34; // [rsp+6Ch] [rbp-14h]
  int v35; // [rsp+70h] [rbp-10h]
  int v36; // [rsp+74h] [rbp-Ch]

  LODWORD(v24) = a3;
  *(_QWORD *)((char *)&v24 + 4) = 0LL;
  HIDWORD(v24) = -a3;
  LOBYTE(v23) = 0;
  EXFORMOBJ::bXform((__int64)a2, (__int64)&v24, (__int64)&v24, 2LL, v23);
  if ( (_QWORD)v24 == __PAIR64__(-DWORD2(v24), HIDWORD(v24)) || (_QWORD)v24 == __PAIR64__(DWORD2(v24), -HIDWORD(v24)) )
  {
    v4 = v24;
    if ( (int)v24 < 0 )
    {
      v4 = -(int)v24;
    }
    v5 = DWORD1(v24);
    if ( SDWORD1(v24) < 0 )
    {
      v5 = -DWORD1(v24);
    }
    if ( v4 <= v5 )
    {
      v6 = DWORD1(v24);
      v7 = SDWORD1(v24) < 0;
    }
    else
    {
      v6 = v24;
      v7 = (int)v24 < 0;
    }
    if ( v7 )
    {
      v6 = -v6;
    }
    if ( v6 < 104 )
    {
      v8 = DWORD1(v24) * DWORD1(v24) + v24 * v24;
      if ( v8 < 10816 )
      {
        if ( v8 < 576 )
        {
          v9 = (const struct _POINTFIX **)&off_14035D600;
          v10 = (unsigned int *)&unk_14035D608;
        }
        else if ( v8 >= 1600 )
        {
          if ( v8 < 3136 )
          {
            v9 = (const struct _POINTFIX **)&off_14035D620;
            v10 = (unsigned int *)&unk_14035D628;
          }
          else if ( v8 >= 5184 )
          {
            if ( v8 < 7744 )
            {
              v9 = (const struct _POINTFIX **)&off_14035D640;
              v10 = (unsigned int *)&unk_14035D648;
            }
            else
            {
              v9 = (const struct _POINTFIX **)&off_14035D650;
              v10 = (unsigned int *)&unk_14035D658;
            }
          }
          else
          {
            v9 = (const struct _POINTFIX **)&off_14035D630;
            v10 = (unsigned int *)&unk_14035D638;
          }
        }
        else
        {
          v9 = (const struct _POINTFIX **)&off_14035D610;
          v10 = (unsigned int *)&unk_14035D618;
        }
        if ( (unsigned int)pathwide::WIDEPATHOBJ::bBeginFigure(this) )
        {
          v11 = *v9;
          v12 = &v11[*v10];
          while ( v11 < v12 )
          {
            v13 = (struct _POINTFIX *)*((_QWORD *)this + 16);
            v14 = v11++;
            if ( (unsigned __int64)v13 >= *((_QWORD *)this + 17) )
            {
              pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(this, v14, 0LL, 0);
            }
            else
            {
              *v13 = *v14;
              *((_QWORD *)this + 16) += 8LL;
            }
          }
          pathwide::WIDEPATHOBJ::vEndFigure(this);
          *((_DWORD *)this + 38) = 1;
          return 1LL;
        }
      }
      if ( !(unsigned int)pathwide::WIDEPATHOBJ::bValid(this) )
      {
        return 0LL;
      }
    }
  }
  if ( (unsigned int)pathwide::WIDEPENOBJ::bThicken(this, (struct _POINTFIX *)&v24) )
  {
    return 1LL;
  }
  if ( !(unsigned int)pathwide::WIDEPATHOBJ::bValid(this) )
  {
    return 0LL;
  }
  if ( !pathwide::bTurnLeftRandom((pathwide *)&v24, (struct EVECTORFX *)((char *)&v24 + 8), v16) )
  {
    DWORD2(v24) = -DWORD2(v24);
    HIDWORD(v24) = -HIDWORD(v24);
  }
  pathwide::vHalve((pathwide *)&v24, v17);
  pathwide::vHalve((pathwide *)((char *)&v24 + 8), v18);
  v19 = v24 - ((unsigned __int64)(1922922357LL * (int)v24) >> 32);
  v20 = DWORD1(v24) - ((unsigned __int64)(1922922357LL * SDWORD1(v24)) >> 32);
  v36 = -DWORD1(v24);
  v32 = HIDWORD(v24) - v20;
  v29 = v20 + HIDWORD(v24);
  v30 = *((_QWORD *)&v24 + 1);
  v21 = DWORD2(v24) - ((unsigned __int64)(1922922357LL * SDWORD2(v24)) >> 32);
  v25 = (struct _POINTFIX)v24;
  v22 = HIDWORD(v24) - ((unsigned __int64)(1922922357LL * SHIDWORD(v24)) >> 32);
  v27 = v22 + DWORD1(v24);
  v35 = -(int)v24;
  v34 = v22 - DWORD1(v24);
  v33 = v21 - v24;
  v31 = DWORD2(v24) - v19;
  v28 = v19 + DWORD2(v24);
  v26 = v21 + v24;
  return pathwide::WIDEPENOBJ::bPenFlatten((struct _POINTFIX **)this, &v25);
}

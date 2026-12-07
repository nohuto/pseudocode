/*
 * XREFs of ?bPreComputeFast@PRECOMPUTE@@SAHAEAVEPATHOBJ@@0PEAU_RECTL@@K@Z
 * Callers:
 *     ?vInit@PRECOMPUTE@@QEAAXPEAVSURFACE@@PEAUHDEV__@@PEAVEPATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEBU_LINEATTRS@@KKW4PRECOMPUTETYPE@@@Z
 * Callees:
 *     ?bAddPreComputedFastFillRects@PRECOMPUTE@@SAHAEAVEPATHOBJ@@PEAU_RECTL@@K@Z
 *     ?bAddPreComputedFastStrokeRects@PRECOMPUTE@@SAHAEAVEPATHOBJ@@PEAU_RECTL@@K@Z
 *     __security_check_cookie
 *     memset_0
 *     PALLOCNOZ
 */

__int64 __fastcall PRECOMPUTE::bPreComputeFast(struct EPATHOBJ *a1, struct EPATHOBJ *a2, struct _RECTL *a3, char a4)
{
  _BYTE *v6; // r12
  unsigned int v7; // ebx
  unsigned __int64 v8; // rcx
  struct _RECTL *v9; // r15
  unsigned int v10; // r14d
  __int128 v11; // xmm0
  int v12; // esi
  _QWORD *v13; // rdi
  unsigned int v14; // r13d
  __int64 v15; // rax
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  LONG v19; // edx
  LONG v20; // ecx
  int v21; // eax
  _BYTE *v23; // [rsp+20h] [rbp-E0h]
  int v25; // [rsp+2Ch] [rbp-D4h]
  __int128 v27; // [rsp+38h] [rbp-C8h]
  _QWORD v29[8]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v30[8]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v31; // [rsp+D0h] [rbp-30h]
  struct _RECTL v32; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v33[1280]; // [rsp+220h] [rbp+120h] BYREF

  memset_0(v29, 0, sizeof(v29));
  memset_0(v30, 0, sizeof(v30));
  if ( *((_DWORD *)a1 + 1) > 0x14u )
  {
    v8 = (unsigned __int64)*((unsigned int *)a1 + 1) << 6;
    if ( v8 > 0xFFFFFFFF )
    {
      return 0LL;
    }
    v7 = 0;
    v23 = (_BYTE *)PALLOCNOZ(v8, 1734632775LL);
    v6 = v23;
    if ( !v23 )
    {
      return 0LL;
    }
    v25 = 1;
  }
  else
  {
    v6 = v33;
    v7 = 0;
    v23 = v33;
    v25 = 0;
  }
  v9 = &v32;
  v10 = 0;
  v27 = 0LL;
  v31 = 0LL;
  if ( a3 )
  {
    v11 = (__int128)*a3;
    DWORD1(v31) = 16 * a3->top;
    HIDWORD(v31) = 16 * a3->bottom;
    v27 = v11;
  }
  if ( (unsigned int)bConstructGET((__int64)a1, (__int64)v30, (__int64)v6) )
  {
    v13 = v29;
    *(_QWORD *)((char *)&v29[1] + 4) = 0x7FFFFFFFLL;
    v29[0] = v29;
    v12 = 0;
    v14 = 0x80000000;
LABEL_11:
    if ( v13 == v29 || (vAdvanceAETEdges((__int64)v29), v13 = (_QWORD *)v29[0], (_QWORD *)v29[0] == v29) )
    {
      v15 = v30[0];
      if ( (_QWORD *)v30[0] == v30 )
      {
        if ( v10 )
        {
          if ( (a4 & 2) != 0 )
          {
            LOBYTE(v12) = (unsigned int)PRECOMPUTE::bAddPreComputedFastStrokeRects(a2, &v32, v10) == 0;
          }
          else if ( !(unsigned int)PRECOMPUTE::bAddPreComputedFastFillRects(a2, &v32, v10) )
          {
            v12 = 1;
          }
        }
LABEL_49:
        v6 = v23;
        goto LABEL_50;
      }
      v14 = *(_DWORD *)(v30[0] + 16LL);
    }
    else
    {
      if ( *(_QWORD **)v29[0] != v29 )
      {
        vXSortAETEdges((__int64)v29);
        v13 = (_QWORD *)v29[0];
      }
      v15 = v30[0];
    }
    if ( *(_DWORD *)(v15 + 16) == v14 )
    {
      vMoveNewEdges((__int64)v30, (__int64)v29, v14);
      v13 = (_QWORD *)v29[0];
    }
    while ( 1 )
    {
      v16 = *((_DWORD *)v13 + 3);
      if ( (a4 & 2) != 0 )
      {
        v17 = *((_DWORD *)v13 + 14);
        do
        {
          v13 = (_QWORD *)*v13;
          v17 += *((_DWORD *)v13 + 14);
        }
        while ( v17 );
      }
      else
      {
        v13 = (_QWORD *)*v13;
      }
      v18 = *((_DWORD *)v13 + 3);
      if ( v16 >= v18 )
      {
        goto LABEL_41;
      }
      v9->top = v14;
      if ( !a3 )
      {
        break;
      }
      v19 = v27;
      if ( v16 >= (int)v27 )
      {
        v19 = v16;
      }
      v20 = DWORD2(v27);
      v9->left = v19;
      if ( v18 <= SDWORD2(v27) )
      {
        v20 = v18;
      }
      v9->bottom = v14 + 1;
      v9->right = v20;
      if ( v19 < v20 )
      {
        goto LABEL_34;
      }
LABEL_35:
      if ( v10 == 20 )
      {
        if ( (a4 & 2) != 0 )
        {
          v21 = PRECOMPUTE::bAddPreComputedFastStrokeRects(a2, &v32, 0x14u);
        }
        else
        {
          v21 = PRECOMPUTE::bAddPreComputedFastFillRects(a2, &v32, 0x14u);
        }
        if ( !v21 )
        {
          v12 = 1;
          goto LABEL_49;
        }
        v9 = &v32;
        v10 = 0;
      }
LABEL_41:
      v13 = (_QWORD *)*v13;
      if ( v13 == v29 )
      {
        v13 = (_QWORD *)v29[0];
        ++v14;
        goto LABEL_11;
      }
    }
    v9->right = v18;
    v9->bottom = v14 + 1;
    v9->left = v16;
LABEL_34:
    ++v10;
    ++v9;
    goto LABEL_35;
  }
  v12 = 1;
LABEL_50:
  if ( v25 )
  {
    Win32FreePool(v6);
  }
  LOBYTE(v7) = v12 == 0;
  return v7;
}

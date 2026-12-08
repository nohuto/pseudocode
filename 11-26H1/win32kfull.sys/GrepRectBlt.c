/*
 * XREFs of ?GrepRectBlt@@YAHAEAVXDCOBJ@@PEAVERECTL@@@Z
 * Callers:
 *     ?GrepRectangle@@YAHAEAVXDCOBJ@@HHHH@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ??0DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1BLTRECORD@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??_5ERECTL@@QEAAXAEBU_RECTL@@@Z
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0K@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     __security_check_cookie
 */

__int64 __fastcall GrepRectBlt(__int64 **a1, struct ERECTL *a2)
{
  __int64 *v2; // r8
  __int64 v5; // r14
  char v6; // r15
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 *v11; // rcx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 *v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // ecx
  int v20; // r9d
  int v21; // r9d
  struct _RECTL *v22; // rcx
  struct _RECTL v23; // xmm0
  __int64 *v24; // rax
  __int64 *v25; // rcx
  unsigned int v26; // edi
  struct SURFACE *v27; // rbx
  __int64 *v28; // rax
  __int64 v30; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+48h] [rbp-B8h]
  __int64 *v33; // [rsp+50h] [rbp-B0h]
  __int64 v34; // [rsp+58h] [rbp-A8h]
  __int128 v35; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v36[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-60h]
  __int16 v38; // [rsp+A8h] [rbp-58h]
  DC *v39; // [rsp+B0h] [rbp-50h] BYREF
  int v40; // [rsp+B8h] [rbp-48h]
  __int64 *v41; // [rsp+C0h] [rbp-40h]
  __int64 v42; // [rsp+C8h] [rbp-38h]
  __int128 v43; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v44; // [rsp+F0h] [rbp-10h] BYREF
  char v45; // [rsp+110h] [rbp+10h]
  __int64 v46; // [rsp+118h] [rbp+18h]
  unsigned __int64 v47; // [rsp+120h] [rbp+20h] BYREF
  int v48; // [rsp+128h] [rbp+28h]
  __int64 *v49; // [rsp+130h] [rbp+30h]
  __int64 v50; // [rsp+138h] [rbp+38h]
  __int128 v51; // [rsp+140h] [rbp+40h] BYREF
  __int128 v52; // [rsp+160h] [rbp+60h] BYREF
  char v53; // [rsp+180h] [rbp+80h]
  struct SURFACE *v54; // [rsp+188h] [rbp+88h]
  _BYTE v55[352]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v56[16]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 v57; // [rsp+300h] [rbp+200h]
  __int64 v58; // [rsp+308h] [rbp+208h]
  __int64 v59; // [rsp+320h] [rbp+220h]
  __int64 v60; // [rsp+330h] [rbp+230h]
  __int64 *v61; // [rsp+340h] [rbp+240h]
  struct _RECTL v62; // [rsp+370h] [rbp+270h]
  __int64 v63; // [rsp+3A8h] [rbp+2A8h]
  int v64; // [rsp+3B0h] [rbp+2B0h]
  int v65; // [rsp+3B4h] [rbp+2B4h]

  v2 = *a1;
  v60 = 0LL;
  v65 = 0;
  v5 = gaMix[*(_BYTE *)(v2[122] + 212) & 0xF];
  v6 = gajRop3[v5];
  v7 = *((_DWORD *)v2 + 9);
  if ( (v7 & 0xE0) != 0 )
  {
    if ( (v7 & 0x20) != 0 )
    {
      if ( *(_DWORD *)a2 < *((_DWORD *)v2 + 266) )
      {
        *((_DWORD *)v2 + 266) = *(_DWORD *)a2;
      }
      v8 = *((_DWORD *)a2 + 1);
      if ( v8 < *((_DWORD *)v2 + 267) )
      {
        *((_DWORD *)v2 + 267) = v8;
      }
      v9 = *((_DWORD *)a2 + 2);
      if ( v9 > *((_DWORD *)v2 + 268) )
      {
        *((_DWORD *)v2 + 268) = v9;
      }
      v10 = *((_DWORD *)a2 + 3);
      if ( v10 > *((_DWORD *)v2 + 269) )
      {
        *((_DWORD *)v2 + 269) = v10;
      }
    }
    v11 = *a1;
    if ( (*((_DWORD *)*a1 + 9) & 0x80u) != 0 )
    {
      if ( *(_DWORD *)a2 < *((_DWORD *)v11 + 274) )
      {
        *((_DWORD *)v11 + 274) = *(_DWORD *)a2;
      }
      v12 = *((_DWORD *)a2 + 1);
      if ( v12 < *((_DWORD *)v11 + 275) )
      {
        *((_DWORD *)v11 + 275) = v12;
      }
      v13 = *((_DWORD *)a2 + 2);
      if ( v13 > *((_DWORD *)v11 + 276) )
      {
        *((_DWORD *)v11 + 276) = v13;
      }
      v14 = *((_DWORD *)a2 + 3);
      if ( v14 > *((_DWORD *)v11 + 277) )
      {
        *((_DWORD *)v11 + 277) = v14;
      }
    }
  }
  DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v55);
  DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v55, a1);
  if ( (unsigned int)XDCOBJ::bFullScreen((XDCOBJ *)a1) )
  {
    v26 = 1;
    goto LABEL_38;
  }
  if ( !(_DWORD)v15 )
  {
    goto LABEL_41;
  }
  v16 = *a1;
  v59 = (*a1)[62];
  v57 = *(_QWORD *)(v59 + 128);
  v58 = v16[11];
  if ( (v6 & 0xE8) == 0 )
  {
    v61 = 0LL;
    goto LABEL_29;
  }
  v61 = v16 + 150;
  v18 = v16[122];
  if ( (*(_DWORD *)(v18 + 152) & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v16, *(_QWORD *)(v18 + 160));
  }
  v15 = (*a1)[122];
  v19 = *(_DWORD *)(v15 + 152);
  if ( (v19 & 1) != 0 || (*((_DWORD *)*a1 + 79) & 1) != 0 )
  {
    LODWORD(v30) = 1;
    *(_DWORD *)(v15 + 152) = v19 & 0xFFFFFFFE;
    *((_DWORD *)*a1 + 79) &= ~1u;
    EBRUSHOBJ::vInitBrush((__int64)v61, (__int64)*a1, (*a1)[17], v58, v57, v59, v30);
  }
  if ( (v61[15] & 0x100) != 0 )
  {
LABEL_41:
    v26 = 0;
    goto LABEL_38;
  }
  v16 = *a1;
  v63 = (*a1)[149];
  if ( (v61[15] & 0x8000) != 0 && *(_BYTE *)(v16[122] + 213) == 1 )
  {
    v20 = 43520;
    goto LABEL_30;
  }
LABEL_29:
  v20 = (_DWORD)v5 << 8;
LABEL_30:
  v21 = v5 | v20;
  if ( (*((_DWORD *)v16 + 9) & 0xE0) != 0 && (*((_DWORD *)v16 + 9) & 0x40) != 0 )
  {
    if ( ERECTL::bEmpty((ERECTL *)(v16 + 135)) )
    {
      *v22 = *(struct _RECTL *)a2;
    }
    else
    {
      ERECTL::operator|=(v22, a2);
    }
  }
  v23 = *(struct _RECTL *)a2;
  v24 = a1[2];
  v64 = v21;
  v62 = v23;
  v33 = v24;
  v34 = 0LL;
  v31 = 0LL;
  v32 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v35);
  UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v36);
  v25 = *a1;
  if ( *a1 )
  {
    v37 = *v25;
  }
  else
  {
    v37 = 0LL;
  }
  v31 = (unsigned __int64)v25;
  v38 = 256;
  v27 = XDCOBJ::pSurfaceEff((XDCOBJ *)a1);
  v49 = v33;
  v50 = 0LL;
  v47 = 0LL;
  v48 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v51);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(&v52);
  v28 = a1[2];
  v47 = v31;
  v53 = 0;
  v54 = v27;
  v41 = v28;
  v42 = 0LL;
  v39 = 0LL;
  v40 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v43);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(&v44);
  v39 = (DC *)*a1;
  v45 = 0;
  v46 = 0LL;
  v26 = BLTRECORD::bBitBlt((BLTRECORD *)v56, &v39, (struct BLTRECORD::PROXYDCOBJ *)&v47, v6);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v39);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v47);
  v31 &= -(__int64)((_BYTE)v38 != 0);
  PopThreadGuardedObject((__int64)v36);
  DCOBJ::~DCOBJ((DCOBJ *)&v31);
LABEL_38:
  DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v55, v15, (__int64)v16, v17);
  BLTRECORD::~BLTRECORD((BLTRECORD *)v56);
  return v26;
}

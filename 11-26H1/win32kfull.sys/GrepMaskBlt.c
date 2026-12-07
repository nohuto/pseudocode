/*
 * XREFs of ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 * Callers:
 *     ?GrepPatBlt@@YAHAEAVXDCOBJ@@HHHHK@Z
 *     ?GrepPolyPatBlt@@YAHAEAVXDCOBJ@@KPEAU_POLYPATBLT@@KKKKKK@Z
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     GrePatBlt
 *     NtGdiMaskBlt
 *     NtGdiPatBlt
 * Callees:
 *     ??0APIDCOBJ@@QEAA@AEAVOPTAPIDCOBJ@@@Z
 *     ??0DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1BLTRECORD@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?bValidSurf@XDCOBJ@@QEAAHXZ
 *     ?bXform@DC@@QEBA_NAEBVEXFORMOBJ@@AEAVERECTL@@@Z
 *     ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall GrepMaskBlt(
        DC **a1,
        int a2,
        int a3,
        int a4,
        LONG a5,
        struct OPTAPIDCOBJ *a6,
        int a7,
        int a8,
        HBITMAP a9,
        LONG a10,
        LONG a11,
        unsigned int a12,
        unsigned int a13)
{
  unsigned int v13; // ebx
  __int64 v17; // r8
  __int64 v18; // r9
  Gre::Base *v19; // rcx
  struct Gre::Base::SESSION_GLOBALS *v20; // rax
  unsigned int v21; // edi
  _BYTE *v22; // rdx
  Gre::Base *v23; // rcx
  struct Gre::Base::SESSION_GLOBALS *v24; // rax
  struct SURFACE *v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  int v33; // eax
  DC *v34; // rcx
  int v36; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v37[32]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-50h]
  __int64 *v39[3]; // [rsp+C0h] [rbp-40h] BYREF
  struct SURFACE *v40; // [rsp+D8h] [rbp-28h]
  _BYTE v41[352]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v42[352]; // [rsp+290h] [rbp+190h] BYREF
  _DWORD v43[4]; // [rsp+3F0h] [rbp+2F0h] BYREF
  _BYTE v44[64]; // [rsp+400h] [rbp+300h] BYREF
  __int64 v45; // [rsp+440h] [rbp+340h]
  unsigned int v46; // [rsp+4C0h] [rbp+3C0h]
  int v47; // [rsp+4C4h] [rbp+3C4h]

  v13 = 0;
  v36 = a3;
  v45 = 0LL;
  v47 = 0;
  if ( !(unsigned int)XDCOBJ::bValidSurf((XDCOBJ *)a1) )
  {
    v33 = *(_DWORD *)(v18 + 36);
    if ( (v33 & 0x10000) == 0 )
    {
      if ( (v33 & 0xE0) != 0 )
      {
        DC::QuickInitXform(v18, (__int64)&v36, 516LL);
        v34 = *a1;
        v43[0] = a2;
        v43[2] = a2 + a4;
        v43[1] = a3;
        v43[3] = a3 + a5;
        if ( !DC::bXform(v34, (const struct EXFORMOBJ *)&v36, (struct ERECTL *)v43) )
        {
          goto LABEL_14;
        }
        ERECTL::vOrder((ERECTL *)v43);
        XDCOBJ::vAccumulate((XDCOBJ *)a1, (struct ERECTL *)v43);
      }
      v13 = 1;
      goto LABEL_14;
    }
    goto LABEL_21;
  }
  if ( (*(_DWORD *)(v18 + 36) & 0x10000) != 0 )
  {
LABEL_21:
    EngSetLastError(0x57u);
    goto LABEL_14;
  }
  if ( !v17 || BYTE2(a12) == HIBYTE(a12) )
  {
    v22 = gajRop3;
    v21 = (unsigned __int8)gajRop3[BYTE2(a12)];
    v46 = BYTE2(a12) | (BYTE2(a12) << 8);
  }
  else
  {
    SURFREF::SURFREF((SURFREF *)v37, v17);
    if ( !v38 || (v45 = v38, *(_WORD *)(v38 + 100)) || *(_DWORD *)(v38 + 96) != 1 )
    {
      EngSetLastError(6u);
      SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v37);
      goto LABEL_14;
    }
    v20 = Gre::Base::Globals(v19);
    INC_SHARE_REF_CNT((__int64)v20, v38);
    v47 |= 0x30000u;
    v46 = HIWORD(a12);
    v21 = (unsigned __int8)gajRop3[BYTE2(a12)] | (unsigned __int8)gajRop3[(unsigned __int64)HIWORD(a12) >> 8] | 0x10000;
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v37);
  }
  if ( (v21 & 0xD4) != 0 && OPTAPIDCOBJ::bValid(a6, (__int64)v22, v17) )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v39, a6);
    bSpDwmValidateSurface((struct XDCOBJ *)v39, a7, a8, a4, a5);
    DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v41);
    DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v41, (__int64 **)a1, v39);
    v24 = Gre::Base::Globals(v23);
    v25 = (struct SURFACE *)v39[0][62];
    if ( v25 )
    {
      if ( v40 )
      {
        v25 = v40;
      }
    }
    else
    {
      v25 = (struct SURFACE *)*((_QWORD *)v24 + 547);
    }
    v13 = GrepMaskBltDevLocked(
            (struct XDCOBJ *)a1,
            a2,
            v36,
            a4,
            a5,
            a6,
            a7,
            a8,
            a10,
            a11,
            a13,
            v21,
            (struct DEVLOCKBLTOBJ *)v41,
            (struct BLTRECORD *)v44,
            v25);
    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v41, v26, v27, v28);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v39);
  }
  else
  {
    DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v42);
    DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v42, (__int64 **)a1);
    v13 = GrepMaskBltDevLocked(
            (struct XDCOBJ *)a1,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7,
            a8,
            a10,
            a11,
            a13,
            v21,
            (struct DEVLOCKBLTOBJ *)v42,
            (struct BLTRECORD *)v44,
            0LL);
    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v42, v30, v31, v32);
  }
LABEL_14:
  BLTRECORD::~BLTRECORD((BLTRECORD *)v44);
  return v13;
}

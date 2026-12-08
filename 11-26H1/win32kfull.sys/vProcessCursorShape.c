/*
 * XREFs of ?vProcessCursorShape@@YAXPEAUHDEV__@@HHPEAU_SURFOBJ@@1PEAVPALETTE@@PEAU_RECTL@@PEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?vSetPointer@@YAXPEAUHDEV__@@PEAU_CURSINFO@@KKK@Z
 * Callees:
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bShadowAlphaCursor@@YAHPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@1PEAU_RECTL@@H@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vCalculateCursorBounds@@YAXPEAU_SURFOBJ@@0PEAU_RECTL@@@Z
 *     __security_check_cookie
 *     EngCopyBits
 *     EngEraseSurface
 */

void __fastcall vProcessCursorShape(
        Gre::Base *a1,
        int a2,
        int a3,
        struct _SURFOBJ *a4,
        struct _SURFOBJ *psoSrc,
        struct PALETTE *a6,
        struct _RECTL *a7,
        HBITMAP *a8)
{
  HBITMAP v11; // rcx
  LONG v12; // r13d
  struct _XLATEOBJ *v13; // rbx
  LONG v14; // eax
  LONG cx; // ecx
  LONG v16; // edx
  HDEV hdev; // rax
  struct _SURFOBJ *v18; // r15
  Gre::Base *v19; // rdi
  __int64 v20; // rsi
  __int64 v21; // r8
  SURFOBJ *v22; // rsi
  struct _RECTL *v23; // rdi
  LONG v24; // ecx
  RECTL *prclDest; // [rsp+28h] [rbp-C9h]
  __int64 v26; // [rsp+40h] [rbp-B1h]
  __int64 v27; // [rsp+48h] [rbp-A9h]
  __int64 v28; // [rsp+50h] [rbp-A1h]
  POINTL pptlSrc; // [rsp+68h] [rbp-89h] BYREF
  __int64 v30; // [rsp+70h] [rbp-81h] BYREF
  char v31; // [rsp+78h] [rbp-79h]
  int v32; // [rsp+7Ch] [rbp-75h]
  LONG v33; // [rsp+80h] [rbp-71h]
  int v34; // [rsp+84h] [rbp-6Dh]
  struct _XLATEOBJ *v35; // [rsp+88h] [rbp-69h] BYREF
  XLATEOBJ *pxlo; // [rsp+90h] [rbp-61h] BYREF
  struct _RECTL *v37; // [rsp+98h] [rbp-59h]
  _DWORD v38[4]; // [rsp+A0h] [rbp-51h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-41h]
  int v40; // [rsp+B8h] [rbp-39h]
  int v41; // [rsp+BCh] [rbp-35h]
  HBITMAP *v42; // [rsp+C0h] [rbp-31h]
  RECTL prcl; // [rsp+C8h] [rbp-29h] BYREF
  RECTL v44; // [rsp+D8h] [rbp-19h] BYREF
  RECTL v45; // [rsp+E8h] [rbp-9h] BYREF

  v37 = a7;
  v42 = a8;
  *(_QWORD *)&v44.left = a4;
  v34 = a2;
  pptlSrc = (POINTL)Gre::Base::Globals(a1);
  v30 = 0LL;
  v11 = *a8;
  v31 = 0;
  v12 = a2 != 0 ? 3 : 0;
  v32 = 0;
  v38[3] = 0;
  v41 = 0;
  *(_QWORD *)&prcl.right = 0LL;
  v45 = 0LL;
  if ( v11 )
  {
    GreDeleteObject((__int64)v11);
    *a8 = 0LL;
  }
  vCalculateCursorBounds(a4, 0LL, a7);
  v13 = 0LL;
  v14 = a4->sizlBitmap.cy / 2;
  cx = a4->sizlBitmap.cx;
  v33 = v14;
  v16 = v14;
  prcl.bottom = v14;
  *(_QWORD *)&prcl.left = 0LL;
  prcl.right = cx;
  if ( a2 )
  {
    cx += 9;
    v16 = v14 + 7;
    prcl.right = cx;
    prcl.bottom = v14 + 7;
  }
  v38[1] = cx;
  v40 = 1;
  v38[2] = v16;
  v38[0] = 6;
  if ( psoSrc && (hdev = psoSrc[1].hdev) != 0LL )
  {
    v39 = *(_QWORD *)hdev;
  }
  else
  {
    v39 = 0LL;
  }
  LODWORD(v28) = 0;
  LODWORD(v27) = 1;
  LODWORD(v26) = 0;
  LODWORD(prclDest) = 0;
  if ( (unsigned int)SURFMEM::bCreateDIB(
                       (__int64)&v30,
                       (__int64)v38,
                       0LL,
                       0LL,
                       (__int64)prclDest,
                       0LL,
                       0LL,
                       v26,
                       v27,
                       v28) )
  {
    pxlo = 0LL;
    v35 = 0LL;
    v18 = (struct _SURFOBJ *)((v30 + 24) & -(__int64)(v30 != 0));
    v19 = *(Gre::Base **)(*(_QWORD *)&pptlSrc + 3872LL);
    v20 = *(_QWORD *)(*(_QWORD *)&pptlSrc + 3880LL);
    if ( (unsigned int)EXLATEOBJ::bInitXlateObj(
                         (Gre::Base *)&pxlo,
                         0LL,
                         0,
                         *(_QWORD *)(*(_QWORD *)&pptlSrc + 3904LL),
                         v20,
                         (__int64)v19,
                         v19,
                         0,
                         0xFFFFFF,
                         0,
                         0) )
    {
      if ( !psoSrc )
      {
LABEL_13:
        v22 = *(SURFOBJ **)&v44.left;
        pptlSrc = 0LL;
        if ( psoSrc )
        {
          v45.right = *(_DWORD *)(*(_QWORD *)&v44.left + 32LL);
          v45.bottom = v33;
          EngCopyBits(v18, psoSrc, 0LL, v13, &v45, &pptlSrc);
          v23 = v37;
          vCalculateCursorBounds(v22, v18, v37);
          if ( (v13->flXlate & 1) != 0 && psoSrc->iBitmapFormat == 6 )
          {
            EngEraseSurface(v18, &prcl, 0);
            v44.right = v12 + v23->right;
            v24 = v12 + v23->bottom;
            v44.left = v12;
            v44.bottom = v24;
            v44.top = v12;
            EngCopyBits(v18, psoSrc, 0LL, 0LL, &v44, &pptlSrc);
          }
        }
        else
        {
          v23 = v37;
        }
        if ( v34 )
        {
          EngEraseSurface(v18, &prcl, 0);
          a3 = bShadowAlphaCursor(v18, v22, psoSrc, pxlo, v13, v23, a3);
        }
        if ( a3 )
        {
          LOBYTE(v21) = 5;
          v31 |= 1u;
          HmgSetOwner(*(_QWORD *)(v30 + 32), 0LL, v21);
          *v42 = *(HBITMAP *)(v30 + 32);
        }
        goto LABEL_21;
      }
      if ( (unsigned int)EXLATEOBJ::bInitXlateObj(
                           (Gre::Base *)&v35,
                           0LL,
                           0,
                           (__int64)a6,
                           v20,
                           (__int64)v19,
                           v19,
                           0,
                           0,
                           0,
                           0) )
      {
        v13 = v35;
        goto LABEL_13;
      }
    }
LABEL_21:
    EXLATEOBJ::vAltUnlock((Gre::Base **)&v35);
    EXLATEOBJ::vAltUnlock((Gre::Base **)&pxlo);
  }
  SURFMEM::~SURFMEM((__int64)&v30);
}

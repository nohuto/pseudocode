/*
 * XREFs of ?MulDrawStream@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@KPEAXPEAU_DSSTATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0MULTISURF@@QEAA@PEAU_SURFOBJ@@@Z
 *     ??1MULTISURF@@QEAA@XZ
 *     ?bFindSurface@MSURF@@QEAAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bLoadSource@MULTISURF@@QEAAHPEAU_DISPSURF@@@Z
 *     ?bNextSurface@MSURF@@QEAAHXZ
 *     ?DrvRealizeHalftonePalette@@YAPEAVPALETTE@@PEAUHDEV__@@H@Z
 *     ?IsMetaDevBitmapForMirroring@@YAHPEAU_SURFOBJ@@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vInit@MULTISURF@@AEAAXPEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     __security_check_cookie
 *     EngDrawStream
 *     OffDrawStream
 */

__int64 __fastcall MulDrawStream(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _XLATEOBJ *a4,
        struct _RECTL *a5,
        struct _POINTL *a6,
        unsigned int a7,
        void *a8,
        struct _DSSTATE *a9)
{
  struct _SURFOBJ *v11; // r12
  unsigned int v13; // r15d
  BOOL v14; // ebx
  struct _RECTL *v15; // r8
  struct _SURFOBJ *v16; // r10
  int Surface; // eax
  int v18; // r14d
  Gre::Base *v19; // rcx
  struct Gre::Base::SESSION_GLOBALS *v20; // rsi
  __int64 v22; // rbx
  struct _SURFOBJ *v23; // r9
  struct _XLATEOBJ *v24; // r14
  struct _DISPSURF *v25; // rax
  __int64 v26; // r15
  __int64 v27; // rdx
  __int64 (__fastcall *v28)(__int64, __int64, struct _CLIPOBJ *, __int64, __int128 *, __int64 *, int, __int64, __int64); // r10
  HDEV hdev; // rcx
  Gre::Base *v30; // rcx
  HDEV pulXlate; // r14
  Gre::Base *v32; // rsi
  struct PALETTE *v33; // rax
  int v34; // edx
  struct Gre::Base::SESSION_GLOBALS *v35; // rax
  FLONG flXlate; // r12d
  int v37; // r8d
  ULONG iUniq; // r9d
  __int64 v39; // rax
  ULONG *v40; // r10
  ULONG v41; // r11d
  FLONG v42; // eax
  int v43; // ecx
  ULONG v44; // edx
  __int64 *v45; // r12
  FLONG v46; // ecx
  int v47; // edx
  ULONG v48; // r8d
  int inited; // eax
  FLONG v50; // ecx
  int v51; // edx
  ULONG v52; // r8d
  int v53; // eax
  __int64 v54; // r8
  unsigned int v55; // eax
  int NearestIndexFromColorref; // eax
  struct Gre::Base::SESSION_GLOBALS *v57; // [rsp+60h] [rbp-A0h]
  int v58; // [rsp+68h] [rbp-98h]
  __int64 v59; // [rsp+70h] [rbp-90h]
  int v61; // [rsp+80h] [rbp-80h]
  Gre::Base *v63; // [rsp+90h] [rbp-70h] BYREF
  Gre::Base *v64; // [rsp+98h] [rbp-68h] BYREF
  Gre::Base *v65; // [rsp+A0h] [rbp-60h] BYREF
  struct _XLATEOBJ *v66; // [rsp+A8h] [rbp-58h] BYREF
  struct _RECTL v67; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v68; // [rsp+C0h] [rbp-40h]
  __int64 v69; // [rsp+C8h] [rbp-38h]
  __int64 v70; // [rsp+D0h] [rbp-30h]
  __int64 v71; // [rsp+D8h] [rbp-28h]
  __int64 v72; // [rsp+E0h] [rbp-20h]
  __int64 v73; // [rsp+E8h] [rbp-18h]
  _BYTE v74[40]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v75; // [rsp+118h] [rbp+18h]
  char v76; // [rsp+120h] [rbp+20h]
  int v77; // [rsp+124h] [rbp+24h]
  int v78[2]; // [rsp+148h] [rbp+48h]
  _BYTE v79[56]; // [rsp+160h] [rbp+60h] BYREF
  struct _DISPSURF *v80; // [rsp+198h] [rbp+98h]
  int v81[2]; // [rsp+1A0h] [rbp+A0h]
  struct _CLIPOBJ *v82; // [rsp+1A8h] [rbp+A8h]
  int v83[2]; // [rsp+1B0h] [rbp+B0h]
  _BYTE v84[88]; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _SURFOBJ *v85; // [rsp+218h] [rbp+118h]

  v11 = a2;
  v69 = (__int64)a6;
  v68 = (__int64)a8;
  v72 = *((_QWORD *)a9 + 5);
  v71 = *((_QWORD *)a9 + 6);
  v73 = *((_QWORD *)a9 + 4);
  v61 = *((_DWORD *)a9 + 1);
  v70 = (__int64)a5;
  if ( a2->iType != 1 || (hdev = a2->hdev) == 0LL || ((_DWORD)hdev[10] & 0x20000) == 0 )
  {
    v58 = 1;
    v13 = 1;
    v14 = IsMetaDevBitmapForMirroring(a1);
    Surface = MSURF::bFindSurface((MSURF *)v79, v16, a3, v15);
    v67.right = v11->sizlBitmap.cx;
    v67.bottom = v11->sizlBitmap.cy;
    v18 = Surface;
    v75 = 0LL;
    v76 = 0;
    v77 = 0;
    *(_QWORD *)&v67.left = 0LL;
    MULTISURF::vInit((MULTISURF *)v74, v11, &v67);
    if ( v14 )
    {
      MULTISURF::MULTISURF((MULTISURF *)v84, a1);
      v58 = EngDrawStream(v85, *(__int64 *)v78, (__int64)a3, (__int64)a4, v70, (struct _POINTL *)v69, a7, v68, a9);
      v13 = v58;
      MULTISURF::~MULTISURF((MULTISURF *)v84);
    }
    v57 = Gre::Base::Globals(v19);
    v20 = v57;
    if ( !v18 )
    {
LABEL_5:
      MULTISURF::~MULTISURF((MULTISURF *)v74);
      return v13;
    }
    while ( 1 )
    {
      v22 = *((_QWORD *)v20 + 485);
      v66 = 0LL;
      v65 = 0LL;
      v64 = 0LL;
      v63 = 0LL;
      if ( !(unsigned int)MULTISURF::bLoadSource((MULTISURF *)v74, (HDEV *)v80) )
      {
        goto LABEL_62;
      }
      v23 = *(struct _SURFOBJ **)v78;
      v24 = a4;
      v25 = v80;
      v26 = *(_QWORD *)v81;
      v27 = *(_QWORD *)v78 - 24LL;
      v59 = *(_QWORD *)v78 - 24LL;
      if ( !*((_DWORD *)v80 + 6) )
      {
        goto LABEL_8;
      }
      v30 = (Gre::Base *)*((_QWORD *)v80 + 6);
      pulXlate = *(HDEV *)(v27 + 128);
      v32 = (Gre::Base *)*((_QWORD *)v20 + 484);
      if ( (*((_DWORD *)v30 + 539) & 0x100) != 0 )
      {
        v33 = DrvRealizeHalftonePalette(v30, 0);
        v23 = *(struct _SURFOBJ **)v78;
        v32 = v33;
        v27 = v59;
      }
      if ( !pulXlate )
      {
        if ( !a4 )
        {
          goto LABEL_32;
        }
        if ( a4[1].pulXlate )
        {
          pulXlate = (HDEV)a4[1].pulXlate;
          v34 = 0;
LABEL_23:
          v35 = v57;
          if ( ((_DWORD)pulXlate[6] & 0x800) != 0 )
          {
            v34 = 0x4000;
            if ( v32 == *((Gre::Base **)v57 + 484) )
            {
              v34 = 0x2000;
            }
          }
          goto LABEL_26;
        }
        if ( (a4->flXlate & 1) != 0 )
        {
LABEL_32:
          if ( v23 == v11 )
          {
            pulXlate = a1[1].hdev;
          }
        }
        else
        {
          v32 = *(Gre::Base **)&a4[2].iSrcType;
          if ( !v32 )
          {
            goto LABEL_61;
          }
          if ( *(_DWORD *)(v27 + 96) == a1->iBitmapFormat )
          {
            pulXlate = a1[1].hdev;
          }
        }
      }
      v34 = 0;
      if ( pulXlate )
      {
        goto LABEL_23;
      }
      v35 = v57;
LABEL_26:
      if ( a4 )
      {
        flXlate = a4[1].flXlate;
        v37 = *(_DWORD *)&a4[1].iSrcType;
        iUniq = a4[1].iUniq;
      }
      else
      {
        flXlate = 0;
        v37 = 0;
        iUniq = 0;
      }
      v39 = *((_QWORD *)v35 + 484);
      *(_QWORD *)&v67.left = v26 + 104;
      if ( a4 )
      {
        v40 = a4[2].pulXlate;
        v41 = a4[3].iUniq;
      }
      else
      {
        v40 = 0LL;
        v41 = 0;
      }
      if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                            (Gre::Base *)&v66,
                            (__int64)v40,
                            v41,
                            (__int64)pulXlate,
                            *(_QWORD *)(v26 + 104),
                            v39,
                            v32,
                            flXlate,
                            v37,
                            iUniq,
                            v34)
        || ((v24 = v66, !a4)
          ? (v42 = 0, v43 = 0, v44 = 0)
          : (v42 = a4[1].flXlate, v43 = *(_DWORD *)&a4[1].iSrcType, v44 = a4[1].iUniq),
            v45 = *(__int64 **)&v67.left,
            !(unsigned int)EXLATEOBJ::bInitXlateObj(
                             (Gre::Base *)&v65,
                             0LL,
                             0,
                             **(_QWORD **)&v67.left,
                             v22,
                             (__int64)v32,
                             v32,
                             v42,
                             v43,
                             v44,
                             0)) )
      {
        v11 = a2;
LABEL_61:
        v20 = v57;
        goto LABEL_62;
      }
      *((_QWORD *)a9 + 5) = v65;
      if ( a4 )
      {
        v46 = a4[1].flXlate;
        v47 = *(_DWORD *)&a4[1].iSrcType;
        v48 = a4[1].iUniq;
      }
      else
      {
        v46 = 0;
        v47 = 0;
        v48 = 0;
      }
      inited = EXLATEOBJ::bInitXlateObj((Gre::Base *)&v64, 0LL, 0, v22, *v45, (__int64)v32, v32, v46, v47, v48, 0);
      v11 = a2;
      if ( !inited )
      {
        goto LABEL_61;
      }
      v23 = *(struct _SURFOBJ **)v78;
      *((_QWORD *)a9 + 6) = v64;
      if ( v23 == a2 )
      {
        v20 = v57;
        goto LABEL_56;
      }
      if ( a4 )
      {
        v50 = a4[1].flXlate;
        v51 = *(_DWORD *)&a4[1].iSrcType;
        v52 = a4[1].iUniq;
      }
      else
      {
        v50 = 0;
        v51 = 0;
        v52 = 0;
      }
      v53 = EXLATEOBJ::bInitXlateObj(
              (Gre::Base *)&v63,
              0LL,
              0,
              *(_QWORD *)(v59 + 128),
              v22,
              *((_QWORD *)v57 + 484),
              v32,
              v50,
              v51,
              v52,
              0);
      v20 = v57;
      if ( v53 )
      {
        v54 = *((unsigned int *)a9 + 1);
        *((_QWORD *)a9 + 4) = v63;
        v55 = ulIndexToRGB((__int64)a2[1].hdev, *((_QWORD *)v57 + 484), v54);
        NearestIndexFromColorref = ulGetNearestIndexFromColorref(
                                     *(_QWORD *)(v59 + 128),
                                     *((_QWORD *)v57 + 484),
                                     v55,
                                     1LL);
        v23 = *(struct _SURFOBJ **)v78;
        *((_DWORD *)a9 + 1) = NearestIndexFromColorref;
LABEL_56:
        v27 = v59;
        v25 = v80;
LABEL_8:
        v28 = (__int64 (__fastcall *)(__int64, __int64, struct _CLIPOBJ *, __int64, __int128 *, __int64 *, int, __int64, __int64))EngDrawStream;
        if ( *(_QWORD *)(*((_QWORD *)v25 + 7) + 3400LL) )
        {
          v28 = *(__int64 (__fastcall **)(__int64, __int64, struct _CLIPOBJ *, __int64, __int128 *, __int64 *, int, __int64, __int64))(*((_QWORD *)v25 + 7) + 3400LL);
        }
        if ( v23->iType == 1 && *(_QWORD *)(v27 + 48) != *(_QWORD *)(v26 + 24) )
        {
          v28 = (__int64 (__fastcall *)(__int64, __int64, struct _CLIPOBJ *, __int64, __int128 *, __int64 *, int, __int64, __int64))EngDrawStream;
        }
        v13 = OffDrawStream(
                v28,
                *(int **)v83,
                *(__int64 *)v81,
                (__int64)v23,
                v82,
                (__int64)v24,
                (__int128 *)v70,
                (__int64 *)v69,
                a7,
                v68,
                (__int64)a9) & v58;
        goto LABEL_12;
      }
LABEL_62:
      v13 = 0;
LABEL_12:
      *((_QWORD *)a9 + 6) = v71;
      *((_QWORD *)a9 + 5) = v72;
      *((_QWORD *)a9 + 4) = v73;
      *((_DWORD *)a9 + 1) = v61;
      v58 = v13;
      EXLATEOBJ::vAltUnlock(&v63);
      EXLATEOBJ::vAltUnlock(&v64);
      EXLATEOBJ::vAltUnlock(&v65);
      EXLATEOBJ::vAltUnlock((Gre::Base **)&v66);
      if ( !(unsigned int)MSURF::bNextSurface((MSURF *)v79) )
      {
        goto LABEL_5;
      }
    }
  }
  DbgPrint("MulDrawStream: this should never happen\n");
  return 1LL;
}

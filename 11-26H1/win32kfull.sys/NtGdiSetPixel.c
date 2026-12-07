/*
 * XREFs of NtGdiSetPixel
 * Callers:
 *     <none>
 * Callees:
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     ?SaveAttributes@DCOBJ@@AEAAHXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bCvtPts1
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiSetPixel(Gre::Base *a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v8; // r14d
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  DC *v14; // rcx
  int v15; // eax
  struct Gre::Base::SESSION_GLOBALS *v16; // rax
  DC *v17; // rdx
  int v18; // esi
  __int64 v19; // r15
  __int64 v20; // rcx
  __int64 v21; // r11
  __int64 v22; // r8
  int v23; // r11d
  int v24; // r8d
  int v25; // r9d
  __int64 v26; // rcx
  __int64 v27; // r10
  _DWORD *v28; // rbx
  __int64 v29; // r10
  int v30; // eax
  int v31; // eax
  int v32; // r10d
  __int64 v33; // rax
  int v34; // r9d
  int v35; // ecx
  int v36; // r8d
  int v37; // esi
  int *v38; // r10
  int v39; // eax
  int *v40; // rdi
  int v41; // ebx
  int *v42; // r11
  __int64 v43; // rdi
  __int64 v44; // rbx
  Gre::Base *v45; // rcx
  struct Gre::Base::SESSION_GLOBALS *v46; // r12
  int v47; // edx
  int (*v48)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  int v49; // edx
  __int64 v50; // r9
  __int64 v51; // r10
  ULONG v52; // ecx
  __int64 v54; // r9
  struct Gre::Base::SESSION_GLOBALS *v55; // rax
  int v56; // eax
  __int64 v57; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v58; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v59; // [rsp+70h] [rbp-90h] BYREF
  __int64 v60; // [rsp+78h] [rbp-88h] BYREF
  DC *v61; // [rsp+80h] [rbp-80h] BYREF
  int v62; // [rsp+88h] [rbp-78h]
  struct Gre::Base::SESSION_GLOBALS *v63; // [rsp+90h] [rbp-70h]
  __int64 v64; // [rsp+98h] [rbp-68h]
  _OWORD v65[2]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v66[2]; // [rsp+C0h] [rbp-40h] BYREF
  char v67; // [rsp+E0h] [rbp-20h]
  __int64 v68; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int NearestIndexFromColorref; // [rsp+100h] [rbp+0h] BYREF
  __int64 v70; // [rsp+108h] [rbp+8h]
  int v71; // [rsp+110h] [rbp+10h]
  unsigned int v72; // [rsp+118h] [rbp+18h]
  int v73; // [rsp+11Ch] [rbp+1Ch]
  __int64 v74; // [rsp+120h] [rbp+20h]
  __int64 v75; // [rsp+128h] [rbp+28h]
  __int64 v76; // [rsp+158h] [rbp+58h]
  __int128 v77; // [rsp+160h] [rbp+60h]
  int v78; // [rsp+178h] [rbp+78h]
  __int128 v79; // [rsp+190h] [rbp+90h] BYREF
  __int64 v80; // [rsp+1A0h] [rbp+A0h]
  int v81; // [rsp+1A8h] [rbp+A8h]
  __int64 v82; // [rsp+1B0h] [rbp+B0h] BYREF
  int v83; // [rsp+1B8h] [rbp+B8h]
  struct Gre::Base::SESSION_GLOBALS *v84; // [rsp+1C0h] [rbp+C0h]
  __int64 v85; // [rsp+1C8h] [rbp+C8h]
  _OWORD v86[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _OWORD v87[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int16 v88; // [rsp+210h] [rbp+110h]
  __int64 v89; // [rsp+218h] [rbp+118h]
  __int64 v90; // [rsp+220h] [rbp+120h]
  __int64 v91; // [rsp+228h] [rbp+128h]
  __int128 v92; // [rsp+230h] [rbp+130h] BYREF
  __int128 v93; // [rsp+240h] [rbp+140h] BYREF

  v8 = -1;
  v63 = Gre::Base::Globals(a1);
  memset(v65, 0, sizeof(v65));
  v64 = 0LL;
  v61 = 0LL;
  v62 = 0;
  PushThreadGuardedObject(
    (__int64)v65,
    (__int64)&v61,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v9) = 1;
  v10 = HmgLock((__int64)v63, (__int64)a1, v9, 0LL);
  v61 = (DC *)v10;
  if ( v10 )
  {
    if ( *(_DWORD *)(v10 + 2136) )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v10 + 12));
      v61 = 0LL;
    }
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction(v11) != 1 )
  {
    GrepAuditBehaviorRestrictionViolations(1LL);
  }
  if ( v61 )
  {
    if ( (unsigned int)DCOBJ::SaveAttributes((DCOBJ *)&v61) )
    {
      if ( (*((_DWORD *)v61 + 130) & 4) != 0 )
      {
        DC::vMarkTransformDirty(v61);
      }
    }
    else
    {
      _InterlockedDecrement16((volatile signed __int16 *)v61 + 6);
      v61 = 0LL;
    }
  }
  memset(v66, 0, sizeof(v66));
  PushThreadGuardedObject(
    (__int64)v66,
    (__int64)&v61,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v67 = 1;
  if ( v61 )
  {
    if ( *((_WORD *)v61 + 6) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v13, v12);
    }
    if ( *((_WORD *)v61 + 6) != 1 )
    {
      DCOBJ::vUnlock((DCOBJ *)&v61);
    }
    if ( v61 && (*((_DWORD *)v61 + 9) & 0x10000) == 0 )
    {
      v59 = __PAIR64__(a3, a2);
      DC::QuickInitXform((__int64)v61, (__int64)&v68, 516LL);
      if ( (*(_BYTE *)(v68 + 32) & 0x43) != 0x43 )
      {
        bCvtPts1(v68, (__int64)&v59, 1LL);
      }
      *(_QWORD *)&v92 = v59;
      DWORD2(v92) = v59 + 1;
      v14 = v61;
      HIDWORD(v92) = HIDWORD(v59) + 1;
      v15 = *((_DWORD *)v61 + 9);
      if ( (v15 & 0xE0) != 0 )
      {
        if ( (v15 & 0x20) != 0 )
        {
          if ( (int)v59 < *((_DWORD *)v61 + 266) )
          {
            *((_DWORD *)v61 + 266) = v59;
          }
          if ( SDWORD1(v92) < *((_DWORD *)v14 + 267) )
          {
            *((_DWORD *)v14 + 267) = DWORD1(v92);
          }
          if ( SDWORD2(v92) > *((_DWORD *)v14 + 268) )
          {
            *((_DWORD *)v14 + 268) = DWORD2(v92);
          }
          if ( SHIDWORD(v92) > *((_DWORD *)v14 + 269) )
          {
            *((_DWORD *)v14 + 269) = HIDWORD(v92);
          }
        }
        v14 = v61;
        if ( (*((_DWORD *)v61 + 9) & 0x80u) != 0 )
        {
          if ( (int)v92 < *((_DWORD *)v61 + 274) )
          {
            *((_DWORD *)v61 + 274) = v92;
          }
          if ( SDWORD1(v92) < *((_DWORD *)v14 + 275) )
          {
            *((_DWORD *)v14 + 275) = DWORD1(v92);
          }
          if ( SDWORD2(v92) > *((_DWORD *)v14 + 276) )
          {
            *((_DWORD *)v14 + 276) = DWORD2(v92);
          }
          if ( SHIDWORD(v92) > *((_DWORD *)v14 + 277) )
          {
            *((_DWORD *)v14 + 277) = HIDWORD(v92);
          }
        }
      }
      if ( *((_QWORD *)v61 + 62) )
      {
        v16 = Gre::Base::Globals(v14);
        v85 = 0LL;
        v84 = v16;
        v82 = 0LL;
        v83 = 0;
        memset(v86, 0, sizeof(v86));
        PushThreadGuardedObject(
          (__int64)v86,
          (__int64)&v82,
          (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
        memset(v87, 0, sizeof(v87));
        PushThreadGuardedObject(
          (__int64)v87,
          (__int64)&v82,
          (__int64)UnexpectedThreadTerminationHandler<DLODCOBJ>::OnUnexpectedThreadTerminationStatic);
        v88 = 256;
        v79 = 0LL;
        v80 = 0LL;
        v81 = 0;
        v82 = 0LL;
        v91 = 0LL;
        v90 = 0LL;
        v89 = 0LL;
        if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)&v79, (__int64)&v61, 0LL) )
        {
LABEL_90:
          DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v79);
          goto LABEL_91;
        }
        v17 = v61;
        v18 = 1;
        v19 = *((_QWORD *)v61 + 62);
        v20 = *((_DWORD *)v61 + 10) & 1LL;
        v21 = *((int *)v61 + 2 * v20 + 254);
        if ( (unsigned __int64)(v21 + (int)v92 + 0x80000000LL) > 0xFFFFFFFF )
        {
          goto LABEL_88;
        }
        if ( (unsigned __int64)(v21 + SDWORD2(v92) + 0x80000000LL) > 0xFFFFFFFF )
        {
          goto LABEL_88;
        }
        v22 = *((int *)v61 + 2 * v20 + 255);
        if ( (unsigned __int64)(v22 + SDWORD1(v92) + 0x80000000LL) > 0xFFFFFFFF
          || (unsigned __int64)(v22 + SHIDWORD(v92) + 0x80000000LL) > 0xFFFFFFFF
          || (v23 = v92 + v21,
              LODWORD(v92) = v23,
              v24 = DWORD2(v92) + *((_DWORD *)v61 + 2 * v20 + 254),
              v25 = DWORD1(v92) + *((_DWORD *)v61 + 2 * v20 + 255),
              *(_QWORD *)((char *)&v92 + 4) = __PAIR64__(v24, v25),
              v26 = (unsigned int)(HIDWORD(v92) + *((_DWORD *)v61 + 2 * v20 + 255)),
              HIDWORD(v92) = v26,
              (unsigned int)(v23 + 134217726) > 0xFFFFFFC)
          || (unsigned int)(v24 + 134217726) > 0xFFFFFFC
          || (unsigned int)(v25 + 134217726) > 0xFFFFFFC
          || (unsigned int)(v26 + 134217726) > 0xFFFFFFC )
        {
LABEL_88:
          v52 = 87;
LABEL_89:
          EngSetLastError(v52);
          goto LABEL_90;
        }
        if ( v23 >= *((_DWORD *)v61 + 250)
          && v24 <= *((_DWORD *)v61 + 252)
          && v25 >= *((_DWORD *)v61 + 251)
          && (int)v26 <= *((_DWORD *)v61 + 253) )
        {
LABEL_57:
          if ( ((*(_DWORD *)(v19 + 116) & 8) != 0 || *(_QWORD *)(v19 + 224))
            && _bittest16((const signed __int16 *)(v19 + 102), 9u) )
          {
            goto LABEL_103;
          }
          v30 = *(_DWORD *)(v19 + 112);
          if ( (v30 & 0x800) != 0 )
          {
            v31 = UserSurfaceAccessCheck(*(_QWORD *)(v19 + 648));
          }
          else
          {
            if ( (v30 & 0x10000000) == 0 )
            {
              goto LABEL_64;
            }
            v31 = UserScreenAccessCheck(v26, v17);
          }
          if ( !v31 )
          {
LABEL_103:
            v52 = 5;
            goto LABEL_89;
          }
          v17 = v61;
LABEL_64:
          v32 = *((_DWORD *)v17 + 9);
          if ( (v32 & 0xE0) == 0 )
          {
            goto LABEL_79;
          }
          v93 = v92;
          v33 = *((_DWORD *)v17 + 10) & 1LL;
          v34 = v92 - *((_DWORD *)v17 + 2 * v33 + 254);
          LODWORD(v93) = v34;
          v35 = DWORD2(v92) - *((_DWORD *)v17 + 2 * v33 + 254);
          v36 = DWORD1(v92) - *((_DWORD *)v17 + 2 * v33 + 255);
          *(_QWORD *)((char *)&v93 + 4) = __PAIR64__(v35, v36);
          HIDWORD(v93) = HIDWORD(v92) - *((_DWORD *)v17 + 2 * v33 + 255);
          if ( (v32 & 0x40) == 0 )
          {
LABEL_79:
            v43 = *((_QWORD *)v17 + 11);
            v44 = *(_QWORD *)(v19 + 128);
            v77 = 0LL;
            v76 = 0LL;
            v70 = 0LL;
            v71 = 0;
            v73 = -1;
            v74 = 0LL;
            v75 = 0LL;
            v78 = 0;
            v45 = (Gre::Base *)*((unsigned int *)v17 + 30);
            if ( ((unsigned __int8)v45 & 1) != 0
              && *(_QWORD *)(*((_QWORD *)v17 + 122) + 248LL)
              && ((unsigned int)v45 & 0x10000000) != 0 )
            {
              v55 = Gre::Base::Globals(v45);
              NearestIndexFromColorref = a4;
              v71 = 6;
              if ( *((_DWORD *)v55 + 788) )
              {
                v72 = a4;
                v73 = a4;
              }
            }
            else
            {
              v18 = 0;
              v46 = Gre::Base::Globals(v45);
              NearestIndexFromColorref = ulGetNearestIndexFromColorref(v44, v43, a4, 1LL);
              v47 = *((_DWORD *)v61 + 30);
              if ( (v47 & 5) != 0 )
              {
                v71 = 2;
              }
              else
              {
                v56 = v71;
                if ( (v47 & 2) != 0 )
                {
                  v56 = 1;
                }
                v71 = v56;
              }
              if ( *((_DWORD *)v46 + 788) )
              {
                v72 = a4;
                v73 = rgbFromColorref(v44, v43, a4);
              }
            }
            ++*(_DWORD *)(v19 + 92);
            v48 = SURFACE::pfnBitBlt((SURFACE *)v19);
            if ( ((unsigned int (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int128 *, _QWORD, _QWORD, unsigned int *, __int64, int))v48)(
                   v51 & -(__int64)(v19 != 0),
                   0LL,
                   0LL,
                   0LL,
                   0LL,
                   &v92,
                   0LL,
                   0LL,
                   &NearestIndexFromColorref,
                   v50 + 1192,
                   v49 | (v49 << 8)) )
            {
              if ( v18 )
              {
                v8 = NearestIndexFromColorref;
              }
              else
              {
                v8 = ulIndexToRGB(v44, v43, NearestIndexFromColorref);
              }
            }
            EBRUSHOBJ::vDelete((__int64)&NearestIndexFromColorref);
            goto LABEL_90;
          }
          v37 = *((_DWORD *)v17 + 270);
          v38 = (int *)((char *)v17 + 1088);
          v39 = *((_DWORD *)v17 + 272);
          if ( v37 == v39
            || (v40 = (int *)((char *)v17 + 1092),
                v41 = *((_DWORD *)v17 + 273),
                v42 = (int *)((char *)v17 + 1084),
                *((_DWORD *)v17 + 271) == v41) )
          {
            *(_OWORD *)((char *)v17 + 1080) = v93;
          }
          else
          {
            if ( v34 < v37 )
            {
              v39 = *v38;
              v41 = *v40;
              *((_DWORD *)v17 + 270) = v34;
              v17 = v61;
              v35 = DWORD2(v93);
              v36 = DWORD1(v93);
            }
            if ( v36 < *v42 )
            {
              *v42 = v36;
              v17 = v61;
              v35 = DWORD2(v93);
            }
            if ( v35 > v39 )
            {
              *v38 = v35;
              v17 = v61;
            }
            if ( SHIDWORD(v93) <= v41 )
            {
              goto LABEL_77;
            }
            *v40 = HIDWORD(v93);
          }
          v17 = v61;
LABEL_77:
          v60 = *((_QWORD *)v17 + 148);
          if ( v60 )
          {
            v58 = 0LL;
            RGNMEMOBJ::vInitialize((__int64)&v58, 112LL);
            RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v58);
            v57 = 0LL;
            RGNMEMOBJ::vInitialize((__int64)&v57, 112LL);
            RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v57);
            if ( v58 )
            {
              if ( v57 )
              {
                RGNOBJ::vSet((__int64)&v57, (__int64)&v93);
                LOBYTE(v54) = 14;
                if ( (unsigned int)RGNOBJ::bMerge((__int64)&v58, (__int64)&v60, (__int64)&v57, v54) )
                {
                  RGNOBJ::vSwap((__int64)&v60, (__int64)&v58);
                  *((_QWORD *)v61 + 148) = v60;
                }
              }
            }
            RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v57);
            RGNOBJ::vDeleteRGNOBJ((__int64)&v57);
            RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v58);
            RGNOBJ::vDeleteRGNOBJ((__int64)&v58);
            v17 = v61;
          }
          v18 = 1;
          goto LABEL_79;
        }
        v27 = *((_QWORD *)v61 + 146);
        v28 = (_DWORD *)((char *)v61 + 1768);
        if ( !v27 || (*((_DWORD *)v61 + 10) & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface(v61) )
        {
          if ( !*((_QWORD *)v17 + 144) )
          {
            if ( !*((_QWORD *)v17 + 145)
              || (*((_DWORD *)v17 + 10) & 2) == 0
              || !(unsigned int)DC::bDpiScaledSurface(v17) )
            {
              v29 = *((_QWORD *)v17 + 143);
            }
            goto LABEL_54;
          }
          if ( !v27 )
          {
            goto LABEL_53;
          }
        }
        if ( (*((_DWORD *)v17 + 10) & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface(v17) )
        {
LABEL_53:
          v29 = *((_QWORD *)v17 + 144);
        }
LABEL_54:
        XCLIPOBJ::vSetup((__int64)v28, v29, (__int64)&v92, 2LL);
        if ( v28[1] == v28[3] || v28[2] == v28[4] )
        {
          goto LABEL_90;
        }
        v17 = v61;
        goto LABEL_57;
      }
    }
  }
LABEL_91:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v61);
  return v8;
}

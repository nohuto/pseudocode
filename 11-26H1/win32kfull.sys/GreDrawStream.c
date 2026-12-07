/*
 * XREFs of GreDrawStream
 * Callers:
 *     NtGdiDrawStream
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BE@@@YAXXZ
 *     ??$GrepReleaseLockValidate@$0BE@@@YAXXZ
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1SURFREFDC@@QEAA@XZ
 *     ??YERECTL@@QEAAXAEBU_RECTL@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?NtGdiDrawStreamInternal@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVSURFACE@@PEAU_XLATEOBJ@@PEAU_RECTL@@4JPEADPEAU_DRAWSTREAMINFO@@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vInc_cRef@SURFACE@@QEAAXXZ
 *     ?vUnlock@SURFREFDC@@QEAAXXZ
 *     __security_check_cookie
 *     bCvtPts1
 *     memset_0
 */

__int64 __fastcall GreDrawStream(Gre::Base *a1, unsigned int a2, int *a3)
{
  struct Gre::Base::SESSION_GLOBALS *v5; // r15
  unsigned int v6; // r12d
  __int64 v7; // r15
  Gre::Base *v8; // r14
  __int64 v9; // rdi
  Gre::Base *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  _DWORD *v15; // r13
  unsigned int v16; // edx
  struct SURFACE *v17; // r9
  Gre::Base *v18; // rcx
  __int64 v19; // rsi
  struct Gre::Base::SESSION_GLOBALS *v20; // rax
  __int64 v21; // r8
  __int64 v22; // r14
  struct SURFACE *v23; // rax
  SURFACE *v24; // rcx
  __int64 v25; // rsi
  char *v26; // rcx
  int v27; // eax
  int v29; // r11d
  int v30; // edx
  int v31; // eax
  int v32; // r8d
  int v33; // ecx
  int v34; // r8d
  int v35; // ecx
  int v36; // r10d
  int v37; // eax
  int v38; // r9d
  int v39; // edx
  int v40; // eax
  LONG *v41; // rdx
  LONG left; // edx
  DC *v43; // rbx
  int v44; // eax
  LONG right; // ecx
  LONG top; // ecx
  DC *v47; // rbx
  int v48; // eax
  DC *v49; // rbx
  __int64 *v50; // rax
  struct _XLATEOBJ *v51; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v52; // [rsp+68h] [rbp-98h]
  Gre::Base *v53; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v54[2]; // [rsp+78h] [rbp-88h] BYREF
  SURFACE *v55; // [rsp+98h] [rbp-68h]
  int v56; // [rsp+A0h] [rbp-60h]
  char *v57; // [rsp+A8h] [rbp-58h]
  struct SURFACE *v58; // [rsp+B0h] [rbp-50h]
  Gre::Base *v59; // [rsp+B8h] [rbp-48h] BYREF
  Gre::Base *v60; // [rsp+C0h] [rbp-40h] BYREF
  int v61; // [rsp+C8h] [rbp-38h]
  SURFACE *v62; // [rsp+D0h] [rbp-30h]
  struct _XLATEOBJ *v63; // [rsp+D8h] [rbp-28h]
  __int64 v64; // [rsp+E0h] [rbp-20h] BYREF
  struct _RECTL v65; // [rsp+E8h] [rbp-18h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v66; // [rsp+F8h] [rbp-8h]
  Gre::Base *v67; // [rsp+100h] [rbp+0h]
  __int64 v68; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v69[160]; // [rsp+110h] [rbp+10h] BYREF
  DC *v70[14]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v71[4]; // [rsp+220h] [rbp+120h] BYREF
  Gre::Base *v72; // [rsp+240h] [rbp+140h]
  Gre::Base *v73; // [rsp+248h] [rbp+148h]
  Gre::Base *v74; // [rsp+250h] [rbp+150h]
  struct _RECTL v75; // [rsp+270h] [rbp+170h] BYREF

  v52 = a2;
  v67 = a1;
  v5 = Gre::Base::Globals(a1);
  v66 = v5;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v70, (__int64)a1);
  v6 = 0;
  memset(v54, 0, sizeof(v54));
  PushThreadGuardedObject(
    (__int64)v54,
    (__int64)v54,
    (__int64)UnexpectedThreadTerminationHandler<SURFREFDC>::OnUnexpectedThreadTerminationStatic);
  v55 = 0LL;
  v64 = 0LL;
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v69);
  v7 = *((_QWORD *)v5 + 485);
  v62 = 0LL;
  v58 = 0LL;
  v8 = 0LL;
  v63 = 0LL;
  v9 = 0LL;
  v51 = 0LL;
  v10 = 0LL;
  v56 = 0;
  v11 = 0LL;
  v57 = 0LL;
  memset_0(v71, 0, 0x48uLL);
  v61 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v13, v12) + 96) + 140LL) )
  {
    if ( v52 >= 4 )
    {
      v14 = *a3;
      v15 = a3 + 1;
      if ( v14 == 1148352339 )
      {
        v16 = v52 - 4;
        v17 = 0LL;
        v52 -= 4;
        while ( 1 )
        {
          if ( v16 < 4 )
          {
            v6 = 1;
            goto LABEL_72;
          }
          if ( !*v15 )
          {
            break;
          }
          if ( *v15 == 1 )
          {
            if ( !v57 )
            {
              SURFREFDC::vUnlock((SURFACE **)v54);
              LODWORD(v53) = 8;
              if ( v52 < 8 || !v61 )
              {
                goto LABEL_41;
              }
              v19 = (int)v15[1];
              v20 = Gre::Base::Globals(v18);
              LOBYTE(v21) = 5;
              v22 = (__int64)v20;
              v23 = (struct SURFACE *)HmgShareLock((__int64)v20, v19, v21, 0LL);
              v58 = v23;
              v24 = v23;
              v55 = v23;
              if ( v23 && v23 != *(struct SURFACE **)(v22 + 4376) )
              {
                v25 = *(_QWORD *)Gre::Base::Globals(v23) + 1512LL;
                GreAcquireSemaphoreInternal(v25);
                GrepAcquireLockValidate<20>();
                SURFACE::vInc_cRef(v55);
                DEC_SHARE_REF_CNT(v22, (__int64)v55);
                if ( v25 )
                {
                  EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v25);
                  GrepReleaseLockValidate<20>();
                  GreReleaseSemaphoreExclusiveInternal(v25);
                }
                v24 = v55;
                v58 = v55;
              }
              if ( !v24 )
              {
                goto LABEL_41;
              }
              v11 = *((_QWORD *)v24 + 16);
              v8 = (Gre::Base *)*((_QWORD *)v66 + 484);
              if ( !v11 )
              {
                goto LABEL_41;
              }
              if ( (*(_DWORD *)(v11 + 24) & 0x2000) != 0 || v24 == v62 || *((_DWORD *)v24 + 24) != 6 )
              {
                goto LABEL_72;
              }
              if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                                    (Gre::Base *)&v51,
                                    0LL,
                                    *((_DWORD *)v70[0] + 30),
                                    *((_QWORD *)v24 + 16),
                                    v9,
                                    (__int64)v8,
                                    v10,
                                    *(_DWORD *)(*((_QWORD *)v70[0] + 122) + 184LL),
                                    *(_DWORD *)(*((_QWORD *)v70[0] + 122) + 176LL),
                                    0,
                                    0) )
              {
                goto LABEL_41;
              }
              v63 = v51;
              goto LABEL_23;
            }
LABEL_26:
            v17 = v58;
            if ( v70[0] && v58 )
            {
              v60 = 0LL;
              v59 = 0LL;
              v53 = 0LL;
              v71[0] = 72LL;
              v71[1] = 33488896LL;
              v71[2] = 0LL;
              if ( v56 )
              {
                v27 = *((_DWORD *)v62 + 24);
                if ( v27 == 1 || (unsigned int)(v27 - 2) <= 1 )
                {
                  EXLATEOBJ::vAltUnlock(&v53);
                  EXLATEOBJ::vAltUnlock(&v59);
                  EXLATEOBJ::vAltUnlock(&v60);
                  goto LABEL_72;
                }
                if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                                      (Gre::Base *)&v60,
                                      0LL,
                                      0,
                                      v11,
                                      v7,
                                      (__int64)v8,
                                      v8,
                                      0,
                                      0,
                                      0,
                                      0)
                  || (v72 = v60,
                      !(unsigned int)EXLATEOBJ::bInitXlateObj(
                                       (Gre::Base *)&v59,
                                       0LL,
                                       0,
                                       v9,
                                       v7,
                                       (__int64)v10,
                                       v10,
                                       0,
                                       0,
                                       0,
                                       0))
                  || (v73 = v59,
                      !(unsigned int)EXLATEOBJ::bInitXlateObj(
                                       (Gre::Base *)&v53,
                                       0LL,
                                       0,
                                       v7,
                                       v9,
                                       (__int64)v10,
                                       v10,
                                       0,
                                       0,
                                       0,
                                       0)) )
                {
LABEL_111:
                  EXLATEOBJ::vAltUnlock(&v53);
                  EXLATEOBJ::vAltUnlock(&v59);
                  EXLATEOBJ::vAltUnlock(&v60);
                  goto LABEL_41;
                }
                v74 = v53;
              }
              else
              {
                v74 = 0LL;
                v73 = 0LL;
                v72 = 0LL;
              }
              if ( !(unsigned int)NtGdiDrawStreamInternal(
                                    v70,
                                    (struct EXFORMOBJ *)&v64,
                                    v58,
                                    v63,
                                    &v75,
                                    &v65,
                                    (int)v15 - (int)v57,
                                    v57,
                                    (struct _DRAWSTREAMINFO *)v71) )
              {
                goto LABEL_111;
              }
              v57 = 0LL;
              v56 = 0;
              EXLATEOBJ::vAltUnlock(&v53);
              EXLATEOBJ::vAltUnlock(&v59);
              EXLATEOBJ::vAltUnlock(&v60);
              v17 = v58;
              v16 = v52;
            }
          }
          else
          {
            if ( *v15 != 9 )
            {
              goto LABEL_41;
            }
            LODWORD(v53) = 60;
            if ( v16 < 0x3C )
            {
              goto LABEL_41;
            }
            v29 = v15[9];
            if ( (v29 & 0xFFFFFF80) != 0 )
            {
              goto LABEL_41;
            }
            if ( !v17 )
            {
              goto LABEL_72;
            }
            v30 = v15[5];
            if ( v30 < 0 )
            {
              goto LABEL_72;
            }
            v31 = v15[6];
            if ( v31 < 0 )
            {
              goto LABEL_72;
            }
            v32 = v15[7];
            if ( v32 > *((_DWORD *)v17 + 14) )
            {
              goto LABEL_72;
            }
            v33 = v15[8];
            if ( v33 > *((_DWORD *)v17 + 15) )
            {
              goto LABEL_72;
            }
            v34 = v32 - v30;
            v35 = v33 - v31;
            if ( v34 <= 0 || v35 <= 0 )
            {
              goto LABEL_41;
            }
            if ( (v29 & 0x20) == 0 )
            {
              v36 = v15[10];
              if ( v36 < 0 )
              {
                goto LABEL_72;
              }
              v37 = v15[11];
              if ( v37 < 0 )
              {
                goto LABEL_72;
              }
              v38 = v15[12];
              if ( v38 < 0 )
              {
                goto LABEL_72;
              }
              v39 = v15[13];
              if ( v39 < 0 || v36 > v34 || v37 > v34 || v38 > v35 || v39 > v35 || v36 + v37 > v34 || v38 + v39 > v35 )
              {
                goto LABEL_72;
              }
            }
            if ( (v29 & 0xC) == 0xC )
            {
              goto LABEL_41;
            }
            if ( (v29 & 8) != 0 )
            {
              v15[14] = ulGetNearestIndexFromColorref(v11, (__int64)v8, (unsigned int)v15[14], 1LL);
            }
            else
            {
              v40 = v56;
              if ( (v29 & 4) != 0 )
              {
                v40 = 1;
              }
              v56 = v40;
            }
            v41 = v15 + 1;
            if ( v57 )
            {
              ERECTL::operator+=((__int64)&v65, (__int64)v41);
LABEL_23:
              v26 = v57;
              goto LABEL_24;
            }
            v26 = (char *)v15;
            v65.left = *v41;
            v65.top = v15[2];
            v65.right = v15[3];
            v65.bottom = v15[4];
            v57 = (char *)v15;
LABEL_24:
            v17 = v58;
            v16 = v52 - (_DWORD)v53;
            v52 = v16;
            v15 += (unsigned __int64)(unsigned int)v53 >> 2;
            if ( !v16 && v26 )
            {
              goto LABEL_26;
            }
          }
        }
        if ( !v57 )
        {
          LODWORD(v53) = 24;
          if ( v16 < 0x18 || (Gre::Base *)(int)v15[1] != v67 || !v70[0] )
          {
            goto LABEL_41;
          }
          if ( (*((_DWORD *)v70[0] + 9) & 0x10000) != 0 )
          {
            goto LABEL_72;
          }
          if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v69, (__int64)v70, 0LL) )
          {
            goto LABEL_72;
          }
          DC::QuickInitXform((__int64)v70[0], (__int64)&v68, 516LL);
          v64 = v68;
          if ( (*(_BYTE *)(v68 + 32) & 1) == 0 )
          {
            goto LABEL_72;
          }
          left = v15[2];
          v43 = v70[0];
          v75.left = left;
          v75.top = v15[3];
          v75.right = v15[4];
          v75.bottom = v15[5];
          if ( (*(_BYTE *)(v68 + 32) & 0x43) == 0x43 || (v44 = bCvtPts1(v68, (__int64)&v75, 2LL), left = v75.left, v44) )
          {
            if ( (*(_DWORD *)(*((_QWORD *)v43 + 122) + 108LL) & 1) != 0 )
            {
              ++left;
              ++v75.right;
              v75.left = left;
            }
          }
          right = v75.right;
          if ( left > v75.right )
          {
            v75.left = v75.right;
            v75.right = left;
            left = right;
          }
          top = v75.top;
          if ( v75.top > v75.bottom )
          {
            v75.top = v75.bottom;
            v75.bottom = top;
          }
          v47 = v70[0];
          v48 = *((_DWORD *)v70[0] + 9);
          if ( (v48 & 0xE0) != 0 )
          {
            if ( (v48 & 0x20) != 0 )
            {
              if ( left < *((_DWORD *)v70[0] + 266) )
              {
                *((_DWORD *)v70[0] + 266) = left;
                left = v75.left;
              }
              if ( v75.top < *((_DWORD *)v47 + 267) )
              {
                *((_DWORD *)v47 + 267) = v75.top;
                left = v75.left;
              }
              if ( v75.right > *((_DWORD *)v47 + 268) )
              {
                *((_DWORD *)v47 + 268) = v75.right;
                left = v75.left;
              }
              if ( v75.bottom > *((_DWORD *)v47 + 269) )
              {
                *((_DWORD *)v47 + 269) = v75.bottom;
                left = v75.left;
              }
            }
            v49 = v70[0];
            if ( (*((_DWORD *)v70[0] + 9) & 0x80u) != 0 )
            {
              if ( left < *((_DWORD *)v70[0] + 274) )
              {
                *((_DWORD *)v70[0] + 274) = left;
              }
              if ( v75.top < *((_DWORD *)v49 + 275) )
              {
                *((_DWORD *)v49 + 275) = v75.top;
              }
              if ( v75.right > *((_DWORD *)v49 + 276) )
              {
                *((_DWORD *)v49 + 276) = v75.right;
              }
              if ( v75.bottom > *((_DWORD *)v49 + 277) )
              {
                *((_DWORD *)v49 + 277) = v75.bottom;
              }
            }
          }
          v50 = (__int64 *)*((_QWORD *)v70[0] + 62);
          v62 = (SURFACE *)v50;
          if ( !v50 )
          {
            goto LABEL_72;
          }
          v9 = v50[16];
          v10 = (Gre::Base *)*((_QWORD *)v70[0] + 11);
          if ( v11 && (*(_DWORD *)(v11 + 24) & 0x2000) != 0 )
          {
            goto LABEL_41;
          }
          v61 = 1;
          goto LABEL_23;
        }
        goto LABEL_26;
      }
    }
LABEL_41:
    EXLATEOBJ::vAltUnlock((Gre::Base **)&v51);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v69);
    SURFREFDC::~SURFREFDC((SURFACE **)v54);
  }
  else
  {
LABEL_72:
    EXLATEOBJ::vAltUnlock((Gre::Base **)&v51);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v69);
    SURFREFDC::vUnlock((SURFACE **)v54);
    PopThreadGuardedObject((__int64)v54);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v70);
  return v6;
}

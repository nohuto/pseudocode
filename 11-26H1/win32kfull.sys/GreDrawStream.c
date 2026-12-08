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
  __int64 v12; // rcx
  int v13; // eax
  int *v14; // r13
  unsigned int v15; // edx
  struct SURFACE *v16; // r9
  Gre::Base *v17; // rcx
  __int64 v18; // rsi
  struct Gre::Base::SESSION_GLOBALS *v19; // rax
  __int64 v20; // r8
  __int64 v21; // r14
  struct SURFACE *v22; // rax
  SURFACE *v23; // rcx
  __int64 v24; // rsi
  char *v25; // rcx
  int v26; // eax
  int v28; // r11d
  int v29; // edx
  int v30; // eax
  int v31; // r8d
  int v32; // ecx
  int v33; // r8d
  int v34; // ecx
  int v35; // r10d
  int v36; // eax
  int v37; // r9d
  int v38; // edx
  int v39; // eax
  LONG *v40; // rdx
  LONG left; // edx
  DC *v42; // rbx
  int v43; // eax
  LONG right; // ecx
  LONG top; // ecx
  DC *v46; // rbx
  int v47; // eax
  DC *v48; // rbx
  __int64 *v49; // rax
  struct _XLATEOBJ *v50; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v51; // [rsp+68h] [rbp-98h]
  Gre::Base *v52; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v53[2]; // [rsp+78h] [rbp-88h] BYREF
  SURFACE *v54; // [rsp+98h] [rbp-68h]
  int v55; // [rsp+A0h] [rbp-60h]
  char *v56; // [rsp+A8h] [rbp-58h]
  struct SURFACE *v57; // [rsp+B0h] [rbp-50h]
  Gre::Base *v58; // [rsp+B8h] [rbp-48h] BYREF
  Gre::Base *v59; // [rsp+C0h] [rbp-40h] BYREF
  int v60; // [rsp+C8h] [rbp-38h]
  SURFACE *v61; // [rsp+D0h] [rbp-30h]
  struct _XLATEOBJ *v62; // [rsp+D8h] [rbp-28h]
  __int64 v63; // [rsp+E0h] [rbp-20h] BYREF
  struct _RECTL v64; // [rsp+E8h] [rbp-18h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v65; // [rsp+F8h] [rbp-8h]
  Gre::Base *v66; // [rsp+100h] [rbp+0h]
  __int64 v67; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v68[160]; // [rsp+110h] [rbp+10h] BYREF
  DC *v69[14]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v70[4]; // [rsp+220h] [rbp+120h] BYREF
  Gre::Base *v71; // [rsp+240h] [rbp+140h]
  Gre::Base *v72; // [rsp+248h] [rbp+148h]
  Gre::Base *v73; // [rsp+250h] [rbp+150h]
  struct _RECTL v74; // [rsp+270h] [rbp+170h] BYREF

  v51 = a2;
  v66 = a1;
  v5 = Gre::Base::Globals(a1);
  v65 = v5;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v69, (__int64)a1);
  v6 = 0;
  memset(v53, 0, sizeof(v53));
  PushThreadGuardedObject(
    (__int64)v53,
    (__int64)v53,
    (__int64)UnexpectedThreadTerminationHandler<SURFREFDC>::OnUnexpectedThreadTerminationStatic);
  v54 = 0LL;
  v63 = 0LL;
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v68);
  v7 = *((_QWORD *)v5 + 485);
  v61 = 0LL;
  v57 = 0LL;
  v8 = 0LL;
  v62 = 0LL;
  v9 = 0LL;
  v50 = 0LL;
  v10 = 0LL;
  v55 = 0;
  v11 = 0LL;
  v56 = 0LL;
  memset_0(v70, 0, 0x48uLL);
  v60 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v12) + 96) + 140LL) )
  {
    if ( v51 >= 4 )
    {
      v13 = *a3;
      v14 = a3 + 1;
      if ( v13 == 1148352339 )
      {
        v15 = v51 - 4;
        v16 = 0LL;
        v51 -= 4;
        while ( 1 )
        {
          if ( v15 < 4 )
          {
            v6 = 1;
            goto LABEL_72;
          }
          if ( !*v14 )
          {
            break;
          }
          if ( *v14 == 1 )
          {
            if ( !v56 )
            {
              SURFREFDC::vUnlock((SURFACE **)v53);
              LODWORD(v52) = 8;
              if ( v51 < 8 || !v60 )
              {
                goto LABEL_41;
              }
              v18 = v14[1];
              v19 = Gre::Base::Globals(v17);
              LOBYTE(v20) = 5;
              v21 = (__int64)v19;
              v22 = (struct SURFACE *)HmgShareLock((__int64)v19, v18, v20, 0LL);
              v57 = v22;
              v23 = v22;
              v54 = v22;
              if ( v22 && v22 != *(struct SURFACE **)(v21 + 4376) )
              {
                v24 = *(_QWORD *)Gre::Base::Globals(v22) + 1512LL;
                GreAcquireSemaphoreInternal(v24);
                GrepAcquireLockValidate<20>();
                SURFACE::vInc_cRef(v54);
                DEC_SHARE_REF_CNT(v21, (__int64)v54);
                if ( v24 )
                {
                  EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v24);
                  GrepReleaseLockValidate<20>();
                  GreReleaseSemaphoreExclusiveInternal(v24);
                }
                v23 = v54;
                v57 = v54;
              }
              if ( !v23 )
              {
                goto LABEL_41;
              }
              v11 = *((_QWORD *)v23 + 16);
              v8 = (Gre::Base *)*((_QWORD *)v65 + 484);
              if ( !v11 )
              {
                goto LABEL_41;
              }
              if ( (*(_DWORD *)(v11 + 24) & 0x2000) != 0 || v23 == v61 || *((_DWORD *)v23 + 24) != 6 )
              {
                goto LABEL_72;
              }
              if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                                    (Gre::Base *)&v50,
                                    0LL,
                                    *((_DWORD *)v69[0] + 30),
                                    *((_QWORD *)v23 + 16),
                                    v9,
                                    (__int64)v8,
                                    v10,
                                    *(_DWORD *)(*((_QWORD *)v69[0] + 122) + 184LL),
                                    *(_DWORD *)(*((_QWORD *)v69[0] + 122) + 176LL),
                                    0,
                                    0) )
              {
                goto LABEL_41;
              }
              v62 = v50;
              goto LABEL_23;
            }
LABEL_26:
            v16 = v57;
            if ( v69[0] && v57 )
            {
              v59 = 0LL;
              v58 = 0LL;
              v52 = 0LL;
              v70[0] = 72LL;
              v70[1] = 33488896LL;
              v70[2] = 0LL;
              if ( v55 )
              {
                v26 = *((_DWORD *)v61 + 24);
                if ( v26 == 1 || (unsigned int)(v26 - 2) <= 1 )
                {
                  EXLATEOBJ::vAltUnlock(&v52);
                  EXLATEOBJ::vAltUnlock(&v58);
                  EXLATEOBJ::vAltUnlock(&v59);
                  goto LABEL_72;
                }
                if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                                      (Gre::Base *)&v59,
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
                  || (v71 = v59,
                      !(unsigned int)EXLATEOBJ::bInitXlateObj(
                                       (Gre::Base *)&v58,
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
                  || (v72 = v58,
                      !(unsigned int)EXLATEOBJ::bInitXlateObj(
                                       (Gre::Base *)&v52,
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
                  EXLATEOBJ::vAltUnlock(&v52);
                  EXLATEOBJ::vAltUnlock(&v58);
                  EXLATEOBJ::vAltUnlock(&v59);
                  goto LABEL_41;
                }
                v73 = v52;
              }
              else
              {
                v73 = 0LL;
                v72 = 0LL;
                v71 = 0LL;
              }
              if ( !(unsigned int)NtGdiDrawStreamInternal(
                                    v69,
                                    (struct EXFORMOBJ *)&v63,
                                    v57,
                                    v62,
                                    &v74,
                                    &v64,
                                    (int)v14 - (int)v56,
                                    v56,
                                    (struct _DRAWSTREAMINFO *)v70) )
              {
                goto LABEL_111;
              }
              v56 = 0LL;
              v55 = 0;
              EXLATEOBJ::vAltUnlock(&v52);
              EXLATEOBJ::vAltUnlock(&v58);
              EXLATEOBJ::vAltUnlock(&v59);
              v16 = v57;
              v15 = v51;
            }
          }
          else
          {
            if ( *v14 != 9 )
            {
              goto LABEL_41;
            }
            LODWORD(v52) = 60;
            if ( v15 < 0x3C )
            {
              goto LABEL_41;
            }
            v28 = v14[9];
            if ( (v28 & 0xFFFFFF80) != 0 )
            {
              goto LABEL_41;
            }
            if ( !v16 )
            {
              goto LABEL_72;
            }
            v29 = v14[5];
            if ( v29 < 0 )
            {
              goto LABEL_72;
            }
            v30 = v14[6];
            if ( v30 < 0 )
            {
              goto LABEL_72;
            }
            v31 = v14[7];
            if ( v31 > *((_DWORD *)v16 + 14) )
            {
              goto LABEL_72;
            }
            v32 = v14[8];
            if ( v32 > *((_DWORD *)v16 + 15) )
            {
              goto LABEL_72;
            }
            v33 = v31 - v29;
            v34 = v32 - v30;
            if ( v33 <= 0 || v34 <= 0 )
            {
              goto LABEL_41;
            }
            if ( (v28 & 0x20) == 0 )
            {
              v35 = v14[10];
              if ( v35 < 0 )
              {
                goto LABEL_72;
              }
              v36 = v14[11];
              if ( v36 < 0 )
              {
                goto LABEL_72;
              }
              v37 = v14[12];
              if ( v37 < 0 )
              {
                goto LABEL_72;
              }
              v38 = v14[13];
              if ( v38 < 0 || v35 > v33 || v36 > v33 || v37 > v34 || v38 > v34 || v35 + v36 > v33 || v37 + v38 > v34 )
              {
                goto LABEL_72;
              }
            }
            if ( (v28 & 0xC) == 0xC )
            {
              goto LABEL_41;
            }
            if ( (v28 & 8) != 0 )
            {
              v14[14] = ulGetNearestIndexFromColorref(v11, (__int64)v8, (unsigned int)v14[14], 1LL);
            }
            else
            {
              v39 = v55;
              if ( (v28 & 4) != 0 )
              {
                v39 = 1;
              }
              v55 = v39;
            }
            v40 = v14 + 1;
            if ( v56 )
            {
              ERECTL::operator+=(&v64, (__int64)v40);
LABEL_23:
              v25 = v56;
              goto LABEL_24;
            }
            v25 = (char *)v14;
            v64.left = *v40;
            v64.top = v14[2];
            v64.right = v14[3];
            v64.bottom = v14[4];
            v56 = (char *)v14;
LABEL_24:
            v16 = v57;
            v15 = v51 - (_DWORD)v52;
            v51 = v15;
            v14 += (unsigned __int64)(unsigned int)v52 >> 2;
            if ( !v15 && v25 )
            {
              goto LABEL_26;
            }
          }
        }
        if ( !v56 )
        {
          LODWORD(v52) = 24;
          if ( v15 < 0x18 || (Gre::Base *)v14[1] != v66 || !v69[0] )
          {
            goto LABEL_41;
          }
          if ( (*((_DWORD *)v69[0] + 9) & 0x10000) != 0 )
          {
            goto LABEL_72;
          }
          if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v68, (__int64)v69, 0LL) )
          {
            goto LABEL_72;
          }
          DC::QuickInitXform((__int64)v69[0], (__int64)&v67, 516LL);
          v63 = v67;
          if ( (*(_BYTE *)(v67 + 32) & 1) == 0 )
          {
            goto LABEL_72;
          }
          left = v14[2];
          v42 = v69[0];
          v74.left = left;
          v74.top = v14[3];
          v74.right = v14[4];
          v74.bottom = v14[5];
          if ( (*(_BYTE *)(v67 + 32) & 0x43) == 0x43 || (v43 = bCvtPts1(v67, (__int64)&v74, 2LL), left = v74.left, v43) )
          {
            if ( (*(_DWORD *)(*((_QWORD *)v42 + 122) + 108LL) & 1) != 0 )
            {
              ++left;
              ++v74.right;
              v74.left = left;
            }
          }
          right = v74.right;
          if ( left > v74.right )
          {
            v74.left = v74.right;
            v74.right = left;
            left = right;
          }
          top = v74.top;
          if ( v74.top > v74.bottom )
          {
            v74.top = v74.bottom;
            v74.bottom = top;
          }
          v46 = v69[0];
          v47 = *((_DWORD *)v69[0] + 9);
          if ( (v47 & 0xE0) != 0 )
          {
            if ( (v47 & 0x20) != 0 )
            {
              if ( left < *((_DWORD *)v69[0] + 266) )
              {
                *((_DWORD *)v69[0] + 266) = left;
                left = v74.left;
              }
              if ( v74.top < *((_DWORD *)v46 + 267) )
              {
                *((_DWORD *)v46 + 267) = v74.top;
                left = v74.left;
              }
              if ( v74.right > *((_DWORD *)v46 + 268) )
              {
                *((_DWORD *)v46 + 268) = v74.right;
                left = v74.left;
              }
              if ( v74.bottom > *((_DWORD *)v46 + 269) )
              {
                *((_DWORD *)v46 + 269) = v74.bottom;
                left = v74.left;
              }
            }
            v48 = v69[0];
            if ( (*((_DWORD *)v69[0] + 9) & 0x80u) != 0 )
            {
              if ( left < *((_DWORD *)v69[0] + 274) )
              {
                *((_DWORD *)v69[0] + 274) = left;
              }
              if ( v74.top < *((_DWORD *)v48 + 275) )
              {
                *((_DWORD *)v48 + 275) = v74.top;
              }
              if ( v74.right > *((_DWORD *)v48 + 276) )
              {
                *((_DWORD *)v48 + 276) = v74.right;
              }
              if ( v74.bottom > *((_DWORD *)v48 + 277) )
              {
                *((_DWORD *)v48 + 277) = v74.bottom;
              }
            }
          }
          v49 = (__int64 *)*((_QWORD *)v69[0] + 62);
          v61 = (SURFACE *)v49;
          if ( !v49 )
          {
            goto LABEL_72;
          }
          v9 = v49[16];
          v10 = (Gre::Base *)*((_QWORD *)v69[0] + 11);
          if ( v11 && (*(_DWORD *)(v11 + 24) & 0x2000) != 0 )
          {
            goto LABEL_41;
          }
          v60 = 1;
          goto LABEL_23;
        }
        goto LABEL_26;
      }
    }
LABEL_41:
    EXLATEOBJ::vAltUnlock((Gre::Base **)&v50);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v68);
    SURFREFDC::~SURFREFDC((SURFACE **)v53);
  }
  else
  {
LABEL_72:
    EXLATEOBJ::vAltUnlock((Gre::Base **)&v50);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v68);
    SURFREFDC::vUnlock((SURFACE **)v53);
    PopThreadGuardedObject((__int64)v53);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v69);
  return v6;
}

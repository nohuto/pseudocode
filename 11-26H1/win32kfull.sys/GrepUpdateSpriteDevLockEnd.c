/*
 * XREFs of ?GrepUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@H@Z
 * Callers:
 *     ?bDisposeTrgDcoWorker@DEVLOCKOBJ@@QEAAHXZ
 *     ?vFlushSpriteUpdates@DEVLOCKBLTOBJ@@QEAAXXZ
 *     ?vFlushSpriteUpdates@DEVLOCKOBJ@@QEAAXH@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$05@@YAXXZ
 *     ??$GrepReleaseLockValidate@$05@@YAXXZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?GdiUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@@Z
 *     ?GrepUpdateSprite@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall GrepUpdateSpriteDevLockEnd(struct tagPOINT **a1, int a2)
{
  unsigned int v2; // r15d
  unsigned int updated; // esi
  __int64 HDEV; // rax
  struct tagPOINT *v7; // r12
  HDEV v8; // r13
  Gre::Base *v9; // rcx
  struct tagPOINT v10; // rbx
  struct tagPOINT *v12; // rcx
  __int64 v13; // rdx
  Gre::Base *v14; // rcx
  struct Gre::Base::SESSION_GLOBALS *v15; // rax
  struct tagPOINT *v16; // rdx
  struct tagRECT v17; // xmm0
  int v18; // r14d
  LONG left; // ecx
  LONG v20; // r10d
  LONG top; // r9d
  LONG v22; // ecx
  LONG right; // r8d
  LONG v24; // ecx
  LONG bottom; // edx
  LONG v26; // ecx
  struct tagPOINT *v27; // rdx
  struct tagPOINT *v28; // [rsp+28h] [rbp-E0h]
  struct tagSIZE *v29; // [rsp+30h] [rbp-D8h]
  struct OPTAPIDCOBJ *v30; // [rsp+38h] [rbp-D0h]
  struct tagSIZE v32; // [rsp+90h] [rbp-78h] BYREF
  struct tagPOINT v33; // [rsp+98h] [rbp-70h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v35[2]; // [rsp+A8h] [rbp-60h] BYREF
  struct tagPOINT *v36; // [rsp+B8h] [rbp-50h] BYREF
  int v37; // [rsp+C0h] [rbp-48h]
  struct Gre::Base::SESSION_GLOBALS *v38; // [rsp+C8h] [rbp-40h]
  __int64 v39; // [rsp+D0h] [rbp-38h]
  _OWORD v40[2]; // [rsp+D8h] [rbp-30h] BYREF
  _OWORD v41[2]; // [rsp+F8h] [rbp-10h] BYREF
  struct tagPOINT v42; // [rsp+118h] [rbp+10h]
  __int16 v43; // [rsp+120h] [rbp+18h]
  struct tagPOINT *v44; // [rsp+128h] [rbp+20h] BYREF
  int v45; // [rsp+130h] [rbp+28h]
  struct tagPOINT *v46; // [rsp+138h] [rbp+30h]
  __int64 v47; // [rsp+140h] [rbp+38h]
  _OWORD v48[2]; // [rsp+148h] [rbp+40h] BYREF
  _OWORD v49[2]; // [rsp+168h] [rbp+60h] BYREF
  struct tagPOINT v50; // [rsp+188h] [rbp+80h]
  __int16 v51; // [rsp+190h] [rbp+88h]
  struct tagPOINT v52; // [rsp+198h] [rbp+90h] BYREF
  struct tagRECT v53; // [rsp+1A0h] [rbp+98h] BYREF
  _BYTE v54[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  struct tagRECT v55; // [rsp+1BCh] [rbp+B4h]
  char v56; // [rsp+1CCh] [rbp+C4h]
  __int64 v57; // [rsp+1F0h] [rbp+E8h]
  __int64 v58; // [rsp+208h] [rbp+100h]
  int v59; // [rsp+210h] [rbp+108h]
  int v60; // [rsp+238h] [rbp+130h]
  __int64 v61; // [rsp+248h] [rbp+140h]
  unsigned int v62; // [rsp+258h] [rbp+150h] BYREF
  struct tagRECT v63[20]; // [rsp+25Ch] [rbp+154h] BYREF

  v2 = 0;
  updated = 0;
  HDEV = UserGetHDEV();
  v7 = a1[2];
  v8 = (HDEV)HDEV;
  v35[0] = HDEV;
  v33 = (struct tagPOINT)v7;
  if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)v35) )
  {
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"Sprite", *(_QWORD *)v7 + 1040LL);
    GreAcquireSemaphoreSharedInternal(*(_QWORD *)v7 + 1040LL);
    GrepAcquireLockValidate<6>();
  }
  if ( !*((_QWORD *)Gre::Base::Globals(v9) + 28) )
  {
    GdiUpdateSpriteDevLockEnd((__int64 **)a1);
    goto LABEL_5;
  }
  if ( (unsigned int)GreGetBounds((__int64)**a1, (__int64)&v53, 4LL) )
  {
    v12 = *a1;
    v13 = (__int64)(*a1)[64];
    v32 = (struct tagSIZE)v13;
    v34 = (__int64)v12[148];
    if ( !v34 )
    {
      LODWORD(v30) = v53.bottom;
      LODWORD(v29) = v53.right;
      LODWORD(v28) = v53.top;
      EtwDevLockEndUpdate(
        *(_QWORD *)&v12[59],
        v13,
        (unsigned int)v32.cy,
        (unsigned int)v53.left,
        (__int64)v28,
        (__int64)v29,
        (__int64)v30);
      v33 = 0LL;
      v15 = Gre::Base::Globals(v14);
      v39 = 0LL;
      v38 = v15;
      v36 = 0LL;
      v37 = 0;
      memset(v40, 0, sizeof(v40));
      PushThreadGuardedObject(
        (__int64)v40,
        (__int64)&v36,
        (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
      memset(v41, 0, sizeof(v41));
      PushThreadGuardedObject(
        (__int64)v41,
        (__int64)&v36,
        (__int64)UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::OnUnexpectedThreadTerminationStatic);
      v46 = a1[2];
      v42 = 0LL;
      v43 = 1;
      v47 = 0LL;
      memset(v48, 0, sizeof(v48));
      v44 = 0LL;
      v45 = 0;
      PushThreadGuardedObject(
        (__int64)v48,
        (__int64)&v44,
        (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
      memset(v49, 0, sizeof(v49));
      PushThreadGuardedObject(
        (__int64)v49,
        (__int64)&v44,
        (__int64)UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::OnUnexpectedThreadTerminationStatic);
      v16 = *a1;
      if ( *a1 )
      {
        v50 = *v16;
      }
      else
      {
        v50 = 0LL;
      }
      v51 = 256;
      v44 = v16;
      updated = GrepUpdateSprite(
                  v8,
                  *(HWND *)&v16[59],
                  0LL,
                  (struct OPTAPIDCOBJ *)&v36,
                  0LL,
                  &v32,
                  (struct OPTAPIDCOBJ *)&v44,
                  &v33,
                  0,
                  0LL,
                  0x40200000u,
                  &v53,
                  0LL,
                  1,
                  a2,
                  0);
      v44 = (struct tagPOINT *)(-(__int64)((_BYTE)v51 != 0) & (unsigned __int64)v44);
      PopThreadGuardedObject((__int64)v49);
      DCOBJ::~DCOBJ((DCOBJ *)&v44);
      v36 = (struct tagPOINT *)(-(__int64)((_BYTE)v43 != 0) & (unsigned __int64)v36);
      PopThreadGuardedObject((__int64)v41);
      DCOBJ::~DCOBJ((DCOBJ *)&v36);
      goto LABEL_9;
    }
    if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v34) != 1 )
    {
      RGNOBJ::bOffset((__int64)&v34, (__int64)&(*a1)[((*a1)[5].x & 1LL) + 127]);
      v58 = 0LL;
      v59 = 0;
      v60 = 1;
      v61 = 0LL;
      v57 = 0LL;
      XCLIPOBJ::vSetup((__int64)v54, v34, (__int64)&v53, 1LL);
      memset_0(&v62, 0, 0x144uLL);
      switch ( v56 )
      {
        case 0:
          v17 = v53;
          goto LABEL_19;
        case 1:
          v17 = v55;
LABEL_19:
          v63[0] = v17;
          v62 = 1;
          v18 = 0;
LABEL_20:
          updated = 1;
          if ( !v18 )
          {
            goto LABEL_22;
          }
          do
          {
            v18 = XCLIPOBJ::bEnum((XCLIPOBJ *)v54, 0x144u, (char *)&v62, 0LL);
LABEL_22:
            if ( v62 )
            {
              do
              {
                left = v53.left;
                v20 = v63[v2].left;
                if ( v20 < v53.left )
                {
                  v63[v2].left = v53.left;
                  v20 = left;
                }
                top = v63[v2].top;
                v22 = v53.top;
                if ( top < v53.top )
                {
                  v63[v2].top = v53.top;
                  top = v22;
                }
                right = v63[v2].right;
                v24 = v53.right;
                if ( right > v53.right )
                {
                  v63[v2].right = v53.right;
                  right = v24;
                }
                bottom = v63[v2].bottom;
                v26 = v53.bottom;
                if ( bottom > v53.bottom )
                {
                  v63[v2].bottom = v53.bottom;
                  bottom = v26;
                }
                LODWORD(v30) = bottom;
                LODWORD(v29) = right;
                LODWORD(v28) = top;
                EtwDevLockEndTightUpdate(
                  *(_QWORD *)&(*a1)[59],
                  (unsigned int)v32.cx,
                  (unsigned int)v32.cy,
                  (unsigned int)v20,
                  (__int64)v28,
                  (__int64)v29,
                  (__int64)v30);
                v52 = 0LL;
                OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)&v44, 0LL);
                v38 = (struct Gre::Base::SESSION_GLOBALS *)a1[2];
                v39 = 0LL;
                v36 = 0LL;
                v37 = 0;
                UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v40);
                UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v41);
                v27 = *a1;
                if ( *a1 )
                {
                  v42 = *v27;
                }
                else
                {
                  v42 = 0LL;
                }
                v43 = 256;
                v36 = v27;
                updated &= -((unsigned int)GrepUpdateSprite(
                                             v8,
                                             *(HWND *)&v27[59],
                                             0LL,
                                             (struct OPTAPIDCOBJ *)&v44,
                                             0LL,
                                             &v32,
                                             (struct OPTAPIDCOBJ *)&v36,
                                             &v52,
                                             0,
                                             0LL,
                                             0x40200000u,
                                             &v63[v2],
                                             0LL,
                                             1,
                                             a2,
                                             0) != 0);
                v36 = (struct tagPOINT *)(-(__int64)((_BYTE)v43 != 0) & (unsigned __int64)v36);
                PopThreadGuardedObject((__int64)v41);
                DCOBJ::~DCOBJ((DCOBJ *)&v36);
                v44 = (struct tagPOINT *)(-(__int64)((_BYTE)v51 != 0) & (unsigned __int64)v44);
                PopThreadGuardedObject((__int64)v49);
                DCOBJ::~DCOBJ((DCOBJ *)&v44);
                ++v2;
              }
              while ( v2 < v62 );
            }
            v2 = 0;
          }
          while ( v18 );
          v7 = (struct tagPOINT *)v33;
          break;
        case 3:
          v18 = 1;
          XCLIPOBJ::cEnumStart((XCLIPOBJ *)v54, 0, 0, 4u, 0x14u);
          goto LABEL_20;
      }
    }
  }
LABEL_9:
  v33 = (*a1)[148];
  RGNOBJ::vDeleteRGNOBJ((__int64)&v33);
  (*a1)[148] = 0LL;
LABEL_5:
  if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)v35) )
  {
    v10 = *v7;
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", *(_QWORD *)v7 + 1040LL);
    GrepReleaseLockValidate<6>();
    GreReleaseSemaphoreSharedInternal(*(_QWORD *)&v10 + 1040LL);
  }
  return updated;
}

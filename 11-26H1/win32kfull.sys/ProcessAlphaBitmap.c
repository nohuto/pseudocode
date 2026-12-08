/*
 * XREFs of ?ProcessAlphaBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z
 * Callers:
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?GrepCreateDIBitmap@@YA?AVSURFREF@@AEAVOPTAPIDCOBJ@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     ?GrepGetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     __security_check_cookie
 *     GreExtGetObjectW
 */

__int64 __fastcall ProcessAlphaBitmap(Gre::Base *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 UserSessionState; // rax
  Gre::Base *v6; // rcx
  __int64 v7; // rdi
  struct Gre::Base::SESSION_GLOBALS *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rax
  unsigned int v15; // r15d
  unsigned int v16; // r12d
  Gre::Base *v17; // rcx
  __int64 v18; // r14
  unsigned int v19; // esi
  struct Gre::Base::SESSION_GLOBALS *v20; // rax
  int DIBits; // eax
  __int64 v22; // rcx
  int v23; // edi
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rsi
  __int64 v28; // rax
  unsigned int v29; // ecx
  __int64 v30; // r10
  __int64 v31; // r11
  unsigned int v32; // r8d
  __int64 v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h]
  __int128 v35; // [rsp+80h] [rbp-80h] BYREF
  __int128 v36; // [rsp+90h] [rbp-70h]
  _QWORD v37[3]; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v38; // [rsp+B8h] [rbp-48h]
  __int64 v39[3]; // [rsp+C0h] [rbp-40h] BYREF
  __int16 v40; // [rsp+D8h] [rbp-28h]
  __int64 v41; // [rsp+E0h] [rbp-20h] BYREF
  int v42; // [rsp+E8h] [rbp-18h]
  struct Gre::Base::SESSION_GLOBALS *v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+F8h] [rbp-8h]
  __int128 v45; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v46[2]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v47; // [rsp+140h] [rbp+40h]
  __int16 v48; // [rsp+148h] [rbp+48h]
  __int64 v49; // [rsp+150h] [rbp+50h] BYREF
  int v50; // [rsp+158h] [rbp+58h]
  struct Gre::Base::SESSION_GLOBALS *v51; // [rsp+160h] [rbp+60h]
  __int64 v52; // [rsp+168h] [rbp+68h]
  __int128 v53; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v54[2]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v55; // [rsp+1B0h] [rbp+B0h]
  __int16 v56; // [rsp+1B8h] [rbp+B8h]
  _BYTE v57[32]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 *v58; // [rsp+1E0h] [rbp+E0h]
  int v59; // [rsp+1E8h] [rbp+E8h] BYREF
  __int64 v60; // [rsp+1ECh] [rbp+ECh]
  __int64 v61; // [rsp+1F4h] [rbp+F4h]
  __int128 v62; // [rsp+1FCh] [rbp+FCh]
  __int64 v63; // [rsp+20Ch] [rbp+10Ch]

  if ( a1 )
  {
    v35 = 0LL;
    v36 = 0LL;
    if ( (unsigned int)GreExtGetObjectW(a1, 32, (__int64)&v35) )
    {
      if ( (_DWORD)v36 == 2097153 )
      {
        v4 = 0LL;
        v60 = *(_QWORD *)((char *)&v35 + 4);
        v63 = 0LL;
        v33 = 0LL;
        v62 = 0LL;
        v59 = 40;
        v61 = 2097153LL;
        UserSessionState = W32GetUserSessionState(v3, v2);
        memset(v37, 0, sizeof(v37));
        v6 = *(Gre::Base **)(UserSessionState + 58104);
        v38 = 0;
        v7 = *((_QWORD *)v6 + 7);
        v8 = Gre::Base::Globals(v6);
        v44 = 0LL;
        v43 = v8;
        v41 = 0LL;
        v42 = 0;
        UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v45);
        UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v46);
        v47 = v7;
        v48 = 1;
        GrepCreateDIBitmap(
          (__int64)v57,
          (OPTAPIDCOBJ *)&v41,
          0,
          v37,
          (unsigned int *)&v59,
          0,
          0x2Cu,
          0LL,
          0,
          0LL,
          0,
          0LL,
          &v33);
        if ( v58 )
        {
          HmgIncrementShareReferenceCount((__int64)v43);
          v9 = *v58;
          v34 = *v58;
          SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v57);
          v10 = v41;
          if ( !(_BYTE)v48 )
          {
            v10 = 0LL;
          }
          v41 = v10;
          PopThreadGuardedObject((__int64)v46);
          DCOBJ::~DCOBJ((DCOBJ *)&v41);
          if ( !v9 )
          {
            return v9;
          }
          v13 = v33;
          v60 = *(_QWORD *)((char *)&v35 + 4);
          v62 = 0LL;
          v63 = 0LL;
          v59 = 40;
          v61 = 2097153LL;
          v14 = W32GetUserSessionState(v12, v11);
          v15 = HIDWORD(v60);
          v16 = v59;
          v17 = *(Gre::Base **)(v14 + 58104);
          v39[0] = v13;
          v18 = *((_QWORD *)v17 + 7);
          v19 = HIDWORD(v60) * (((32 * (int)v60) >> 3) & 0xFFFFFFFC);
          v39[2] = 0LL;
          v40 = 0;
          v39[1] = v19;
          v20 = Gre::Base::Globals(v17);
          v52 = 0LL;
          v51 = v20;
          v49 = 0LL;
          v50 = 0;
          UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v53);
          UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v54);
          v55 = v18;
          v56 = 1;
          DIBits = GrepGetDIBits(
                     (OPTAPIDCOBJ *)&v49,
                     (__int64)a1,
                     0LL,
                     v15,
                     (__int64)v39,
                     (unsigned int *)&v59,
                     0,
                     v19,
                     v16);
          v22 = v49;
          v23 = DIBits;
          if ( !(_BYTE)v56 )
          {
            v22 = 0LL;
          }
          v49 = v22;
          PopThreadGuardedObject((__int64)v54);
          DCOBJ::~DCOBJ((DCOBJ *)&v49);
          v25 = v34;
          v26 = v34;
          if ( v23 )
          {
            v29 = 0;
            v24 = (unsigned int)(v60 * HIDWORD(v60));
            v30 = v33;
            while ( v29 < (unsigned int)v24 )
            {
              if ( *(_BYTE *)(v33 + 4LL * v29 + 3) )
              {
                v9 = v25;
                if ( (_DWORD)v24 )
                {
                  v31 = (unsigned int)v24;
                  while ( 1 )
                  {
                    v32 = *(_DWORD *)(v4 + v30);
                    v4 += 4LL;
                    *(_BYTE *)(v4 + v30 - 2) = HIBYTE(v32) * BYTE2(v32) / 0xFFu;
                    *(_BYTE *)(v4 + v33 - 3) = HIBYTE(v32) * BYTE1(v32) / 0xFFu;
                    v24 = HIBYTE(v32) * (unsigned __int8)v32 / 0xFFu;
                    *(_BYTE *)(v4 + v33 - 4) = v24;
                    if ( !--v31 )
                    {
                      break;
                    }
                    v30 = v33;
                  }
                }
                LOBYTE(v24) = 5;
                GreDecrementObjectReferenceCount(v26, v24);
                return v9;
              }
              ++v29;
              v25 = v34;
            }
          }
          LOBYTE(v24) = 5;
          GreDereferenceObject(v34, v24, 0LL);
        }
        else
        {
          SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v57);
          v28 = v41;
          if ( !(_BYTE)v48 )
          {
            v28 = 0LL;
          }
          v41 = v28;
          PopThreadGuardedObject((__int64)v46);
          DCOBJ::~DCOBJ((DCOBJ *)&v41);
        }
        return 0LL;
      }
    }
  }
  return 0LL;
}

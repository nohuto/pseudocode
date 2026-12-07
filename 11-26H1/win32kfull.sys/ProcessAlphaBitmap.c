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
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 UserSessionState; // rax
  Gre::Base *v8; // rcx
  __int64 v9; // rdi
  struct Gre::Base::SESSION_GLOBALS *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdi
  __int64 v18; // rax
  unsigned int v19; // r15d
  unsigned int v20; // r12d
  Gre::Base *v21; // rcx
  __int64 v22; // r14
  unsigned int v23; // esi
  struct Gre::Base::SESSION_GLOBALS *v24; // rax
  int DIBits; // eax
  __int64 v26; // rcx
  int v27; // edi
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rsi
  __int64 v32; // rax
  unsigned int v33; // ecx
  __int64 v34; // r10
  __int64 v35; // r11
  unsigned int v36; // r8d
  __int64 v37; // [rsp+70h] [rbp-90h] BYREF
  __int64 v38; // [rsp+78h] [rbp-88h]
  __int128 v39; // [rsp+80h] [rbp-80h] BYREF
  __int128 v40; // [rsp+90h] [rbp-70h]
  _QWORD v41[3]; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v42; // [rsp+B8h] [rbp-48h]
  __int64 v43[3]; // [rsp+C0h] [rbp-40h] BYREF
  __int16 v44; // [rsp+D8h] [rbp-28h]
  __int64 v45; // [rsp+E0h] [rbp-20h] BYREF
  int v46; // [rsp+E8h] [rbp-18h]
  struct Gre::Base::SESSION_GLOBALS *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  __int128 v49; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v50[2]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v51; // [rsp+140h] [rbp+40h]
  __int16 v52; // [rsp+148h] [rbp+48h]
  __int64 v53; // [rsp+150h] [rbp+50h] BYREF
  int v54; // [rsp+158h] [rbp+58h]
  struct Gre::Base::SESSION_GLOBALS *v55; // [rsp+160h] [rbp+60h]
  __int64 v56; // [rsp+168h] [rbp+68h]
  __int128 v57; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v58[2]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v59; // [rsp+1B0h] [rbp+B0h]
  __int16 v60; // [rsp+1B8h] [rbp+B8h]
  _BYTE v61[32]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 *v62; // [rsp+1E0h] [rbp+E0h]
  int v63; // [rsp+1E8h] [rbp+E8h] BYREF
  __int64 v64; // [rsp+1ECh] [rbp+ECh]
  __int64 v65; // [rsp+1F4h] [rbp+F4h]
  __int128 v66; // [rsp+1FCh] [rbp+FCh]
  __int64 v67; // [rsp+20Ch] [rbp+10Ch]

  if ( a1 )
  {
    v39 = 0LL;
    v40 = 0LL;
    if ( (unsigned int)GreExtGetObjectW(a1, 32, (__int64)&v39) )
    {
      if ( (_DWORD)v40 == 2097153 )
      {
        v6 = 0LL;
        v64 = *(_QWORD *)((char *)&v39 + 4);
        v67 = 0LL;
        v37 = 0LL;
        v66 = 0LL;
        v63 = 40;
        v65 = 2097153LL;
        UserSessionState = W32GetUserSessionState(v3, v2, v4, v5);
        memset(v41, 0, sizeof(v41));
        v8 = *(Gre::Base **)(UserSessionState + 58104);
        v42 = 0;
        v9 = *((_QWORD *)v8 + 7);
        v10 = Gre::Base::Globals(v8);
        v48 = 0LL;
        v47 = v10;
        v45 = 0LL;
        v46 = 0;
        UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v49);
        UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v50);
        v51 = v9;
        v52 = 1;
        GrepCreateDIBitmap(
          (__int64)v61,
          (OPTAPIDCOBJ *)&v45,
          0,
          v41,
          (unsigned int *)&v63,
          0,
          0x2Cu,
          0LL,
          0,
          0LL,
          0,
          0LL,
          &v37);
        if ( v62 )
        {
          HmgIncrementShareReferenceCount((__int64)v47);
          v11 = *v62;
          v38 = *v62;
          SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v61);
          v12 = v45;
          if ( !(_BYTE)v52 )
          {
            v12 = 0LL;
          }
          v45 = v12;
          PopThreadGuardedObject((__int64)v50);
          DCOBJ::~DCOBJ((DCOBJ *)&v45);
          if ( !v11 )
          {
            return v11;
          }
          v17 = v37;
          v64 = *(_QWORD *)((char *)&v39 + 4);
          v66 = 0LL;
          v67 = 0LL;
          v63 = 40;
          v65 = 2097153LL;
          v18 = W32GetUserSessionState(v14, v13, v15, v16);
          v19 = HIDWORD(v64);
          v20 = v63;
          v21 = *(Gre::Base **)(v18 + 58104);
          v43[0] = v17;
          v22 = *((_QWORD *)v21 + 7);
          v23 = HIDWORD(v64) * (((32 * (int)v64) >> 3) & 0xFFFFFFFC);
          v43[2] = 0LL;
          v44 = 0;
          v43[1] = v23;
          v24 = Gre::Base::Globals(v21);
          v56 = 0LL;
          v55 = v24;
          v53 = 0LL;
          v54 = 0;
          UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v57);
          UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v58);
          v59 = v22;
          v60 = 1;
          DIBits = GrepGetDIBits(
                     (OPTAPIDCOBJ *)&v53,
                     (__int64)a1,
                     0LL,
                     v19,
                     (__int64)v43,
                     (unsigned int *)&v63,
                     0,
                     v23,
                     v20);
          v26 = v53;
          v27 = DIBits;
          if ( !(_BYTE)v60 )
          {
            v26 = 0LL;
          }
          v53 = v26;
          PopThreadGuardedObject((__int64)v58);
          DCOBJ::~DCOBJ((DCOBJ *)&v53);
          v29 = v38;
          v30 = v38;
          if ( v27 )
          {
            v33 = 0;
            v28 = (unsigned int)(v64 * HIDWORD(v64));
            v34 = v37;
            while ( v33 < (unsigned int)v28 )
            {
              if ( *(_BYTE *)(v37 + 4LL * v33 + 3) )
              {
                v11 = v29;
                if ( (_DWORD)v28 )
                {
                  v35 = (unsigned int)v28;
                  while ( 1 )
                  {
                    v36 = *(_DWORD *)(v6 + v34);
                    v6 += 4LL;
                    *(_BYTE *)(v6 + v34 - 2) = HIBYTE(v36) * BYTE2(v36) / 0xFFu;
                    *(_BYTE *)(v6 + v37 - 3) = HIBYTE(v36) * BYTE1(v36) / 0xFFu;
                    v28 = HIBYTE(v36) * (unsigned __int8)v36 / 0xFFu;
                    *(_BYTE *)(v6 + v37 - 4) = v28;
                    if ( !--v35 )
                    {
                      break;
                    }
                    v34 = v37;
                  }
                }
                LOBYTE(v28) = 5;
                GreDecrementObjectReferenceCount(v30, v28);
                return v11;
              }
              ++v33;
              v29 = v38;
            }
          }
          LOBYTE(v28) = 5;
          GreDereferenceObject(v38, v28, 0LL);
        }
        else
        {
          SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v61);
          v32 = v45;
          if ( !(_BYTE)v52 )
          {
            v32 = 0LL;
          }
          v45 = v32;
          PopThreadGuardedObject((__int64)v50);
          DCOBJ::~DCOBJ((DCOBJ *)&v45);
        }
        return 0LL;
      }
    }
  }
  return 0LL;
}

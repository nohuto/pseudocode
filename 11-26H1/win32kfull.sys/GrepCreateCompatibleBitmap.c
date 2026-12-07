/*
 * XREFs of ?GrepCreateCompatibleBitmap@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKPEAU_LUID@@PEAG@Z
 * Callers:
 *     ?GrepCreateCompatibleBitmapWithDIBits@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAX@Z
 *     ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 *     GreCreateCompatibleBitmapEx
 *     NtGdiCreateCompatibleBitmap
 * Callees:
 *     ??$GrepAcquireLockValidate@$00@@YAXXZ
 *     ??$GrepReleaseLockValidate@$00@@YAXXZ
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?CreateCompatibleSurface@@YA?AVSURFREF@@PEAUHDEV__@@KPEAUHPALETTE__@@HHHHHHHHHKKPEAX@Z
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?vSetPID@SURFREF@@QEAAXK@Z
 */

__int64 __fastcall GrepCreateCompatibleBitmap(
        struct OPTAPIDCOBJ *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        struct _LUID *a5,
        unsigned __int16 *a6)
{
  int v6; // r12d
  __int64 v7; // r14
  __int64 v9; // rdi
  __int64 v10; // rsi
  int v12; // r13d
  BOOL v13; // eax
  int v14; // r15d
  __int64 v15; // rax
  Gre::Base *v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rbx
  Gre::Base *v19; // rcx
  struct Gre::Base::SESSION_GLOBALS *v20; // rax
  __int64 v21; // r14
  __int64 v22; // r10
  __int64 v23; // r12
  int v24; // r14d
  __int64 *v25; // rax
  float v26; // xmm6_4
  float v27; // xmm8_4
  int v28; // eax
  __int64 v29; // r8
  __int64 v30; // rcx
  unsigned __int64 v31; // rax
  __int64 v32; // rbx
  struct Gre::Base::SESSION_GLOBALS *v33; // rax
  __m128i v35; // xmm0
  int v36; // r9d
  __m128i v37; // xmm1
  unsigned int v38; // r8d
  __int64 v39; // rax
  __int64 v40; // rax
  int v41; // r8d
  unsigned int v42; // ecx
  __int64 v43; // rax
  __int64 v44; // rax
  struct _LUID *v45; // rcx
  __int64 v46; // rcx
  unsigned __int16 ScaledLogPixels; // ax
  struct SURFACE *v48; // rax
  int v49; // r8d
  __int64 *v50; // rax
  __int64 v51; // r8
  __int64 v52; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v53; // [rsp+90h] [rbp-78h]
  unsigned __int64 v54; // [rsp+98h] [rbp-70h]
  _BYTE v55[32]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v56; // [rsp+C0h] [rbp-48h]
  _BYTE v57[8]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v58; // [rsp+D0h] [rbp-38h]
  __int64 v59; // [rsp+D8h] [rbp-30h] BYREF
  int v60; // [rsp+E0h] [rbp-28h]
  __int64 v61; // [rsp+E8h] [rbp-20h]
  __int64 v62; // [rsp+F0h] [rbp-18h]
  _OWORD v63[2]; // [rsp+F8h] [rbp-10h] BYREF
  _OWORD v64[2]; // [rsp+118h] [rbp+10h] BYREF
  char v65; // [rsp+138h] [rbp+30h]
  _BYTE v66[208]; // [rsp+148h] [rbp+40h] BYREF
  int v67; // [rsp+268h] [rbp+160h]
  int v68; // [rsp+270h] [rbp+168h]

  v6 = 0;
  v7 = 0LL;
  v9 = (int)a3;
  v10 = (int)a2;
  v68 = 0;
  v54 = __PAIR64__(a3, a2);
  v53 = (a4 & 0x1000000) == 0;
  if ( (a4 & 0x2000000) != 0 )
  {
    if ( (a4 & 0x1000000) != 0 )
    {
      v6 = 1;
      v68 = 1;
    }
    else
    {
      DbgPrint("GreCreateCompatibleBitmap: got CCB_KMSECTIONVIEW without CCB_NOVIDEOMEMORY...ignoring CCB_KMSECTIONVIEW\n");
    }
  }
  v12 = a4 & 0x4000000;
  v13 = (a4 & 0x4000000) != 0;
  v14 = (a4 >> 27) & 1;
  v67 = v13;
  if ( (int)v10 <= 0 || (int)v9 <= 0 || (unsigned __int64)(v9 * v10) > 0x3FFFFFFF )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  if ( *((_QWORD *)this + 12) )
  {
    if ( OPTAPIDCOBJ::bValid(this, a2, a3) )
    {
      v15 = *((_QWORD *)this + 2);
      v62 = 0LL;
      v59 = 0LL;
      v60 = 0;
      v61 = v15;
      memset(v63, 0, sizeof(v63));
      PushThreadGuardedObject(
        (__int64)v63,
        (__int64)&v59,
        (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
      memset(v64, 0, sizeof(v64));
      PushThreadGuardedObject(
        (__int64)v64,
        (__int64)&v59,
        (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
      v17 = *(_QWORD *)this;
      v65 = 0;
      v59 = v17;
      v18 = *(_QWORD *)(v17 + 48);
      v52 = v18;
      if ( (*(_DWORD *)(v18 + 40) & 0x8000) != 0 )
      {
        v48 = XDCOBJ::pSurfaceEff((XDCOBJ *)&v59);
        if ( *(_DWORD *)(v59 + 32) == 1 )
        {
          v49 = *((_DWORD *)v48 + 24);
          v32 = 0LL;
          v50 = (__int64 *)*((_QWORD *)v48 + 16);
          if ( v50 )
          {
            v7 = *v50;
          }
        }
        else
        {
          v49 = *(_DWORD *)(v18 + 2092);
          if ( (*(_DWORD *)(v18 + 2156) & 0x100) == 0 )
          {
            v7 = **(_QWORD **)(v18 + 1792);
          }
          v32 = 0LL;
        }
        CreateCompatibleSurface(
          (__int64)v55,
          *(_QWORD *)(v59 + 48),
          v49,
          v7,
          v10,
          v9,
          v53,
          v6,
          v67,
          0,
          0,
          0,
          v14,
          0,
          0,
          0LL);
        if ( v56 )
        {
          SURFREF::vSetPID((SURFREF *)v55, 2147483650LL, v51);
          v32 = *(_QWORD *)(v56 + 32);
        }
        SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v55);
        goto LABEL_26;
      }
      v58 = *(_QWORD *)Gre::Base::Globals(v16) + 624LL;
      GreAcquireSemaphoreSharedInternal(v58);
      GrepAcquireLockValidate<1>();
      v20 = Gre::Base::Globals(v19);
      v21 = *(_QWORD *)(v59 + 496);
      if ( v21 )
      {
        if ( v62 )
        {
          v21 = v62;
        }
      }
      else
      {
        v21 = *((_QWORD *)v20 + 547);
      }
      NEEDGRELOCK::vLock((__int64)v57, (__int64)&v59);
      DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v66, (struct PDEVOBJ *)&v52);
      v22 = v59;
      v23 = 0LL;
      if ( *(_DWORD *)(v59 + 32) == 1 )
      {
        v25 = *(__int64 **)(v21 + 128);
        v24 = *(_DWORD *)(v21 + 96);
        if ( !v25 )
        {
LABEL_14:
          v26 = 0.0;
          v27 = 0.0;
          if ( a6 )
          {
            v46 = *a6;
            if ( (_WORD)v46 != 96 )
            {
              ScaledLogPixels = GreGetScaledLogPixels(v46);
              v22 = v59;
              v26 = (float)ScaledLogPixels / 96.0;
              v27 = v26;
              goto LABEL_31;
            }
          }
          else
          {
            v28 = *(_DWORD *)(v59 + 520);
            if ( (v28 & 1) != 0 && (v28 & 2) == 0 )
            {
              v26 = *(float *)(v59 + 524);
              HIDWORD(v52) = *(_DWORD *)(v59 + 528);
              LODWORD(v52) = HIDWORD(v52);
              v27 = *((float *)&v52 + 1);
LABEL_31:
              if ( v26 != 0.0 )
              {
                goto LABEL_32;
              }
            }
          }
          if ( v27 == 0.0 )
          {
LABEL_17:
            if ( v12 )
            {
              if ( (*(_DWORD *)(v18 + 40) & 0x4000000) != 0 )
              {
                if ( a5 )
                {
                  v45 = *(struct _LUID **)(v18 + 1784);
                  if ( v45 )
                  {
                    v45[13] = *a5;
                    v22 = v59;
                  }
                }
              }
            }
            CreateCompatibleSurface(
              (__int64)v55,
              *(_QWORD *)(v22 + 48),
              v24,
              v23,
              v10,
              v9,
              v53,
              v68,
              v67,
              0,
              0,
              0,
              v14,
              0,
              0,
              0LL);
            v30 = v56;
            if ( v56 )
            {
              if ( v26 != 0.0 || v27 != 0.0 )
              {
                v31 = v54;
                *(_DWORD *)(v56 + 116) |= 0x800u;
                *(_QWORD *)(v30 + 668) = v31;
                *(float *)(v30 + 660) = v26;
                *(float *)(v30 + 664) = v27;
                v30 = v56;
              }
              LOBYTE(v29) = 5;
              HmgSetOwner(*(_QWORD *)(v30 + 32), 2147483650LL, v29);
              v30 = v56;
              v32 = *(_QWORD *)(v56 + 32);
            }
            else
            {
              v32 = 0LL;
            }
            if ( v30 )
            {
              v33 = Gre::Base::Globals((Gre::Base *)v30);
              DEC_SHARE_REF_CNT((__int64)v33, v56);
            }
            PopThreadGuardedObject((__int64)v55);
            DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v66);
            NEEDGRELOCK::vUnlock((__int64)v57);
            EtwTraceGreLockReleaseSemaphore((__int64)L"DynamicModeChange", v58);
            GrepReleaseLockValidate<1>();
            GreReleaseSemaphoreSharedInternal(v58);
LABEL_26:
            APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v59);
            return v32;
          }
LABEL_32:
          v35 = (__m128i)COERCE_UNSIGNED_INT((float)(int)v10);
          *(float *)v35.m128i_i32 = *(float *)v35.m128i_i32 * v26;
          v37 = (__m128i)COERCE_UNSIGNED_INT((float)(int)v9);
          v36 = _mm_cvtsi128_si32(v35);
          *(float *)v37.m128i_i32 = *(float *)v37.m128i_i32 * v27;
          v38 = (unsigned __int8)(v36 >> 23);
          if ( v38 <= 0x9E )
          {
            v39 = v36 & 0x7FFFFF | 0x800000LL;
            v40 = v38 < 0x76 ? v39 >> (118 - (unsigned __int8)v38) : v39 << ((unsigned __int8)v38 - 118);
            v10 = (v40 + 0x80000000LL) >> 32;
            if ( v36 < 0 )
            {
              LODWORD(v10) = -(int)v10;
            }
          }
          v41 = _mm_cvtsi128_si32(v37);
          v42 = (unsigned __int8)(v41 >> 23);
          if ( v42 <= 0x9E )
          {
            v43 = v41 & 0x7FFFFF | 0x800000LL;
            v44 = v42 < 0x76 ? v43 >> (118 - (unsigned __int8)v42) : v43 << ((unsigned __int8)v42 - 118);
            v9 = (v44 + 0x80000000LL) >> 32;
            if ( v41 < 0 )
            {
              LODWORD(v9) = -(int)v9;
            }
          }
          goto LABEL_17;
        }
      }
      else
      {
        v24 = *(_DWORD *)(v18 + 2092);
        if ( (*(_DWORD *)(v18 + 2156) & 0x100) != 0 )
        {
          goto LABEL_14;
        }
        v25 = *(__int64 **)(v18 + 1792);
      }
      v23 = *v25;
      goto LABEL_14;
    }
    return 0LL;
  }
  return GreCreateBitmap((unsigned int)v10, (unsigned int)v9, 1LL, 1LL, 0LL);
}

/*
 * XREFs of ?GrepCreateCompatibleDC@@YAPEAUHDC__@@AEAVOPTAPIDCOBJ@@@Z
 * Callers:
 *     GreCreateCompatibleDC
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ?MirrorWindowOrg@DC@@QEAAXXZ
 *     ?RestoreAttributesHelper@DCOBJ@@AEAAXXZ
 *     ?vLock@DCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     ?vUpdateCachedDPIScaleValue@DC@@QEAAXXZ
 *     __security_check_cookie
 *     GreCreateDisplayDC
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     UserGetDesktopDC
 */

__int64 __fastcall GrepCreateCompatibleDC(struct OPTAPIDCOBJ *this)
{
  HDC v1; // rdx
  HDC DisplayDC; // rsi
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  DC *v14; // rbx
  int v15; // edx
  __int64 v16; // rax
  int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // r10
  int v20; // edx
  int v21; // eax
  unsigned int v22; // edx
  __int64 *v23; // rax
  __int64 v24; // rcx
  DC *v25; // rcx
  __int64 v26; // rcx
  _QWORD **v27; // rax
  __int64 *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 *v32; // rax
  int v34; // xmm1_4
  int v35; // xmm0_4
  DC *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // [rsp+20h] [rbp-E0h]
  __int64 v40; // [rsp+28h] [rbp-D8h]
  DC *v41; // [rsp+30h] [rbp-D0h] BYREF
  int v42; // [rsp+38h] [rbp-C8h]
  __int64 v43; // [rsp+40h] [rbp-C0h]
  __int64 v44; // [rsp+48h] [rbp-B8h]
  __int64 v45; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD **v46; // [rsp+58h] [rbp-A8h]
  __int64 v47; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v48; // [rsp+78h] [rbp-88h]
  char v49; // [rsp+90h] [rbp-70h]
  __int64 v50; // [rsp+A0h] [rbp-60h] BYREF
  int v51; // [rsp+A8h] [rbp-58h]
  __int64 v52; // [rsp+B0h] [rbp-50h]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  __int64 v54; // [rsp+C0h] [rbp-40h] BYREF
  __int64 *v55; // [rsp+C8h] [rbp-38h]
  __int64 v56; // [rsp+E0h] [rbp-20h] BYREF
  __int64 *v57; // [rsp+E8h] [rbp-18h]
  char v58; // [rsp+100h] [rbp+0h]
  __int64 v59; // [rsp+110h] [rbp+10h] BYREF
  __int64 v60; // [rsp+118h] [rbp+18h]
  __int64 v61; // [rsp+120h] [rbp+20h]
  __int64 v62; // [rsp+128h] [rbp+28h]
  __int64 v63; // [rsp+130h] [rbp+30h]
  _BYTE *v64; // [rsp+138h] [rbp+38h]
  _BYTE v65[48]; // [rsp+140h] [rbp+40h] BYREF

  v1 = (HDC)*((_QWORD *)this + 12);
  DisplayDC = 0LL;
  if ( !v1 )
  {
    return UserGetDesktopDC(1u, 0, 0);
  }
  if ( *(_QWORD *)this )
  {
LABEL_8:
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(this, v1);
    if ( CurrentThreadWin32Thread )
    {
      v7 = *CurrentThreadWin32Thread;
    }
    else
    {
      v7 = 0LL;
    }
    v60 = 0LL;
    v61 = 1LL;
    v62 = 0LL;
    v63 = 8LL;
    v65[32] = 1;
    v59 = (v7 + 8) & -(__int64)(v7 != 0);
    v64 = v65;
    if ( v59 )
    {
      v8 = *(_QWORD *)(((v7 + 8) & -(__int64)(v7 != 0)) + 0x148);
      if ( v8 )
      {
        if ( *(_BYTE *)(v8 + 80) )
        {
          ++*(_QWORD *)(v8 + 16);
        }
        else
        {
          v38 = 328LL;
          if ( v7 )
          {
            v38 = v7 + 336;
          }
          *(_QWORD *)v38 = &v59;
          v60 = v8;
        }
      }
      else
      {
        v9 = 328LL;
        if ( v7 )
        {
          v9 = v7 + 336;
        }
        *(_QWORD *)v9 = &v59;
      }
    }
    v52 = *((_QWORD *)this + 2);
    v53 = 0LL;
    v50 = 0LL;
    v51 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((__int64)&v54);
    UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>((__int64)&v56);
    v10 = *(_QWORD *)this;
    v58 = 0;
    v50 = v10;
    DisplayDC = (HDC)GreCreateDisplayDC(*(HDEV *)(v10 + 48), 1u, 0);
    if ( DisplayDC )
    {
      v43 = *(_QWORD *)(W32GetSessionState(v11) + 88);
      v44 = 0LL;
      v41 = 0LL;
      v42 = 0;
      UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((__int64)&v45);
      DCOBJ::vLock((DCOBJ *)&v41, DisplayDC);
      UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>((__int64)&v47);
      v14 = v41;
      v49 = 1;
      if ( v41 )
      {
        if ( *((_WORD *)v41 + 6) != 1 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v13, v12);
        }
        if ( *((_WORD *)v41 + 6) != 1 )
        {
          DCOBJ::vUnlock((DCOBJ *)&v41);
        }
        v14 = v41;
        if ( v41 && (*(_DWORD *)(v50 + 520) & 1) != 0 )
        {
          v34 = *(_DWORD *)(v50 + 528);
          v35 = *(_DWORD *)(v50 + 524);
          v36 = v41;
          *((_DWORD *)v41 + 130) |= 5u;
          *((_DWORD *)v14 + 9) |= 0x10u;
          *((_DWORD *)v14 + 131) = v35;
          *((_DWORD *)v14 + 132) = v34;
          DC::vUpdateCachedDPIScaleValue(v36);
          v37 = *((_QWORD *)v14 + 62);
          if ( v37 && (*(_DWORD *)(v37 + 116) & 0x800) != 0 )
          {
            *(_QWORD *)((char *)v14 + 532) = *(_QWORD *)(v37 + 668);
          }
          v14 = v41;
        }
      }
      v15 = *(_DWORD *)(*(_QWORD *)(v50 + 976) + 108LL);
      if ( (v15 & 7) != 0 )
      {
        v16 = *((_QWORD *)v14 + 122);
        v17 = *(_DWORD *)(v16 + 108) & 7;
        *(_DWORD *)(v16 + 108) = v15;
        if ( v17 != (v15 & 7) )
        {
          v18 = *((_QWORD *)v14 + 122);
          v39 = *(_QWORD *)(v18 + 316);
          v40 = *(_QWORD *)(v18 + 324);
          if ( (v15 & 1) != 0 )
          {
            *(_DWORD *)(v18 + 104) = 8;
          }
          LODWORD(v39) = -(int)v39;
          LODWORD(v40) = -(int)v40;
          *(_QWORD *)(*((_QWORD *)v14 + 122) + 316LL) = v39;
          *(_QWORD *)(*((_QWORD *)v14 + 122) + 324LL) = v40;
          DC::MirrorWindowOrg(v14);
          v19 = *((_QWORD *)v14 + 122);
          if ( (*(_BYTE *)(v19 + 272) & 6) != 6 )
          {
            *(_DWORD *)(v19 + 272) ^= 2u;
            v19 = *((_QWORD *)v14 + 122);
          }
          v20 = *((_DWORD *)v14 + 62);
          v21 = v20 | 4;
          v22 = v20 & 0xFFFFFFFB;
          if ( (*((_DWORD *)v14 + 62) & 4) == 0 )
          {
            v22 = v21;
          }
          *((_DWORD *)v14 + 62) = v22;
          *(_DWORD *)(v19 + 340) |= 0x4090u;
        }
        v14 = v41;
      }
      v23 = v48;
      v41 = (DC *)((unsigned __int64)v14 & -(__int64)(v49 != 0));
      v24 = v47;
      if ( *(__int64 **)(v47 + 8) != &v47 || (__int64 *)*v48 != &v47 )
      {
        goto LABEL_59;
      }
      *v48 = v47;
      *(_QWORD *)(v24 + 8) = v23;
      v25 = v41;
      v48 = &v47;
      v47 = (__int64)&v47;
      if ( v41 )
      {
        if ( v42 && (*((_DWORD *)v41 + 11) & 2) != 0 )
        {
          DCOBJ::RestoreAttributesHelper((DCOBJ *)&v41);
          *((_DWORD *)v41 + 11) &= ~2u;
          v25 = v41;
          v42 = 0;
        }
        _InterlockedDecrement16((volatile signed __int16 *)v25 + 6);
        v41 = 0LL;
      }
      v26 = v45;
      v27 = v46;
      if ( *(__int64 **)(v45 + 8) != &v45 || *v46 != &v45 )
      {
        goto LABEL_59;
      }
      *v46 = (_QWORD *)v45;
      *(_QWORD *)(v26 + 8) = v27;
    }
    v28 = v57;
    v50 &= -(__int64)(v58 != 0);
    v29 = v56;
    if ( *(__int64 **)(v56 + 8) == &v56 && (__int64 *)*v57 == &v56 )
    {
      *v57 = v56;
      *(_QWORD *)(v29 + 8) = v28;
      v30 = v50;
      v57 = &v56;
      v56 = (__int64)&v56;
      if ( v50 )
      {
        if ( v51 && (*(_DWORD *)(v50 + 44) & 2) != 0 )
        {
          DCOBJ::RestoreAttributesHelper((DCOBJ *)&v50);
          *(_DWORD *)(v50 + 44) &= ~2u;
          v30 = v50;
          v51 = 0;
        }
        _InterlockedDecrement16((volatile signed __int16 *)(v30 + 12));
        v50 = 0LL;
      }
      v31 = v54;
      v32 = v55;
      if ( *(__int64 **)(v54 + 8) == &v54 && (__int64 *)*v55 == &v54 )
      {
        *v55 = v54;
        *(_QWORD *)(v31 + 8) = v32;
        v55 = &v54;
        v54 = (__int64)&v54;
        ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)&v59);
        return (__int64)DisplayDC;
      }
    }
LABEL_59:
    __fastfail(3u);
  }
  if ( *((_BYTE *)this + 105) != 1 )
  {
    DCOBJ::vLock(this, v1);
    v5 = *(_QWORD *)this;
    *((_BYTE *)this + 105) = 1;
    if ( v5 )
    {
      if ( *(_WORD *)(v5 + 12) != 1 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(this, v4);
      }
      v1 = (HDC)*(unsigned __int16 *)(*(_QWORD *)this + 12LL);
      if ( (_WORD)v1 != 1 )
      {
        DCOBJ::vUnlock(this);
        return (__int64)DisplayDC;
      }
      goto LABEL_8;
    }
  }
  return (__int64)DisplayDC;
}

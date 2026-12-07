/*
 * XREFs of NtGdiGetPixel
 * Callers:
 *     <none>
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?SaveAttributes@DCOBJ@@AEAAHXZ
 *     ?SrcSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bCvtPts1
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiGetPixel(Gre::Base *a1, int a2, int a3)
{
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rdx
  struct REGION *v13; // rax
  int v14; // ecx
  int v15; // esi
  Gre::Base *v16; // rcx
  __int64 v17; // rbx
  struct Gre::Base::SESSION_GLOBALS *v18; // r9
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v22; // [rsp+20h] [rbp-E0h]
  __int64 v23; // [rsp+38h] [rbp-C8h]
  __int64 v24; // [rsp+40h] [rbp-C0h]
  __int64 v25; // [rsp+48h] [rbp-B8h]
  unsigned int v26; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+58h] [rbp-A8h] BYREF
  int v28; // [rsp+5Ch] [rbp-A4h]
  __int64 v29; // [rsp+60h] [rbp-A0h] BYREF
  char v30; // [rsp+68h] [rbp-98h]
  int v31; // [rsp+6Ch] [rbp-94h]
  DC *v32; // [rsp+70h] [rbp-90h] BYREF
  int v33; // [rsp+78h] [rbp-88h]
  struct Gre::Base::SESSION_GLOBALS *v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h]
  _OWORD v36[2]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v37[2]; // [rsp+B0h] [rbp-50h] BYREF
  char v38; // [rsp+D0h] [rbp-30h]
  _DWORD v39[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v40; // [rsp+E8h] [rbp-18h]
  __int64 v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]
  __int64 v43; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v44[160]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v45; // [rsp+1B0h] [rbp+B0h] BYREF
  _DWORD v46[4]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v47[4]; // [rsp+1D0h] [rbp+D0h] BYREF
  int v48; // [rsp+1D4h] [rbp+D4h]
  int v49; // [rsp+1D8h] [rbp+D8h]
  int v50; // [rsp+1DCh] [rbp+DCh]
  int v51; // [rsp+1E0h] [rbp+E0h]
  __int64 v52; // [rsp+208h] [rbp+108h]
  __int64 v53; // [rsp+220h] [rbp+120h]
  int v54; // [rsp+228h] [rbp+128h]
  int v55; // [rsp+250h] [rbp+150h]
  __int64 v56; // [rsp+260h] [rbp+160h]

  v26 = -1;
  v34 = Gre::Base::Globals(a1);
  memset(v36, 0, sizeof(v36));
  v35 = 0LL;
  v32 = 0LL;
  v33 = 0;
  PushThreadGuardedObject(
    (__int64)v36,
    (__int64)&v32,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v6) = 1;
  v7 = HmgLock((__int64)v34, (__int64)a1, v6, 0LL);
  v32 = (DC *)v7;
  if ( v7 )
  {
    if ( *(_DWORD *)(v7 + 2136) )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v7 + 12));
      v32 = 0LL;
    }
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction(v8) != 1 )
  {
    GrepAuditBehaviorRestrictionViolations(1LL);
  }
  if ( v32 )
  {
    if ( (unsigned int)DCOBJ::SaveAttributes((DCOBJ *)&v32) )
    {
      if ( (*((_DWORD *)v32 + 130) & 4) != 0 )
      {
        DC::vMarkTransformDirty(v32);
      }
    }
    else
    {
      _InterlockedDecrement16((volatile signed __int16 *)v32 + 6);
      v32 = 0LL;
    }
  }
  memset(v37, 0, sizeof(v37));
  PushThreadGuardedObject(
    (__int64)v37,
    (__int64)&v32,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v38 = 1;
  if ( v32 )
  {
    if ( *((_WORD *)v32 + 6) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v10, v9);
    }
    if ( *((_WORD *)v32 + 6) != 1 )
    {
      DCOBJ::vUnlock((DCOBJ *)&v32);
    }
    if ( v32 )
    {
      bSpDwmValidateSurface((struct XDCOBJ *)&v32, a2, a3, 1, 1);
      DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v44);
      if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v44, (__int64)&v32, 0LL) )
      {
        v11 = *((_QWORD *)v32 + 62);
        if ( v11 )
        {
          if ( (unsigned int)SrcSurfaceAccessCheck(*((struct SURFACE **)v32 + 62)) )
          {
            DC::QuickInitXform((__int64)v32, (__int64)&v43, 516LL);
            v27 = a2;
            v28 = a3;
            if ( (*(_BYTE *)(v43 + 32) & 0x43) != 0x43 )
            {
              bCvtPts1(v43, (__int64)&v27, 1LL);
              a3 = v28;
              a2 = v27;
            }
            v12 = *((_DWORD *)v32 + 10) & 1LL;
            v46[0] = a2 + *((_DWORD *)v32 + 2 * v12 + 254);
            v46[2] = a2 + *((_DWORD *)v32 + 2 * v12 + 254) + 1;
            v46[1] = a3 + *((_DWORD *)v32 + 2 * v12 + 255);
            v46[3] = a3 + *((_DWORD *)v32 + 2 * v12 + 255) + 1;
            v13 = XDCOBJ::prgnEffRao(&v32);
            v52 = 0LL;
            v53 = 0LL;
            v54 = 0;
            v55 = 1;
            v56 = 0LL;
            XCLIPOBJ::vSetup((__int64)v47, (__int64)v13, (__int64)v46, 0LL);
            if ( v48 != v50 && v49 != v51 )
            {
              v14 = *((_DWORD *)v32 + 30);
              if ( (v14 & 1) == 0 || !*(_QWORD *)(*((_QWORD *)v32 + 122) + 248LL) || (v15 = 1, (v14 & 0x10000000) == 0) )
              {
                v15 = 0;
              }
              v26 = 0;
              v39[0] = *(_DWORD *)(v11 + 96);
              v40 = 1LL;
              v42 = 1LL;
              v39[1] = 1;
              v41 = 0LL;
              v45 = 0LL;
              if ( v39[0] == 1 )
              {
                LODWORD(v45) = 7;
                DWORD2(v45) = 8;
              }
              else if ( v39[0] == 2 )
              {
                LODWORD(v45) = 1;
                DWORD2(v45) = 2;
              }
              else
              {
                DWORD2(v45) = 1;
              }
              LODWORD(v25) = 0;
              LODWORD(v24) = 1;
              LODWORD(v23) = 0;
              LODWORD(v22) = 0;
              v29 = 0LL;
              v30 = 0;
              v31 = 0;
              if ( (unsigned int)SURFMEM::bCreateDIB(
                                   (__int64)&v29,
                                   (__int64)v39,
                                   (__int64)&v26,
                                   0LL,
                                   v22,
                                   0LL,
                                   0LL,
                                   v23,
                                   v24,
                                   v25) )
              {
                v17 = *(_QWORD *)(v11 + 48);
                DWORD1(v45) = 0;
                HIDWORD(v45) = 1;
                v18 = Gre::Base::Globals(v16);
                if ( (*(_DWORD *)(v11 + 112) & 0x400) != 0 )
                {
                  v19 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int128 *, _DWORD *))(v17 + 2832))(
                          (v29 + 24) & -(__int64)(v29 != 0),
                          v11 + 24,
                          0LL,
                          (__int64)v18 + 4664,
                          &v45,
                          v46);
                }
                else
                {
                  v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, char *, __int128 *, _DWORD *))EngCopyBits)(
                          (v29 + 24) & -(__int64)(v29 != 0),
                          v11 + 24,
                          0LL,
                          (char *)v18 + 4664,
                          &v45,
                          v46);
                }
                if ( v19 && !v15 )
                {
                  v26 = ulIndexToRGB(*(_QWORD *)(v11 + 128), *((_QWORD *)v32 + 11), v26);
                }
              }
              SURFMEM::~SURFMEM((__int64)&v29);
            }
          }
        }
      }
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v44);
    }
  }
  v20 = v26;
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v32);
  return v20;
}

/*
 * XREFs of ?IsInDeadzone@RIMDeadzone@@QEAAHAEBUDEVICE_OUTPUT_CONFIG@@AEBUtagPOINTER_INFO@@01W4tagHANDEDNESS@@@Z
 * Callers:
 *     rimAbIsPointInGlobalPenDeadzone
 *     rimAbIsPointInPenDeadzone
 * Callees:
 *     ?_ClearDeadzoneAreas@RIMDeadzone@@AEAAXXZ
 *     ?_GetAngle@RIMDeadzone@@CAKUtagPOINT@@0@Z
 *     ?_InitializeLeftHandedDeadzone@RIMDeadzone@@AEAAJXZ
 *     ?_InitializeRightHandedDeadzone@RIMDeadzone@@AEAAJXZ
 *     ?_IsAngleWithinRange@RIMDeadzone@@CAHKKUtagRIMDEADZONE_RANGE@@@Z
 *     _lambda_0204d79c2644d1b9cd88bde7d32e7162_::operator()
 *     ConvertPointCoordinates
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall RIMDeadzone::IsInDeadzone(
        RIMDeadzone *this,
        const struct DEVICE_OUTPUT_CONFIG *a2,
        const struct tagPOINTER_INFO *a3,
        const struct DEVICE_OUTPUT_CONFIG *a4,
        const struct tagPOINTER_INFO *a5,
        enum tagHANDEDNESS a6)
{
  enum tagHANDEDNESS v9; // ebx
  unsigned int v10; // r12d
  int v11; // eax
  LONG y; // r13d
  LONG x; // esi
  LONG v14; // edi
  LONG v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  unsigned int i; // r13d
  __int64 v21; // rbx
  __int64 v22; // rsi
  __int64 v23; // rbx
  __int64 UserSessionState; // rax
  unsigned int v25; // ebx
  unsigned int v26; // eax
  const struct DEVICE_OUTPUT_CONFIG *v27; // rsi
  int v28; // r10d
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int64 v31; // r8
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  int v36; // ebx
  int v37; // edi
  int v38; // r14d
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  struct tagPOINT v55; // [rsp+38h] [rbp-79h] BYREF
  unsigned int v56[2]; // [rsp+40h] [rbp-71h] BYREF
  __int64 v57; // [rsp+48h] [rbp-69h]
  __int64 v58; // [rsp+50h] [rbp-61h]
  __int64 v59; // [rsp+58h] [rbp-59h] BYREF
  __int128 v60; // [rsp+60h] [rbp-51h]
  __int128 v61; // [rsp+78h] [rbp-39h] BYREF
  __int64 v62; // [rsp+88h] [rbp-29h]
  POINT *p_ptPixelLocation; // [rsp+90h] [rbp-21h]
  POINT *v64; // [rsp+98h] [rbp-19h]
  __int128 v65; // [rsp+A8h] [rbp-9h] BYREF
  _OWORD v66[4]; // [rsp+B8h] [rbp+7h] BYREF
  struct tagPOINT v67; // [rsp+110h] [rbp+5Fh] BYREF
  const struct tagPOINTER_INFO *v68; // [rsp+118h] [rbp+67h]
  const struct DEVICE_OUTPUT_CONFIG *v69; // [rsp+120h] [rbp+6Fh]

  v69 = a4;
  v68 = a3;
  if ( *((_QWORD *)a2 + 9) == *((_QWORD *)a4 + 9) )
  {
    v9 = a6;
    v10 = 0;
    if ( *((_DWORD *)this + 4) )
    {
      if ( a6 == *(_DWORD *)this )
      {
        goto LABEL_10;
      }
    }
    if ( *((_QWORD *)this + 3) )
    {
      RIMDeadzone::_ClearDeadzoneAreas(this);
    }
    v11 = v9 ? RIMDeadzone::_InitializeRightHandedDeadzone(this) : RIMDeadzone::_InitializeLeftHandedDeadzone(this);
    if ( v11 >= 0 )
    {
LABEL_10:
      y = a3->ptPixelLocation.y;
      x = a3->ptPixelLocation.x;
      p_ptPixelLocation = &a3->ptPixelLocation;
      v55 = (struct tagPOINT)__PAIR64__(y, x);
      v14 = a5->ptPixelLocation.y;
      v15 = a5->ptPixelLocation.x;
      v64 = &a5->ptPixelLocation;
      v67 = (struct tagPOINT)__PAIR64__(v14, v15);
      v56[0] = RIMDeadzone::_GetAngle((struct tagPOINT)__PAIR64__(y, x), (struct tagPOINT)__PAIR64__(v14, v15));
      v19 = 0LL;
      v67.x = 0;
      for ( i = (x - v15) * (x - v15) + (y - v14) * (y - v14); (unsigned int)v19 < *((_DWORD *)this + 8); v67.x = v19 )
      {
        v21 = *((_QWORD *)this + 3);
        v22 = 3 * v19;
        v62 = 3 * v19;
        v23 = *(_QWORD *)(v21 + 24 * v19);
        UserSessionState = W32GetUserSessionState(v17, v16, v18);
        if ( RIMDeadzone::_IsAngleWithinRange(v56[0], *(_DWORD *)(UserSessionState + 264), v23) )
        {
          v17 = *((_QWORD *)this + 3);
          v25 = 0;
          *(_QWORD *)&v60 = v17;
          v26 = *(_DWORD *)(v17 + 8 * v22 + 16);
          v27 = v69;
          v55.x = v26;
          while ( v25 < v26 )
          {
            v28 = *((_DWORD *)v27 + 5);
            v29 = *(_OWORD *)((char *)v27 + 4);
            v30 = *(_OWORD *)((char *)v27 + 20);
            v31 = *(_QWORD *)(v17 + 8 * v62 + 8);
            HIDWORD(v57) = *((_DWORD *)v27 + 6);
            HIDWORD(v58) = HIDWORD(v57);
            v59 = 0LL;
            LODWORD(v57) = v28 + *(_DWORD *)(v31 + 8LL * v25);
            LODWORD(v58) = v28 + *(_DWORD *)(v31 + 8LL * v25 + 4);
            v61 = v29;
            v65 = v30;
            ConvertPointCoordinates(v57, &v65, (int *)&v61, &v59);
            *(_QWORD *)&v61 = 0LL;
            v65 = v29;
            v66[0] = v30;
            ConvertPointCoordinates(v58, v66, (int *)&v65, &v61);
            v32 = *((_DWORD *)v27 + 1);
            v17 = (unsigned int)((v59 - v32) * (v59 - v32));
            v16 = (unsigned int)(v61 - v32);
            if ( i >= (unsigned int)v17 )
            {
              v16 = (unsigned int)(v16 * v16);
              if ( i < (unsigned int)v16 )
              {
                v10 = 1;
                goto LABEL_19;
              }
            }
            v17 = v60;
            ++v25;
            v26 = v55.x;
          }
        }
        v19 = (unsigned int)(v67.x + 1);
      }
      v27 = v69;
LABEL_19:
      v60 = *(_OWORD *)((char *)a2 + 20);
      if ( *(_DWORD *)(W32GetUserSessionState(v17, v16, v18) + 264) == 90
        || *(_DWORD *)(W32GetUserSessionState(v34, v33, v35) + 264) == 270 )
      {
        v38 = *((_DWORD *)a2 + 6);
        v37 = *((_DWORD *)a2 + 8);
        v36 = *((_DWORD *)a2 + 7);
      }
      else
      {
        v36 = HIDWORD(v60);
        v37 = DWORD2(v60);
        v38 = v60;
      }
      v39 = W32GetUserSessionState(v34, v33, v35);
      lambda_0204d79c2644d1b9cd88bde7d32e7162_::operator()(
        v40,
        &v67,
        (int *)&v68->ptHimetricLocation,
        (__int64)a2 + 20,
        *(_DWORD *)(v39 + 264));
      v44 = W32GetUserSessionState(v42, v41, v43);
      lambda_0204d79c2644d1b9cd88bde7d32e7162_::operator()(
        v45,
        v56,
        (int *)p_ptPixelLocation,
        (__int64)a2 + 4,
        *(_DWORD *)(v44 + 264));
      v49 = W32GetUserSessionState(v47, v46, v48);
      lambda_0204d79c2644d1b9cd88bde7d32e7162_::operator()(
        v50,
        &v55,
        (int *)v64,
        (__int64)v27 + 4,
        *(_DWORD *)(v49 + 264));
      if ( v10 || *(_DWORD *)(W32GetUserSessionState(v52, v51, v53) + 28) == 6 )
      {
        return v10;
      }
      if ( a6 == HANDEDNESS_RIGHT )
      {
        if ( v67.y > v36 - 1000 && (int)v56[0] >= v55.x )
        {
          return 1;
        }
        if ( v67.x <= v37 - 530 )
        {
          return v10;
        }
      }
      else
      {
        if ( a6 )
        {
          LODWORD(v69) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 840);
        }
        if ( v67.y > v36 - 1000 && (int)v56[0] <= v55.x )
        {
          return 1;
        }
        if ( v67.x >= v38 + 530 )
        {
          return v10;
        }
      }
      if ( (int)v56[1] >= v55.y )
      {
        return 1;
      }
      return v10;
    }
  }
  return 0LL;
}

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
  __int64 v18; // rax
  unsigned int i; // r13d
  __int64 v20; // rbx
  __int64 v21; // rsi
  __int64 v22; // rbx
  __int64 UserSessionState; // rax
  unsigned int v24; // ebx
  unsigned int v25; // eax
  const struct DEVICE_OUTPUT_CONFIG *v26; // rsi
  int v27; // r10d
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int64 v30; // r8
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // ebx
  int v35; // edi
  int v36; // r14d
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  struct tagPOINT v50; // [rsp+38h] [rbp-79h] BYREF
  struct tagPOINT v51; // [rsp+40h] [rbp-71h] BYREF
  __int64 v52; // [rsp+48h] [rbp-69h]
  __int64 v53; // [rsp+50h] [rbp-61h]
  __int64 v54; // [rsp+58h] [rbp-59h] BYREF
  __int128 v55; // [rsp+60h] [rbp-51h]
  __int128 v56; // [rsp+78h] [rbp-39h] BYREF
  __int64 v57; // [rsp+88h] [rbp-29h]
  POINT *p_ptPixelLocation; // [rsp+90h] [rbp-21h]
  POINT *v59; // [rsp+98h] [rbp-19h]
  __int128 v60; // [rsp+A8h] [rbp-9h] BYREF
  _OWORD v61[4]; // [rsp+B8h] [rbp+7h] BYREF
  struct tagPOINT v62; // [rsp+110h] [rbp+5Fh] BYREF
  const struct tagPOINTER_INFO *v63; // [rsp+118h] [rbp+67h]
  const struct DEVICE_OUTPUT_CONFIG *v64; // [rsp+120h] [rbp+6Fh]

  v64 = a4;
  v63 = a3;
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
      v50 = (struct tagPOINT)__PAIR64__(y, x);
      v14 = a5->ptPixelLocation.y;
      v15 = a5->ptPixelLocation.x;
      v59 = &a5->ptPixelLocation;
      v62 = (struct tagPOINT)__PAIR64__(v14, v15);
      v51.x = RIMDeadzone::_GetAngle((struct tagPOINT)__PAIR64__(y, x), (struct tagPOINT)__PAIR64__(v14, v15));
      v18 = 0LL;
      v62.x = 0;
      for ( i = (x - v15) * (x - v15) + (y - v14) * (y - v14); (unsigned int)v18 < *((_DWORD *)this + 8); v62.x = v18 )
      {
        v20 = *((_QWORD *)this + 3);
        v21 = 3 * v18;
        v57 = 3 * v18;
        v22 = *(_QWORD *)(v20 + 24 * v18);
        UserSessionState = W32GetUserSessionState(v17, v16);
        if ( RIMDeadzone::_IsAngleWithinRange(v51.x, *(_DWORD *)(UserSessionState + 264), v22) )
        {
          v17 = *((_QWORD *)this + 3);
          v24 = 0;
          *(_QWORD *)&v55 = v17;
          v25 = *(_DWORD *)(v17 + 8 * v21 + 16);
          v26 = v64;
          v50.x = v25;
          while ( v24 < v25 )
          {
            v27 = *((_DWORD *)v26 + 5);
            v28 = *(_OWORD *)((char *)v26 + 4);
            v29 = *(_OWORD *)((char *)v26 + 20);
            v30 = *(_QWORD *)(v17 + 8 * v57 + 8);
            HIDWORD(v52) = *((_DWORD *)v26 + 6);
            HIDWORD(v53) = HIDWORD(v52);
            v54 = 0LL;
            LODWORD(v52) = v27 + *(_DWORD *)(v30 + 8LL * v24);
            LODWORD(v53) = v27 + *(_DWORD *)(v30 + 8LL * v24 + 4);
            v56 = v28;
            v60 = v29;
            ConvertPointCoordinates(v52, &v60, (int *)&v56, &v54);
            *(_QWORD *)&v56 = 0LL;
            v60 = v28;
            v61[0] = v29;
            ConvertPointCoordinates(v53, v61, (int *)&v60, &v56);
            v31 = *((_DWORD *)v26 + 1);
            v17 = (unsigned int)((v54 - v31) * (v54 - v31));
            v16 = (unsigned int)(v56 - v31);
            if ( i >= (unsigned int)v17 )
            {
              v16 = (unsigned int)(v16 * v16);
              if ( i < (unsigned int)v16 )
              {
                v10 = 1;
                goto LABEL_19;
              }
            }
            v17 = v55;
            ++v24;
            v25 = v50.x;
          }
        }
        v18 = (unsigned int)(v62.x + 1);
      }
      v26 = v64;
LABEL_19:
      v55 = *(_OWORD *)((char *)a2 + 20);
      if ( *(_DWORD *)(W32GetUserSessionState(v17, v16) + 264) == 90
        || *(_DWORD *)(W32GetUserSessionState(v33, v32) + 264) == 270 )
      {
        v36 = *((_DWORD *)a2 + 6);
        v35 = *((_DWORD *)a2 + 8);
        v34 = *((_DWORD *)a2 + 7);
      }
      else
      {
        v34 = HIDWORD(v55);
        v35 = DWORD2(v55);
        v36 = v55;
      }
      v37 = W32GetUserSessionState(v33, v32);
      lambda_0204d79c2644d1b9cd88bde7d32e7162_::operator()(
        v38,
        &v62,
        &v63->ptHimetricLocation,
        (__int64)a2 + 20,
        *(_DWORD *)(v37 + 264));
      v41 = W32GetUserSessionState(v40, v39);
      lambda_0204d79c2644d1b9cd88bde7d32e7162_::operator()(
        v42,
        &v51,
        p_ptPixelLocation,
        (__int64)a2 + 4,
        *(_DWORD *)(v41 + 264));
      v45 = W32GetUserSessionState(v44, v43);
      lambda_0204d79c2644d1b9cd88bde7d32e7162_::operator()(v46, &v50, v59, (__int64)v26 + 4, *(_DWORD *)(v45 + 264));
      if ( v10 || *(_DWORD *)(W32GetUserSessionState(v48, v47) + 28) == 6 )
      {
        return v10;
      }
      if ( a6 == HANDEDNESS_RIGHT )
      {
        if ( v62.y > v34 - 1000 && v51.x >= v50.x )
        {
          return 1;
        }
        if ( v62.x <= v35 - 530 )
        {
          return v10;
        }
      }
      else
      {
        if ( a6 )
        {
          LODWORD(v64) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 840);
        }
        if ( v62.y > v34 - 1000 && v51.x <= v50.x )
        {
          return 1;
        }
        if ( v62.x >= v36 + 530 )
        {
          return v10;
        }
      }
      if ( v51.y >= v50.y )
      {
        return 1;
      }
      return v10;
    }
  }
  return 0LL;
}

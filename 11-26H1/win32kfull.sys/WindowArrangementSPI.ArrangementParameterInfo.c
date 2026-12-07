/*
 * XREFs of ?ArrangementParameterInfo@WindowArrangementSPI@@YA?AW4ParamInfoResult@1@IKPEAX_N1@Z
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     _anonymous_namespace_::SetMonitorDockThresholds
 *     _anonymous_namespace_::TestFeature
 *     _anonymous_namespace_::UpdateThresholdFromMetric
 *     _lambda_23cd897c47050bff0d2fbbbc5d471d8f_::operator()
 *     _lambda_28f03d232961592d9fdef10e21370bce_::operator()
 *     _lambda_2b89108f8e380a56e0b1b303a75ceab9_::operator()
 *     _lambda_315ad92e5be98155a16179dc024b8a3c_::operator()
 *     _lambda_9c8951c187b4be4d23fed8f94aee3ae8_::operator()
 *     _lambda_fcb4a4e7e214dab34917ad6111ff8639_::operator()
 *     UpdateWinIniInt
 */

__int64 __fastcall WindowArrangementSPI::ArrangementParameterInfo(
        unsigned int a1,
        unsigned int a2,
        _DWORD *a3,
        __int64 a4,
        bool a5)
{
  bool v5; // r15
  char v7; // r12
  unsigned int v9; // esi
  int v10; // edi
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  __int64 v23; // rcx
  __int64 result; // rax
  __int64 v25; // rcx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  int v28; // edx
  int v29; // ecx
  int v30; // edx
  int v31; // ecx
  __int64 v32; // r8
  _BYTE *v33; // rcx
  int v34; // edx
  int v35; // ecx
  int v36; // edx
  int v37; // ecx
  unsigned int v38; // ecx
  int v39; // edx
  int v40; // ecx
  int v41; // edx
  int v42; // ecx
  __int64 v43; // r8
  _BYTE *v44; // rcx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  int v47; // edx
  int v48; // ecx
  int v49; // edx
  int v50; // ecx
  __int64 v51; // r8
  _BYTE *v52; // rcx
  int v53; // edx
  int v54; // ecx
  unsigned int v55; // ecx
  char v56; // al
  bool v57; // [rsp+60h] [rbp+30h] BYREF

  v5 = 0;
  v57 = 0;
  v7 = a4;
  if ( a1 <= 0x88 )
  {
    if ( a1 == 136 )
    {
      v56 = *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(136, 2, a3) + 64568) + 17LL);
      goto LABEL_70;
    }
    if ( a1 > 0x83 )
    {
      v26 = a1 - 132;
      if ( v26 )
      {
        v27 = v26 - 1;
        if ( !v27 )
        {
          if ( !(unsigned int)anonymous_namespace_::SetMonitorDockThresholds(
                                a2,
                                2,
                                (unsigned __int8 (__fastcall *)(WPP_TRACE_CONTROL_BLOCK *, _QWORD))lambda_fcb4a4e7e214dab34917ad6111ff8639_::_lambda_invoker_cdecl_) )
          {
            LOBYTE(v28) = a2;
            if ( lambda_fcb4a4e7e214dab34917ad6111ff8639_::operator()(v29, v28, 1LL) )
            {
              if ( v7 )
              {
                v5 = (unsigned int)UpdateWinIniInt(0LL, 0xCu, 0x13u, (unsigned __int8)a2) != 0;
                a5 = v5;
              }
              if ( a5 )
              {
                v33 = *(_BYTE **)(W32GetUserSessionState(v31, v30, v32) + 64568);
                v33[8] = a2;
                v33[9] = a2;
                v33[10] = a2;
                v33[11] = a2;
              }
            }
          }
          goto LABEL_26;
        }
        v38 = v27 - 1;
        if ( v38 )
        {
          if ( v38 == 1
            && !(unsigned int)anonymous_namespace_::SetMonitorDockThresholds(
                                a2,
                                3,
                                (unsigned __int8 (__fastcall *)(WPP_TRACE_CONTROL_BLOCK *, _QWORD))lambda_2b89108f8e380a56e0b1b303a75ceab9_::_lambda_invoker_cdecl_) )
          {
            LOBYTE(v39) = a2;
            if ( lambda_2b89108f8e380a56e0b1b303a75ceab9_::operator()(v40, v39, 1LL) )
            {
              if ( v7 )
              {
                v5 = (unsigned int)UpdateWinIniInt(0LL, 0xCu, 0x14u, (unsigned __int8)a2) != 0;
                a5 = v5;
              }
              if ( a5 )
              {
                v44 = *(_BYTE **)(W32GetUserSessionState(v42, v41, v43) + 64568);
                v44[12] = a2;
                v44[13] = a2;
                v44[14] = a2;
                v44[15] = a2;
              }
            }
          }
          goto LABEL_26;
        }
        v56 = *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(0, 2, a3) + 64568) + 13LL);
      }
      else
      {
        v56 = *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(0, 2, a3) + 64568) + 9LL);
      }
      goto LABEL_70;
    }
    if ( a1 == 131 )
    {
      v9 = 18;
      v10 = 1;
      goto LABEL_6;
    }
    v19 = a1 - 126;
    if ( !v19 )
    {
      v56 = *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(0, 2, a3) + 64568) + 1LL);
      goto LABEL_70;
    }
    v20 = v19 - 1;
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( !v22 )
        {
          if ( !(unsigned int)anonymous_namespace_::SetMonitorDockThresholds(
                                a2,
                                1,
                                (unsigned __int8 (__fastcall *)(WPP_TRACE_CONTROL_BLOCK *, _QWORD))lambda_315ad92e5be98155a16179dc024b8a3c_::_lambda_invoker_cdecl_) )
          {
            LOBYTE(v47) = a2;
            if ( lambda_315ad92e5be98155a16179dc024b8a3c_::operator()(v48, v47, 1LL) )
            {
              if ( v7 )
              {
                v5 = (unsigned int)UpdateWinIniInt(0LL, 0xCu, 0x11u, (unsigned __int8)a2) != 0;
                a5 = v5;
              }
              if ( a5 )
              {
                v52 = *(_BYTE **)(W32GetUserSessionState(v50, v49, v51) + 64568);
                v52[4] = a2;
                v52[5] = a2;
                v52[6] = a2;
                v52[7] = a2;
              }
            }
          }
          goto LABEL_26;
        }
        if ( v22 == 1 )
        {
          v23 = 1LL;
LABEL_20:
          *a3 = anonymous_namespace_::TestFeature(v23, 2LL, (__int64)a3, a4);
LABEL_21:
          result = 0LL;
          goto LABEL_27;
        }
        goto LABEL_26;
      }
      v56 = *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(0, 2, a3) + 64568) + 5LL);
LABEL_70:
      *(_BYTE *)a3 = v56;
      goto LABEL_21;
    }
    if ( (unsigned int)anonymous_namespace_::SetMonitorDockThresholds(
                         a2,
                         0,
                         (unsigned __int8 (__fastcall *)(WPP_TRACE_CONTROL_BLOCK *, _QWORD))lambda_23cd897c47050bff0d2fbbbc5d471d8f_::_lambda_invoker_cdecl_) )
    {
      goto LABEL_26;
    }
    LOBYTE(v34) = a2;
    if ( !lambda_23cd897c47050bff0d2fbbbc5d471d8f_::operator()(v35, v34, 1LL) )
    {
      goto LABEL_26;
    }
    anonymous_namespace_::UpdateThresholdFromMetric(v7, &v57, &a5, 16, a2, 0);
LABEL_64:
    v5 = v57;
    goto LABEL_26;
  }
  v14 = a1 - 137;
  if ( !v14 )
  {
    if ( (unsigned int)anonymous_namespace_::SetMonitorDockThresholds(
                         a2,
                         4,
                         (unsigned __int8 (__fastcall *)(WPP_TRACE_CONTROL_BLOCK *, _QWORD))lambda_9c8951c187b4be4d23fed8f94aee3ae8_::_lambda_invoker_cdecl_) )
    {
      goto LABEL_26;
    }
    LOBYTE(v53) = a2;
    if ( !lambda_9c8951c187b4be4d23fed8f94aee3ae8_::operator()(v54, v53, 1LL) )
    {
      goto LABEL_26;
    }
    anonymous_namespace_::UpdateThresholdFromMetric(v7, &v57, &a5, 21, a2, 4);
    goto LABEL_64;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v56 = *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(0, 2, a3) + 64568) + 21LL);
    goto LABEL_70;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    if ( (unsigned int)anonymous_namespace_::SetMonitorDockThresholds(
                         a2,
                         5,
                         (unsigned __int8 (__fastcall *)(WPP_TRACE_CONTROL_BLOCK *, _QWORD))lambda_28f03d232961592d9fdef10e21370bce_::_lambda_invoker_cdecl_) )
    {
      goto LABEL_26;
    }
    LOBYTE(v36) = a2;
    if ( !lambda_28f03d232961592d9fdef10e21370bce_::operator()(v37, v36, 1LL) )
    {
      goto LABEL_26;
    }
    anonymous_namespace_::UpdateThresholdFromMetric(v7, &v57, &a5, 22, a2, 5);
    goto LABEL_64;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    v23 = 2LL;
    goto LABEL_20;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    v9 = 624;
    v10 = 2;
    goto LABEL_6;
  }
  v45 = v18 - 1;
  if ( !v45 )
  {
    v23 = 4LL;
    goto LABEL_20;
  }
  v46 = v45 - 1;
  if ( !v46 )
  {
    v9 = 626;
    v10 = 4;
    goto LABEL_6;
  }
  v55 = v46 - 1;
  if ( !v55 )
  {
    v23 = 8LL;
    goto LABEL_20;
  }
  if ( v55 == 1 )
  {
    v9 = 625;
    v10 = 8;
LABEL_6:
    if ( !(unsigned int)CheckDesktopPolicy(0LL, v9) )
    {
      if ( !v7 )
      {
LABEL_23:
        if ( a5 )
        {
          v25 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13) + 64568);
          if ( a2 )
          {
            *(_DWORD *)(v25 + 28) |= v10;
          }
          else
          {
            *(_DWORD *)(v25 + 28) &= ~v10;
          }
        }
        goto LABEL_26;
      }
      v5 = (unsigned int)UpdateWinIniInt(0LL, 4u, v9, a2) != 0;
    }
    a5 = v5;
    goto LABEL_23;
  }
LABEL_26:
  result = v5;
LABEL_27:
  if ( a5 )
  {
    return (unsigned int)result | 2;
  }
  return result;
}

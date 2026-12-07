/*
 * XREFs of ReadPointerDeviceSettings
 * Callers:
 *     _lambda_a418699817c89276d1581a788dfe45e0_::_lambda_invoker_cdecl_
 *     xxxSystemParametersInfo
 * Callees:
 *     ?LoadPointerDeviceTouchSettings@@YAHXZ
 *     ApiSetEditionOverrideUserTouchGestureSettings
 *     GetDWORDSettingValuesEx
 */

__int64 __fastcall ReadPointerDeviceSettings(__int64 a1, _DWORD *a2)
{
  int v3; // ebx
  unsigned int v4; // esi
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rbp
  int v10; // ebx
  __int64 v11; // r14
  int v12; // eax
  _DWORD *v13; // rdx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  __int64 v29; // r14
  int v30; // eax

  v3 = a1;
  v4 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v9 = UserSessionState;
  v10 = v3 - 146;
  if ( !v10 )
  {
    if ( !*(_DWORD *)(UserSessionState + 18688) || !*(_DWORD *)(UserSessionState + 18720) )
    {
      LoadPointerDeviceTouchSettings(v7, v6, v8);
    }
    ApiSetEditionOverrideUserTouchGestureSettings(*(_QWORD *)(v9 + 18696), *(_QWORD *)(v9 + 18728));
    v13 = *(_DWORD **)(v9 + 18696);
    *a2 = (unsigned int)(v13[3] - 1) > 0xFFFFFFFD;
    v14 = v13[7];
    if ( v14 == -1 )
    {
      v14 = v13[6];
    }
    a2[1] = v14;
    v15 = v13[11];
    if ( v15 == -1 )
    {
      v15 = v13[10];
    }
    a2[2] = v15;
    v16 = v13[15];
    if ( v16 == -1 )
    {
      v16 = v13[14];
    }
    a2[3] = v16;
    v17 = v13[19];
    if ( v17 == -1 )
    {
      v17 = v13[18];
    }
    a2[5] = v17;
    v18 = v13[23];
    if ( v18 == -1 )
    {
      v18 = v13[22];
    }
    a2[6] = v18;
    v19 = v13[27];
    if ( v19 == -1 )
    {
      v19 = v13[26];
    }
    a2[7] = v19;
    v20 = v13[31];
    if ( v20 == -1 )
    {
      v20 = v13[30];
    }
    a2[8] = v20;
    v21 = v13[35];
    if ( v21 == -1 )
    {
      v21 = v13[34];
    }
    a2[9] = v21;
    v22 = v13[39];
    if ( v22 == -1 )
    {
      v22 = v13[38];
    }
    a2[10] = v22;
    v23 = v13[43];
    if ( v23 == -1 )
    {
      v23 = v13[42];
    }
    a2[11] = v23;
    v24 = v13[47];
    if ( v24 == -1 )
    {
      v24 = v13[46];
    }
    a2[12] = v24;
    v25 = v13[51];
    if ( v25 == -1 )
    {
      v25 = v13[50];
    }
    a2[13] = v25;
    v26 = v13[55];
    if ( v26 == -1 )
    {
      v26 = v13[54];
    }
    a2[14] = v26;
    v27 = v13[59];
    if ( v27 == -1 )
    {
      v27 = v13[58];
    }
    a2[15] = v27;
    v28 = v13[63];
    if ( v28 == -1 )
    {
      v28 = v13[62];
    }
    a2[16] = v28;
    v29 = *(_QWORD *)(v9 + 18728);
    if ( !*(_DWORD *)(v9 + 18720) )
    {
      GetDWORDSettingValuesEx(3LL, *(_QWORD *)(v9 + 18728), 1u, 0);
    }
    v30 = *(_DWORD *)(v29 + 12);
    if ( v30 == -1 )
    {
      v30 = *(_DWORD *)(v29 + 8);
    }
    a2[4] = v30;
    return 1;
  }
  if ( v10 == 32 )
  {
    v11 = *(_QWORD *)(UserSessionState + 19704);
    if ( !*(_DWORD *)(UserSessionState + 19696)
      && (unsigned int)GetDWORDSettingValuesEx(9LL, *(_QWORD *)(UserSessionState + 19704), 1u, 0) )
    {
      *(_DWORD *)(v9 + 19696) = 1;
    }
    v12 = *(_DWORD *)(v11 + 12);
    if ( v12 == -1 )
    {
      v12 = *(_DWORD *)(v11 + 8);
    }
    *a2 = v12;
    return 1;
  }
  return v4;
}

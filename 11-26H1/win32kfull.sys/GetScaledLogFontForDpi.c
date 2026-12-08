/*
 * XREFs of GetScaledLogFontForDpi
 * Callers:
 *     _SystemParametersInfoForDpi
 *     GetWindowNCMetrics
 *     GetWindowNCMetricsForDpi
 * Callees:
 *     CreateScaledFont
 *     DeleteMetricsFont
 *     Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline
 *     Get96DpiMetrics
 *     GetDpiMetricsForDpi
 *     GetDPIMETRICSForDpiUnsafe
 *     GetDpiServerInfoForDpi
 *     GreExtGetObjectW
 */

_BOOL8 __fastcall GetScaledLogFontForDpi(int a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v4; // bp
  struct tagDpiKMMetricsCacheNode *v6; // rbx
  BOOL v7; // r14d
  int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // rdx
  struct tagDpiKMMetricsCacheNode *DpiMetricsForDpi; // rax
  Gre::Base *v12; // rdi
  int v13; // r15d
  int v14; // esi
  int v15; // esi
  int v16; // esi
  int v17; // esi
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 UserSessionState; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  INT v27; // ebx
  Gre::Base *v28; // rcx
  __int64 v29; // r8
  int ScaledFont; // eax
  Gre::Base *v32; // [rsp+88h] [rbp+20h] BYREF

  v4 = a2;
  v6 = 0LL;
  v7 = 0;
  if ( !a1 || (v8 = a1 - 1) == 0 || (v9 = (unsigned int)(v8 - 1), (unsigned int)v9 <= 1) )
  {
    if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
    {
      DpiMetricsForDpi = GetDpiMetricsForDpi(v4);
    }
    else
    {
      DpiMetricsForDpi = GetDPIMETRICSForDpiUnsafe(v4, v10);
    }
    v6 = DpiMetricsForDpi;
  }
  v32 = 0LL;
  v12 = 0LL;
  v13 = 0;
  if ( !a1 )
  {
    if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() || v6 )
    {
      v12 = (Gre::Base *)*((_QWORD *)v6 + 9);
      goto LABEL_35;
    }
    v27 = v4;
    v28 = *(Gre::Base **)(Get96DpiMetrics() + 72);
    goto LABEL_34;
  }
  v14 = a1 - 1;
  if ( !v14 )
  {
    if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() || v6 )
    {
      v12 = (Gre::Base *)*((_QWORD *)v6 + 5);
      goto LABEL_35;
    }
    v27 = v4;
    v28 = *(Gre::Base **)(Get96DpiMetrics() + 40);
    goto LABEL_34;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() || v6 )
    {
      v12 = (Gre::Base *)*((_QWORD *)v6 + 1);
      goto LABEL_35;
    }
    v27 = v4;
    v28 = *(Gre::Base **)(Get96DpiMetrics() + 8);
    goto LABEL_34;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() || v6 )
    {
      v12 = (Gre::Base *)*((_QWORD *)v6 + 8);
      goto LABEL_35;
    }
    v27 = v4;
    v28 = *(Gre::Base **)(Get96DpiMetrics() + 64);
LABEL_34:
    ScaledFont = CreateScaledFont(v28, (__int64 *)&v32, v29, v27, 0LL, 0LL, 0LL);
    v12 = v32;
    v13 = ScaledFont;
    goto LABEL_35;
  }
  v17 = v16 - 1;
  if ( v17 )
  {
    if ( v17 == 1 )
    {
      v18 = *(_QWORD *)(W32GetUserSessionState(v9, a2) + 21040);
      *(_OWORD *)a3 = *(_OWORD *)(v18 + 5004);
      *(_OWORD *)(a3 + 16) = *(_OWORD *)(v18 + 5020);
      *(_OWORD *)(a3 + 32) = *(_OWORD *)(v18 + 5036);
      *(_OWORD *)(a3 + 48) = *(_OWORD *)(v18 + 5052);
      *(_OWORD *)(a3 + 64) = *(_OWORD *)(v18 + 5068);
      *(_QWORD *)(a3 + 80) = *(_QWORD *)(v18 + 5084);
      *(_DWORD *)(a3 + 88) = *(_DWORD *)(v18 + 5092);
      v22 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 21040);
      if ( v4 != *(_WORD *)(v22 + 6998) )
      {
        UserSessionState = W32GetUserSessionState(v22, v21);
        *(_DWORD *)(a3 + 4) = EngMulDiv(
                                *(_DWORD *)(a3 + 4),
                                v4,
                                *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 6998LL));
        v26 = W32GetUserSessionState(v25, v24);
        *(_DWORD *)a3 = EngMulDiv(*(_DWORD *)a3, v4, *(unsigned __int16 *)(*(_QWORD *)(v26 + 21040) + 6998LL));
      }
      v7 = 1;
    }
    goto LABEL_37;
  }
  v12 = *(Gre::Base **)(GetDpiServerInfoForDpi(v4, a2) + 8);
LABEL_35:
  if ( v12 )
  {
    v7 = GreExtGetObjectW(v12, 92, a3) != 0;
  }
LABEL_37:
  if ( !(unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() && v13 )
  {
    DeleteMetricsFont(v12);
  }
  return v7;
}

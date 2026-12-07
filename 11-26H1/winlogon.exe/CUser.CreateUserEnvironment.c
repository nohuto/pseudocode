/*
 * XREFs of ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z
 * Callers:
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z
 * Callees:
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z
 *     ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z
 *     __security_check_cookie
 *     WPP_SF_d
 */

__int64 __fastcall CUser::CreateUserEnvironment(CUser *this, int a2, PWSTR *a3)
{
  int v6; // eax
  int updated; // eax
  unsigned int v8; // edi
  CMachine *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  PWSTR Environment; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v23[264]; // [rsp+40h] [rbp-248h] BYREF

  Environment = 0LL;
  v6 = RtlCreateEnvironment(1u, &Environment);
  if ( v6 < 0 )
  {
    updated = RtlNtStatusToDosError(v6);
  }
  else
  {
    updated = UpdateEnvironment(&Environment);
  }
  v8 = updated;
  if ( updated )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 42;
      v11 = updated;
LABEL_9:
      WPP_SF_d(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, v11);
    }
  }
  else
  {
    v12 = SetupBasicEnvironment(&Environment);
    v8 = v12;
    if ( !v12 )
    {
      if ( !*((_DWORD *)this + 76) )
      {
        v13 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, L"Environment", 0, &Environment);
        v8 = v13;
        if ( v13 )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v10 = 44;
            v11 = v13;
            goto LABEL_9;
          }
          goto LABEL_60;
        }
        v14 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, L"Volatile Environment", 0, &Environment);
        v8 = v14;
        if ( v14 )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v10 = 45;
            v11 = v14;
            goto LABEL_9;
          }
          goto LABEL_60;
        }
        v15 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, L"Environment", 1, &Environment);
        v8 = v15;
        if ( v15 )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v10 = 46;
            v11 = v15;
            goto LABEL_9;
          }
          goto LABEL_60;
        }
        v16 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, L"Volatile Environment", 0, &Environment);
        v8 = v16;
        if ( v16 )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v10 = 47;
            v11 = v16;
            goto LABEL_9;
          }
          goto LABEL_60;
        }
        v17 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, L"Volatile Environment", 1, &Environment);
        v8 = v17;
        if ( v17 )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v10 = 48;
            v11 = v17;
            goto LABEL_9;
          }
          goto LABEL_60;
        }
        if ( (int)StringCchPrintfW(v23, 0x104uLL, L"%s\\%lu", L"Volatile Environment", NtCurrentPeb()->SessionId) >= 0 )
        {
          v18 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, v23, 0, &Environment);
          if ( v18
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x31u,
              (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
              v18);
          }
          v19 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, v23, 1, &Environment);
          if ( v19
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x32u,
              (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
              v19);
          }
        }
        v8 = 0;
      }
      if ( !a2 || (v20 = CUser::UpdateUserEnvironment(this, &Environment), (v8 = v20) == 0) )
      {
        *a3 = Environment;
        goto LABEL_60;
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 51;
        v11 = v20;
        goto LABEL_9;
      }
      goto LABEL_60;
    }
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 43;
      v11 = v12;
      goto LABEL_9;
    }
  }
LABEL_60:
  if ( v8 && Environment )
  {
    RtlDestroyEnvironment(Environment);
  }
  return v8;
}

/*
 * XREFs of ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x140003A70
 * Callers:
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140028728 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 * Callees:
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z @ 0x140003EE0 (-UpdateEnvironment@@YAKPEAPEAX@Z.c)
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x1400043F0 (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x140004D70 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x1400402A0 (-UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

__int64 __fastcall CUser::CreateUserEnvironment(CUser *this, int a2, PWSTR *a3)
{
  int v6; // eax
  ULONG updated; // eax
  ULONG v8; // edi
  CMachine *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  unsigned int v12; // eax
  ULONG v13; // eax
  ULONG v14; // eax
  ULONG v15; // eax
  ULONG v16; // eax
  ULONG v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  PWSTR Environment; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v23[264]; // [rsp+40h] [rbp-248h] BYREF

  Environment = 0LL;
  v6 = RtlCreateEnvironment(1u, &Environment);
  if ( v6 < 0 )
    updated = RtlNtStatusToDosError(v6);
  else
    updated = UpdateEnvironment((void **)&Environment);
  v8 = updated;
  if ( updated )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 42LL;
      v11 = updated;
LABEL_9:
      WPP_SF_d(*((_QWORD *)v9 + 2), v10, &WPP_b6df8d0552013343f960c47a91758575_Traceguids, v11);
    }
  }
  else
  {
    v12 = SetupBasicEnvironment((void **)&Environment);
    v8 = v12;
    if ( !v12 )
    {
      if ( !*((_DWORD *)this + 76) )
      {
        v13 = CUser::LoadUserEnvironmentFromRegistry(this, L"Environment", 0LL, &Environment);
        v8 = v13;
        if ( v13 )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v10 = 44LL;
            v11 = v13;
            goto LABEL_9;
          }
          goto LABEL_60;
        }
        v14 = CUser::LoadUserEnvironmentFromRegistry(this, L"Volatile Environment", 0LL, &Environment);
        v8 = v14;
        if ( v14 )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v10 = 45LL;
            v11 = v14;
            goto LABEL_9;
          }
          goto LABEL_60;
        }
        v15 = CUser::LoadUserEnvironmentFromRegistry(this, L"Environment", 1LL, &Environment);
        v8 = v15;
        if ( v15 )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v10 = 46LL;
            v11 = v15;
            goto LABEL_9;
          }
          goto LABEL_60;
        }
        v16 = CUser::LoadUserEnvironmentFromRegistry(this, L"Volatile Environment", 0LL, &Environment);
        v8 = v16;
        if ( v16 )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v10 = 47LL;
            v11 = v16;
            goto LABEL_9;
          }
          goto LABEL_60;
        }
        v17 = CUser::LoadUserEnvironmentFromRegistry(this, L"Volatile Environment", 1LL, &Environment);
        v8 = v17;
        if ( v17 )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v10 = 48LL;
            v11 = v17;
            goto LABEL_9;
          }
          goto LABEL_60;
        }
        if ( (int)StringCchPrintfW(v23, 0x104uLL, L"%s\\%lu", L"Volatile Environment", NtCurrentPeb()->SessionId) >= 0 )
        {
          v18 = CUser::LoadUserEnvironmentFromRegistry(this, v23, 0LL, &Environment);
          if ( v18
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids, v18);
          }
          v19 = CUser::LoadUserEnvironmentFromRegistry(this, v23, 1LL, &Environment);
          if ( v19
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids, v19);
          }
        }
        v8 = 0;
      }
      if ( !a2 || (v20 = CUser::UpdateUserEnvironment(this, (void **)&Environment), (v8 = v20) == 0) )
      {
        *a3 = Environment;
        goto LABEL_60;
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 51LL;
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
      v10 = 43LL;
      v11 = v12;
      goto LABEL_9;
    }
  }
LABEL_60:
  if ( v8 && Environment )
    RtlDestroyEnvironment(Environment);
  return v8;
}

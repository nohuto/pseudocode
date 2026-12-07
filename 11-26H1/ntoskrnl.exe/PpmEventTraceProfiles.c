/*
 * XREFs of PpmEventTraceProfiles
 * Callers:
 *     PpmEventTraceControlCallback
 *     PpmRegisterProfiles
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     PpmEndProfileAccumulation
 */

void __fastcall PpmEventTraceProfiles(char a1)
{
  const EVENT_DESCRIPTOR *v2; // rdx
  __int64 *v3; // rdi
  unsigned __int8 v4; // bl
  ULONGLONG *v5; // r8
  ULONGLONG v6; // r9
  __int64 v7; // rdx
  _WORD *v8; // rax
  __int64 v9; // rax
  ULONGLONG v10; // kr00_8
  const EVENT_DESCRIPTOR *v11; // rdx
  unsigned __int64 v12; // [rsp+30h] [rbp-99h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-91h] BYREF
  unsigned __int64 v14; // [rsp+40h] [rbp-89h] BYREF
  __int64 v15; // [rsp+48h] [rbp-81h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-79h] BYREF
  ULONGLONG *v17; // [rsp+60h] [rbp-69h]
  __int64 v18; // [rsp+68h] [rbp-61h]
  ULONGLONG *v19; // [rsp+70h] [rbp-59h]
  __int64 v20; // [rsp+78h] [rbp-51h]
  char *v21; // [rsp+80h] [rbp-49h]
  __int64 v22; // [rsp+88h] [rbp-41h]
  char *v23; // [rsp+90h] [rbp-39h]
  __int64 v24; // [rsp+98h] [rbp-31h]
  ULONGLONG *v25; // [rsp+A0h] [rbp-29h]
  __int64 v26; // [rsp+A8h] [rbp-21h]
  unsigned __int64 *v27; // [rsp+B0h] [rbp-19h]
  __int64 v28; // [rsp+B8h] [rbp-11h]
  unsigned __int64 *v29; // [rsp+C0h] [rbp-9h]
  __int64 v30; // [rsp+C8h] [rbp-1h]
  unsigned __int64 *v31; // [rsp+D0h] [rbp+7h]
  __int64 v32; // [rsp+D8h] [rbp+Fh]

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( PpmEtwRegistered )
  {
    v2 = &PPM_ETW_PROCESSOR_PROFILE_REGISTERED;
    if ( a1 )
    {
      v2 = &PPM_ETW_PROCESSOR_PROFILE_RUNDOWN;
    }
    if ( EtwEventEnabled(PpmEtwHandle, v2) )
    {
      v3 = PpmCurrentProfile;
      v4 = 0;
      v15 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      PpmEndProfileAccumulation(
        PpmCurrentProfile,
        *(__int64 *)&SharedUserData.InterruptTime.LowPart,
        (__int64)PpmDefaultProfile);
      while ( 1 )
      {
        v6 = *v5;
        if ( !*v5 )
        {
          goto LABEL_17;
        }
        v7 = 0x7FFFFFFFLL;
        v8 = (_WORD *)*v5;
        do
        {
          if ( !*v8 )
          {
            break;
          }
          ++v8;
          --v7;
        }
        while ( v7 );
        v9 = (0x7FFFFFFF - v7) & -(__int64)(v7 != 0);
        if ( !v7 )
        {
LABEL_17:
          LODWORD(v9) = 0;
        }
        UserData.Size = 2 * v9 + 2;
        v17 = v5 + 1;
        v19 = v5 + 4;
        v21 = (char *)v5 + 28;
        v23 = (char *)v5 + 12;
        UserData.Ptr = v6;
        UserData.Reserved = 0;
        v18 = 1LL;
        v20 = 1LL;
        v22 = 4LL;
        v24 = 16LL;
        v12 = v5[185] / 0xA;
        v13 = v5[186] / 0xA;
        v10 = v5[187];
        v26 = 8LL;
        v25 = v5 + 184;
        v27 = &v12;
        v29 = &v13;
        v31 = &v14;
        v14 = v10 / 0xA;
        v11 = &PPM_ETW_PROCESSOR_PROFILE_RUNDOWN;
        v28 = 8LL;
        v30 = 8LL;
        v32 = 8LL;
        if ( !a1 )
        {
          v11 = &PPM_ETW_PROCESSOR_PROFILE_REGISTERED;
        }
        EtwWrite(PpmEtwHandle, v11, 0LL, 9u, &UserData);
        if ( v4 == PpmProfileCount )
        {
          break;
        }
        v5 = (ULONGLONG *)(PpmProfiles + 1504LL * v4++);
      }
      v3[183] = v15;
    }
  }
}

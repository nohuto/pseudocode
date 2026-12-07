/*
 * XREFs of PpmInfoTraceProfileSettings
 * Callers:
 *     PpmEventTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

char PpmInfoTraceProfileSettings()
{
  __int64 *v0; // rdi
  __int64 v1; // r13
  unsigned int v2; // esi
  __int64 v3; // r14
  char **v4; // rbx
  unsigned int v5; // r12d
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  char *v9; // r15
  __int64 v10; // rax
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  int v13; // r15d
  unsigned int v14; // r15d
  __int64 v15; // rax
  unsigned __int8 i; // [rsp+30h] [rbp-D0h]
  char v18; // [rsp+38h] [rbp-C8h] BYREF
  char v19; // [rsp+40h] [rbp-C0h] BYREF
  char v20; // [rsp+48h] [rbp-B8h] BYREF
  char v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+58h] [rbp-A8h]
  int v23; // [rsp+5Ch] [rbp-A4h] BYREF
  int v24; // [rsp+60h] [rbp-A0h] BYREF
  int v25; // [rsp+68h] [rbp-98h] BYREF
  int v26; // [rsp+70h] [rbp-90h] BYREF
  char *v27; // [rsp+78h] [rbp-88h]
  char *v28; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  __int128 v30; // [rsp+90h] [rbp-70h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-60h] BYREF
  char *v32; // [rsp+B0h] [rbp-50h]
  int v33; // [rsp+B8h] [rbp-48h]
  int v34; // [rsp+BCh] [rbp-44h]
  int *v35; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  char *v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  __int128 *v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  int *v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]
  __int64 v43; // [rsp+100h] [rbp+0h]
  int v44; // [rsp+108h] [rbp+8h]
  int v45; // [rsp+10Ch] [rbp+Ch]
  struct _EVENT_DATA_DESCRIPTOR v46; // [rsp+110h] [rbp+10h] BYREF
  char *v47; // [rsp+120h] [rbp+20h]
  int v48; // [rsp+128h] [rbp+28h]
  int v49; // [rsp+12Ch] [rbp+2Ch]
  int *v50; // [rsp+130h] [rbp+30h]
  __int64 v51; // [rsp+138h] [rbp+38h]
  char *v52; // [rsp+140h] [rbp+40h]
  __int64 v53; // [rsp+148h] [rbp+48h]
  __int128 *v54; // [rsp+150h] [rbp+50h]
  __int64 v55; // [rsp+158h] [rbp+58h]
  int *v56; // [rsp+160h] [rbp+60h]
  __int64 v57; // [rsp+168h] [rbp+68h]
  char *v58; // [rsp+170h] [rbp+70h]
  int v59; // [rsp+178h] [rbp+78h]
  int v60; // [rsp+17Ch] [rbp+7Ch]

  v0 = PpmDefaultProfile;
  v30 = 0LL;
  for ( i = 0; ; ++i )
  {
    v1 = 0LL;
    v29 = 0LL;
    do
    {
      v2 = 0;
      v3 = 5 * v1;
      v22 = (*((_BYTE *)&PpmPolicyConfigTable + 40 * v1 + 37) & 4) != 0 ? 3 : 1;
      v4 = (char **)((char *)&unk_140FC0F90 + 40 * v1);
      v5 = v22;
      v30 = *(_OWORD *)(&PpmPolicyConfigTable)[5 * v1 + 1];
      do
      {
        v6 = 2LL * v2 + ((unsigned __int64)*((unsigned __int8 *)&PpmPolicyConfigTable + 8 * v3 + 36) >> 6);
        v7 = *((_BYTE *)&PpmPolicyConfigTable + 8 * v3 + 36) & 0x3F;
        v28 = (char *)(2LL * v2);
        v8 = v0[v6 + 5];
        if ( _bittest64(&v8, v7) )
        {
          v19 = v2;
          v4 = &(&PpmPolicyConfigTable)[v3 + 4];
          v22 = *(_DWORD *)v4;
          v24 = v22;
          v18 = *((_BYTE *)v0 + 8);
          v23 = 0;
          if ( PpmEtwRegistered )
          {
            v9 = (&PpmPolicyConfigTable)[5 * v1];
            v27 = (&PpmPolicyConfigTable)[v3 + 3];
            if ( EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PROCESSOR_PROFILE_SETTING_RUNDOWN) )
            {
              v23 = 0;
              UserData.Ptr = (ULONGLONG)&v18;
              v10 = -1LL;
              *(_QWORD *)&UserData.Size = 1LL;
              v32 = v9;
              do
              {
                ++v10;
              }
              while ( v9[v10] );
              v34 = 0;
              v33 = v10 + 1;
              v45 = 0;
              v35 = &v23;
              v36 = 4LL;
              v37 = &v19;
              v39 = &v30;
              v41 = &v24;
              v38 = 1LL;
              v40 = 16LL;
              v42 = 4LL;
              v43 = (__int64)&v27[v2 * v22 + (_QWORD)(v0 + 5)];
              v44 = v24;
              EtwWrite(PpmEtwHandle, &PPM_ETW_PROCESSOR_PROFILE_SETTING_RUNDOWN, 0LL, 7u, &UserData);
            }
          }
        }
        v11 = *((unsigned __int8 *)&PpmPolicyConfigTable + 8 * v3 + 36);
        v12 = v0[(_QWORD)&v28[v11 >> 6] + 94];
        if ( _bittest64(&v12, v11 & 0x3F) )
        {
          v13 = *(_DWORD *)v4;
          v26 = *(_DWORD *)v4;
          v21 = v2;
          LOBYTE(v12) = *((_BYTE *)v0 + 8);
          v20 = v12;
          v25 = 0;
          if ( PpmEtwRegistered )
          {
            v28 = (&PpmPolicyConfigTable)[v3 + 3];
            v27 = (&PpmPolicyConfigTable)[5 * v1];
            LOBYTE(v12) = EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PROCESSOR_PROFILE_SETTING_RUNDOWN);
            if ( (_BYTE)v12 )
            {
              v14 = v2 * v13;
              v46.Ptr = (ULONGLONG)&v20;
              v25 = 1;
              *(_QWORD *)&v46.Size = 1LL;
              v47 = v27;
              v15 = -1LL;
              do
              {
                ++v15;
              }
              while ( v27[v15] );
              v48 = v15 + 1;
              v50 = &v25;
              v52 = &v21;
              v54 = &v30;
              v56 = &v26;
              v59 = v26;
              v49 = 0;
              v53 = 1LL;
              v58 = &v28[v14 + 752 + (_QWORD)v0];
              v60 = 0;
              v51 = 4LL;
              v55 = 16LL;
              v57 = 4LL;
              LOBYTE(v12) = EtwWrite(PpmEtwHandle, &PPM_ETW_PROCESSOR_PROFILE_SETTING_RUNDOWN, 0LL, 7u, &v46);
            }
          }
        }
        else
        {
          v4 = (char **)((char *)&unk_140FC0F90 + v3 * 8);
        }
        ++HIBYTE(v30);
        ++v2;
      }
      while ( v2 < v5 );
      v1 = v29 + 1;
      v29 = v1;
    }
    while ( v1 != 75 );
    if ( i == PpmProfileCount )
    {
      break;
    }
    v0 = (__int64 *)(PpmProfiles + 1504LL * i);
  }
  return v12;
}

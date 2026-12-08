/*
 * XREFs of CreateSetupNameArray
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CreateSetupNameArray(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rsi
  unsigned int ProfileValue; // eax
  unsigned int v4; // edi
  __int64 v5; // rax
  int v6; // eax
  _WORD *v7; // rdx
  __int64 v8; // r15
  int v9; // edi
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // esi
  __int64 v26; // r14
  _WORD *v27; // rbp
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int16 v34; // bx
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // [rsp+28h] [rbp-40h]
  __int64 v38; // [rsp+28h] [rbp-40h]
  __int64 v39; // [rsp+30h] [rbp-38h]
  __int64 v40; // [rsp+30h] [rbp-38h]

  LODWORD(v39) = 0;
  LODWORD(v37) = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  ProfileValue = FastGetProfileValue(0LL, 34LL, (__int64)L"SetupProgramNames", 0LL, 0LL, v37, v39);
  v4 = ProfileValue;
  if ( ProfileValue )
  {
    v5 = Win32AllocPoolZInit(ProfileValue, 2020897621LL);
    *(_QWORD *)(UserSessionState + 69776) = v5;
    if ( v5 )
    {
      LODWORD(v40) = 0;
      LODWORD(v38) = v4;
      v6 = FastGetProfileValue(0LL, 34LL, (__int64)L"SetupProgramNames", 0LL, v5, v38, v40);
      if ( !v6 || v6 != v4 )
      {
        Win32FreePool(*(void **)(UserSessionState + 69776));
        goto LABEL_24;
      }
      v8 = *(_QWORD *)(UserSessionState + 69776);
      v9 = v4 >> 1;
      v10 = 0;
      v11 = 0LL;
      if ( v9 )
      {
        do
        {
          v7 = (_WORD *)(v8 + 2LL * (int)v11);
          if ( *v7 )
          {
            v12 = -1LL;
            do
            {
              ++v12;
            }
            while ( v7[v12] );
            ++v10;
            LODWORD(v11) = v12 + v11;
          }
          v11 = (unsigned int)(v11 + 1);
        }
        while ( (int)v11 < v9 );
      }
      *(_DWORD *)(W32GetUserSessionState(v11, v7) + 69792) = v10;
      v15 = W32GetUserSessionState(v14, v13);
      v16 = Win32AllocPoolZInit(16LL * *(int *)(v15 + 69792), 2020897621LL);
      *(_QWORD *)(W32GetUserSessionState(v18, v17) + 69784) = v16;
      if ( !*(_QWORD *)(W32GetUserSessionState(v20, v19) + 69784) )
      {
        Win32FreePool(*(void **)(UserSessionState + 69776));
        *(_DWORD *)(W32GetUserSessionState(v24, v23) + 69792) = 0;
LABEL_24:
        *(_QWORD *)(UserSessionState + 69776) = 0LL;
        return;
      }
      v25 = 0;
      if ( v9 )
      {
        v26 = 0LL;
        do
        {
          v27 = (_WORD *)(v8 + 2LL * v25);
          if ( *v27 )
          {
            v28 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 69784);
            *(_QWORD *)(v28 + v26 + 8) = v27;
            v31 = *(_QWORD *)(W32GetUserSessionState(v28, v29) + 69784);
            v32 = -1LL;
            do
            {
              ++v32;
            }
            while ( v27[v32] );
            *(_WORD *)(v26 + v31) = 2 * v32;
            v33 = *(_QWORD *)(W32GetUserSessionState(v31, v30) + 69784);
            v34 = *(_WORD *)(v33 + v26) + 2;
            v22 = *(_QWORD *)(W32GetUserSessionState(v33, v35) + 69784);
            v36 = -1LL;
            *(_WORD *)(v22 + v26 + 2) = v34;
            do
            {
              ++v36;
            }
            while ( v27[v36] );
            v26 += 16LL;
            v25 += v36;
          }
          ++v25;
        }
        while ( v25 < v9 );
      }
    }
  }
}

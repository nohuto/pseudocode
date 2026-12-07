/*
 * XREFs of CreateSetupNameArray
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CreateSetupNameArray(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rsi
  unsigned int ProfileValue; // eax
  unsigned int v5; // edi
  __int64 v6; // rax
  int v7; // eax
  _WORD *v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r15
  signed int v11; // edi
  int v12; // ebx
  int v13; // ecx
  __int64 v14; // rax
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rbx
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  int v23; // edx
  int v24; // ecx
  __int64 v25; // r8
  int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // edx
  int v30; // ecx
  __int64 v31; // r8
  int v32; // esi
  __int64 v33; // r14
  _WORD *v34; // rbp
  __int64 v35; // rcx
  int v36; // edx
  __int64 v37; // r8
  int v38; // edx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rcx
  __int16 v43; // bx
  int v44; // edx
  __int64 v45; // r8
  __int64 v46; // rax
  __int64 v47; // [rsp+28h] [rbp-40h]
  __int64 v48; // [rsp+28h] [rbp-40h]
  __int64 v49; // [rsp+30h] [rbp-38h]
  __int64 v50; // [rsp+30h] [rbp-38h]

  LODWORD(v49) = 0;
  LODWORD(v47) = 0;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  ProfileValue = FastGetProfileValue(0LL, 34LL, (__int64)L"SetupProgramNames", 0LL, 0LL, v47, v49);
  v5 = ProfileValue;
  if ( ProfileValue )
  {
    v6 = Win32AllocPoolZInit(ProfileValue, 2020897621LL);
    *(_QWORD *)(UserSessionState + 69776) = v6;
    if ( v6 )
    {
      LODWORD(v50) = 0;
      LODWORD(v48) = v5;
      v7 = FastGetProfileValue(0LL, 34LL, (__int64)L"SetupProgramNames", 0LL, v6, v48, v50);
      if ( !v7 || v7 != v5 )
      {
        Win32FreePool(*(void **)(UserSessionState + 69776));
        goto LABEL_24;
      }
      v10 = *(_QWORD *)(UserSessionState + 69776);
      v11 = v5 >> 1;
      v12 = 0;
      v13 = 0;
      if ( v11 )
      {
        do
        {
          v8 = (_WORD *)(v10 + 2LL * v13);
          if ( *v8 )
          {
            v14 = -1LL;
            do
            {
              ++v14;
            }
            while ( v8[v14] );
            ++v12;
            v13 += v14;
          }
          ++v13;
        }
        while ( v13 < v11 );
      }
      *(_DWORD *)(W32GetUserSessionState(v13, (_DWORD)v8, v9) + 69792) = v12;
      v18 = W32GetUserSessionState(v16, v15, v17);
      v19 = Win32AllocPoolZInit(16LL * *(int *)(v18 + 69792), 2020897621LL);
      *(_QWORD *)(W32GetUserSessionState(v21, v20, v22) + 69784) = v19;
      if ( !*(_QWORD *)(W32GetUserSessionState(v24, v23, v25) + 69784) )
      {
        Win32FreePool(*(void **)(UserSessionState + 69776));
        *(_DWORD *)(W32GetUserSessionState(v30, v29, v31) + 69792) = 0;
LABEL_24:
        *(_QWORD *)(UserSessionState + 69776) = 0LL;
        return;
      }
      v32 = 0;
      if ( v11 )
      {
        v33 = 0LL;
        do
        {
          v34 = (_WORD *)(v10 + 2LL * v32);
          if ( *v34 )
          {
            v35 = *(_QWORD *)(W32GetUserSessionState(v27, v26, v28) + 69784);
            *(_QWORD *)(v35 + v33 + 8) = v34;
            v39 = *(_QWORD *)(W32GetUserSessionState(v35, v36, v37) + 69784);
            v41 = -1LL;
            do
            {
              ++v41;
            }
            while ( v34[v41] );
            *(_WORD *)(v33 + v39) = 2 * v41;
            v42 = *(_QWORD *)(W32GetUserSessionState(v39, v38, v40) + 69784);
            v43 = *(_WORD *)(v42 + v33) + 2;
            v27 = *(_QWORD *)(W32GetUserSessionState(v42, v44, v45) + 69784);
            v46 = -1LL;
            *(_WORD *)(v27 + v33 + 2) = v43;
            do
            {
              ++v46;
            }
            while ( v34[v46] );
            v33 += 16LL;
            v32 += v46;
          }
          ++v32;
        }
        while ( v32 < v11 );
      }
    }
  }
}

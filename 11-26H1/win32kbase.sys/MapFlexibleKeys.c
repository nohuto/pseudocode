/*
 * XREFs of ?MapFlexibleKeys@@YAHPEAUtagKE@@EPEAUDEVICEINFO@@@Z
 * Callers:
 *     ?MapScancode@@YAHPEAUtagKE@@PEAEPEAUDEVICEINFO@@@Z
 * Callees:
 *     ?IsKeyDownSpecified@@YAHEPEBE@Z
 *     ?SendKeyUpDown@@YAXEE@Z
 *     __security_check_cookie
 *     ProcessKeyboardInputWorker
 */

__int64 __fastcall MapFlexibleKeys(unsigned __int64 a1, __int64 a2, struct DEVICEINFO *a3)
{
  unsigned int v3; // r13d
  unsigned int v4; // edi
  char v5; // bl
  unsigned __int64 v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // rsi
  unsigned int v12; // r14d
  unsigned __int8 *v13; // r15
  unsigned __int64 v14; // r13
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // ebx
  __int64 v19; // r8
  __int64 UserSessionState; // rax
  int v21; // eax
  unsigned int v22; // r15d
  unsigned int v23; // esi
  __int64 v24; // rsi
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned int v37; // r13d
  __int64 v38; // rsi
  __int64 v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int16 v51; // ax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  char v55; // bl
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  _BYTE *v62; // rbx
  __int64 v63; // rdi
  _BYTE *v64; // rbx
  __int64 v65; // rdi
  char v66; // [rsp+20h] [rbp-40h]
  unsigned int v67; // [rsp+24h] [rbp-3Ch]
  unsigned __int64 v68; // [rsp+28h] [rbp-38h]
  _WORD v70[2]; // [rsp+38h] [rbp-28h] BYREF
  __int16 v71; // [rsp+3Ch] [rbp-24h]
  __int16 v72; // [rsp+3Eh] [rbp-22h]
  int v73; // [rsp+40h] [rbp-20h]
  _BYTE v74[8]; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v75[8]; // [rsp+50h] [rbp-10h] BYREF

  v3 = 0;
  v4 = 0;
  v66 = a2;
  v5 = a2;
  v68 = a1;
  v6 = a1;
  while ( v4 < *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 13920) )
  {
    v11 = 16LL * v4;
    a1 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 13912);
    if ( *(_BYTE *)(a1 + v11 + 1) == v5 )
    {
      a1 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 13912);
      if ( *(_BYTE *)(v11 + a1) == *(_BYTE *)v6 )
      {
        if ( *(__int16 *)(v6 + 2) >= 0 || v4 != *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 13924) )
        {
          v12 = 0;
          v13 = (unsigned __int8 *)&unk_14027E4E0;
          while ( 1 )
          {
            v14 = *v13;
            if ( (_BYTE)v14 == *(_BYTE *)(W32GetUserSessionState(a1, a2, a3) + 15001) )
            {
              v3 = 0;
              *(_BYTE *)(W32GetUserSessionState(v16, v15, v17) + 15001) = 0;
            }
            else
            {
              v18 = (1 << (2 * (v14 & 3))) & *(unsigned __int8 *)(W32GetUserSessionState(v16, v15, v17)
                                                                + (v14 >> 2)
                                                                + 15408);
              UserSessionState = W32GetUserSessionState(2 * (unsigned int)(v14 & 3), v14 >> 2, v19);
              v21 = IsKeyDownSpecified(
                      v14,
                      (const unsigned __int8 *)(v11 + *(_QWORD *)(UserSessionState + 13912) + 2LL));
              v3 = 0;
              a1 = v18 == 0;
              if ( (_DWORD)a1 == v21 )
              {
                v5 = v66;
                goto LABEL_17;
              }
            }
            ++v12;
            ++v13;
            if ( v12 >= 0xA )
            {
              goto LABEL_3;
            }
          }
        }
        *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 13924) = -1;
        break;
      }
    }
LABEL_17:
    ++v4;
  }
LABEL_3:
  if ( v4 >= *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 13920) )
  {
    return 1LL;
  }
  v22 = 0;
  v72 = 0;
  v23 = 0;
  v67 = 0;
  if ( *(__int16 *)(v6 + 2) >= 0 )
  {
    v24 = 16LL * v4;
    do
    {
      v8 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 13912);
      if ( !*(_BYTE *)(v8 + v24 + 2) )
      {
        break;
      }
      v25 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 13912);
      v29 = W32GetUserSessionState(v27, v26, v28);
      if ( !(unsigned int)IsKeyDownSpecified(
                            *(_BYTE *)(*(_QWORD *)(v29 + 13912) + v24 + 2),
                            (const unsigned __int8 *)(16LL * v4 + v25 + 10)) )
      {
        v30 = W32GetUserSessionState(v8, v7, v9);
        v31 = v22++;
        v74[v31] = *(_BYTE *)(*(_QWORD *)(v30 + 13912) + v24 + 2);
        v34 = W32GetUserSessionState(v31, v32, v33);
        LOBYTE(v35) = 1;
        v36 = *(_QWORD *)(v34 + 13912);
        LOBYTE(v36) = *(_BYTE *)(v36 + v24 + 2);
        SendKeyUpDown(v36, v35);
      }
      ++v3;
      ++v24;
    }
    while ( v3 < 6 );
    v37 = 0;
    v38 = 16LL * v4;
    do
    {
      v8 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 13912);
      if ( !*(_BYTE *)(v8 + 17LL * v4 + 10) )
      {
        break;
      }
      v39 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 13912);
      v43 = W32GetUserSessionState(v41, v40, v42);
      if ( !(unsigned int)IsKeyDownSpecified(
                            *(_BYTE *)(*(_QWORD *)(v43 + 13912) + v38 + 10),
                            (const unsigned __int8 *)(16LL * v4 + v39 + 2)) )
      {
        v75[v67++] = *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 13912) + v38 + 10);
        v47 = *(_QWORD *)(W32GetUserSessionState(v45, v44, v46) + 13912);
        LOBYTE(v47) = *(_BYTE *)(v47 + v38 + 10);
        SendKeyUpDown(v47, 0LL);
      }
      ++v37;
      ++v38;
    }
    while ( v37 < 6 );
    v6 = v68;
    v23 = v67;
  }
  v73 = 0;
  v71 = 0;
  v49 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 13912);
  if ( *(_BYTE *)(v49 + 16LL * v4 + 9) == 0xE0 )
  {
    v51 = v71 | 2;
LABEL_34:
    v71 = v51;
    goto LABEL_35;
  }
  v49 = *(_QWORD *)(W32GetUserSessionState(v49, v48, v50) + 13912);
  v51 = v71;
  if ( *(_BYTE *)(v49 + 16LL * v4 + 9) == 0xE1 )
  {
    v51 = v71 | 4;
    goto LABEL_34;
  }
LABEL_35:
  if ( *(__int16 *)(v6 + 2) < 0 )
  {
    v71 = v51 | 1;
  }
  v70[1] = *(unsigned __int8 *)(*(_QWORD *)(W32GetUserSessionState(v49, v48, v50) + 13912) + 16LL * v4 + 8);
  v70[0] = 0;
  ProcessKeyboardInputWorker(v70, a3, 0LL);
  if ( *(__int16 *)(v6 + 2) >= 0 )
  {
    v55 = *(_BYTE *)(W32GetUserSessionState(v53, v52, v54) + 15000);
    *(_BYTE *)(W32GetUserSessionState(v57, v56, v58) + 15001) = v55;
    *(_DWORD *)(W32GetUserSessionState(v60, v59, v61) + 13924) = v4;
  }
  if ( v22 )
  {
    v62 = v74;
    v63 = v22;
    do
    {
      LOBYTE(v53) = *v62;
      SendKeyUpDown(v53, 0LL);
      ++v62;
      --v63;
    }
    while ( v63 );
  }
  if ( v23 )
  {
    v64 = v75;
    v65 = v23;
    do
    {
      LOBYTE(v53) = *v64;
      LOBYTE(v52) = 1;
      SendKeyUpDown(v53, v52);
      ++v64;
      --v65;
    }
    while ( v65 );
  }
  return 0LL;
}

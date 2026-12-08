/*
 * XREFs of ?RemoteSyncToggleKeys@@YAXK@Z
 * Callers:
 *     ProcessKeyboardInputWorker
 * Callees:
 *     __security_check_cookie
 *     GetActiveHKL
 *     xxxProcessKeyEvent
 */

void __fastcall RemoteSyncToggleKeys(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned int v22; // ecx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // ebx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  unsigned int v30; // ecx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // r8
  __int16 ActiveHKL; // ax
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // ebx
  __int64 v38; // rdx
  __int64 v39; // rcx
  unsigned int v40; // ecx
  __int64 v41; // r8
  __int64 v42; // r8
  _QWORD v43[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v44; // [rsp+50h] [rbp-20h]

  v43[0] = 0LL;
  v44 = 0LL;
  *(_DWORD *)(W32GetUserSessionState(a1, a2) + 13932) = a1 | 0x8000;
  v43[1] = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20056) )
  {
    v7 = *(_DWORD *)(W32GetUserSessionState(v6, v5) + 13932) & 0x4000;
    v10 = *(_DWORD *)(W32GetUserSessionState(v9, v8) + 13932);
    LOBYTE(v14) = ~*(_BYTE *)(W32GetUserSessionState(v12, v11) + 15413);
    v16 = (v14 >> 1) & 1;
    if ( ((v10 & 4) == 0) != (_DWORD)v16 )
    {
      LOBYTE(v43[0]) = 58;
      WORD1(v43[0]) = 20;
      LOBYTE(v15) = v7 != 0;
      xxxProcessKeyEvent((unsigned __int8 *)v43, 0LL, v15, 0, 0LL, 0LL, -1LL);
      WORD1(v43[0]) = -32748;
      LOBYTE(v17) = v7 != 0;
      LOBYTE(v43[0]) = 58;
      xxxProcessKeyEvent((unsigned __int8 *)v43, 0LL, v17, 0, 0LL, 0LL, -1LL);
    }
    v18 = *(_DWORD *)(W32GetUserSessionState(v16, v13) + 13932);
    LOBYTE(v22) = ~*(_BYTE *)(W32GetUserSessionState(v20, v19) + 15444);
    v24 = (v22 >> 1) & 1;
    if ( ((v18 & 2) == 0) != (_DWORD)v24 )
    {
      LOBYTE(v43[0]) = 69;
      WORD1(v43[0]) = 144;
      LOBYTE(v23) = v7 != 0;
      xxxProcessKeyEvent((unsigned __int8 *)v43, 0LL, v23, 0, 0LL, 0LL, -1LL);
      WORD1(v43[0]) = -32624;
      LOBYTE(v25) = v7 != 0;
      LOBYTE(v43[0]) = 69;
      xxxProcessKeyEvent((unsigned __int8 *)v43, 0LL, v25, 0, 0LL, 0LL, -1LL);
    }
    v26 = *(_DWORD *)(W32GetUserSessionState(v24, v21) + 13932) & 1;
    LOBYTE(v30) = ~*(_BYTE *)(W32GetUserSessionState(v28, v27) + 15444);
    v32 = (v30 >> 3) & 1;
    if ( (v26 ^ 1) != (_DWORD)v32 )
    {
      LOBYTE(v43[0]) = 70;
      WORD1(v43[0]) = 145;
      LOBYTE(v31) = v7 != 0;
      xxxProcessKeyEvent((unsigned __int8 *)v43, 0LL, v31, 0, 0LL, 0LL, -1LL);
      WORD1(v43[0]) = -32623;
      LOBYTE(v33) = v7 != 0;
      LOBYTE(v43[0]) = 70;
      xxxProcessKeyEvent((unsigned __int8 *)v43, 0LL, v33, 0, 0LL, 0LL, -1LL);
    }
    ActiveHKL = GetActiveHKL(v32, v29, v31);
    v36 = 1023LL;
    if ( (ActiveHKL & 0x3FF) == 0x11 )
    {
      v37 = *(_DWORD *)(W32GetUserSessionState(1023LL, v35) + 13932);
      LOBYTE(v40) = ~*(_BYTE *)(W32GetUserSessionState(v39, v38) + 15413);
      v36 = (v40 >> 3) & 1;
      if ( ((v37 & 8) == 0) != (_DWORD)v36 )
      {
        LOBYTE(v43[0]) = 112;
        WORD1(v43[0]) = 21;
        LOBYTE(v41) = v7 != 0;
        xxxProcessKeyEvent((unsigned __int8 *)v43, 0LL, v41, 0, 0LL, 0LL, -1LL);
        WORD1(v43[0]) = -32747;
        LOBYTE(v42) = v7 != 0;
        LOBYTE(v43[0]) = 112;
        xxxProcessKeyEvent((unsigned __int8 *)v43, 0LL, v42, 0, 0LL, 0LL, -1LL);
      }
    }
    *(_DWORD *)(W32GetUserSessionState(v36, v35) + 13932) = 0;
  }
}

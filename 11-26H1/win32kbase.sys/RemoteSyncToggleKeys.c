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
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  unsigned int v18; // ecx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  unsigned int v27; // ecx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // ebx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rdx
  unsigned int v36; // ecx
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // r8
  __int16 ActiveHKL; // ax
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rcx
  int v44; // ebx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  unsigned int v48; // ecx
  __int64 v49; // r8
  _QWORD v50[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v51; // [rsp+50h] [rbp-20h]

  v50[0] = 0LL;
  v51 = 0LL;
  *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 13932) = a1 | 0x8000;
  v50[1] = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 20056) )
  {
    v9 = *(_DWORD *)(W32GetUserSessionState(v7, v6, v8) + 13932) & 0x4000;
    v13 = *(_DWORD *)(W32GetUserSessionState(v11, v10, v12) + 13932);
    LOBYTE(v18) = ~*(_BYTE *)(W32GetUserSessionState(v15, v14, v16) + 15413);
    v20 = (v18 >> 1) & 1;
    if ( ((v13 & 4) == 0) != (_DWORD)v20 )
    {
      LOBYTE(v50[0]) = 58;
      WORD1(v50[0]) = 20;
      LOBYTE(v19) = v9 != 0;
      xxxProcessKeyEvent((unsigned __int8 *)v50, 0LL, v19, 0, 0LL, 0LL, -1LL);
      WORD1(v50[0]) = -32748;
      LOBYTE(v21) = v9 != 0;
      LOBYTE(v50[0]) = 58;
      xxxProcessKeyEvent((unsigned __int8 *)v50, 0LL, v21, 0, 0LL, 0LL, -1LL);
    }
    v22 = *(_DWORD *)(W32GetUserSessionState(v20, v17, v19) + 13932);
    LOBYTE(v27) = ~*(_BYTE *)(W32GetUserSessionState(v24, v23, v25) + 15444);
    v29 = (v27 >> 1) & 1;
    if ( ((v22 & 2) == 0) != (_DWORD)v29 )
    {
      LOBYTE(v50[0]) = 69;
      WORD1(v50[0]) = 144;
      LOBYTE(v28) = v9 != 0;
      xxxProcessKeyEvent((unsigned __int8 *)v50, 0LL, v28, 0, 0LL, 0LL, -1LL);
      WORD1(v50[0]) = -32624;
      LOBYTE(v30) = v9 != 0;
      LOBYTE(v50[0]) = 69;
      xxxProcessKeyEvent((unsigned __int8 *)v50, 0LL, v30, 0, 0LL, 0LL, -1LL);
    }
    v31 = *(_DWORD *)(W32GetUserSessionState(v29, v26, v28) + 13932) & 1;
    LOBYTE(v36) = ~*(_BYTE *)(W32GetUserSessionState(v33, v32, v34) + 15444);
    v38 = (v36 >> 3) & 1;
    if ( (v31 ^ 1) != (_DWORD)v38 )
    {
      LOBYTE(v50[0]) = 70;
      WORD1(v50[0]) = 145;
      LOBYTE(v37) = v9 != 0;
      xxxProcessKeyEvent((unsigned __int8 *)v50, 0LL, v37, 0, 0LL, 0LL, -1LL);
      WORD1(v50[0]) = -32623;
      LOBYTE(v39) = v9 != 0;
      LOBYTE(v50[0]) = 70;
      xxxProcessKeyEvent((unsigned __int8 *)v50, 0LL, v39, 0, 0LL, 0LL, -1LL);
    }
    ActiveHKL = GetActiveHKL(v38, v35, v37);
    v43 = 1023LL;
    if ( (ActiveHKL & 0x3FF) == 0x11 )
    {
      v44 = *(_DWORD *)(W32GetUserSessionState(1023LL, v41, v42) + 13932);
      LOBYTE(v48) = ~*(_BYTE *)(W32GetUserSessionState(v46, v45, v47) + 15413);
      v43 = (v48 >> 3) & 1;
      if ( ((v44 & 8) == 0) != (_DWORD)v43 )
      {
        LOBYTE(v50[0]) = 112;
        WORD1(v50[0]) = 21;
        LOBYTE(v42) = v9 != 0;
        xxxProcessKeyEvent((unsigned __int8 *)v50, 0LL, v42, 0, 0LL, 0LL, -1LL);
        WORD1(v50[0]) = -32747;
        LOBYTE(v49) = v9 != 0;
        LOBYTE(v50[0]) = 112;
        xxxProcessKeyEvent((unsigned __int8 *)v50, 0LL, v49, 0, 0LL, 0LL, -1LL);
      }
    }
    *(_DWORD *)(W32GetUserSessionState(v43, v41, v42) + 13932) = 0;
  }
}

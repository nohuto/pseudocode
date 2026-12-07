/*
 * XREFs of SetKeyboardRate
 * Callers:
 *     xxxInitWindowStation
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall SetKeyboardRate(unsigned int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rdi
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rbx
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // r8
  int v13; // ecx
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rdi
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // rbx
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  __int64 v25; // rax
  int v26; // ecx
  __int64 v27; // r8

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v8 = W32GetUserSessionState(v6, v5, v7);
  v12 = *(unsigned __int16 *)(W32GetUserSessionState(v10, v9, v11) + 13858);
  LODWORD(v8) = (a1 & 0x1F) * (*(unsigned __int16 *)(UserSessionState + 13864) - *(unsigned __int16 *)(v8 + 13858));
  *(_WORD *)(W32GetUserSessionState(v13, (138547333 * (unsigned __int64)(unsigned int)v8) >> 32, v12) + 13878) = v12 + (unsigned int)v8 / 0x1F;
  v17 = W32GetUserSessionState(v15, v14, v16);
  v21 = W32GetUserSessionState(v19, v18, v20);
  v25 = W32GetUserSessionState(v23, v22, v24);
  v26 = *(unsigned __int16 *)(v21 + 13860);
  v27 = *(unsigned __int16 *)(v25 + 13860);
  LOWORD(v21) = v27 + ((a1 >> 5) & 3) * (*(unsigned __int16 *)(v17 + 13866) - v26) / 3;
  *(_WORD *)(W32GetUserSessionState(
               v26,
               (2863311531u * (unsigned __int64)(((a1 >> 5) & 3) * (*(unsigned __int16 *)(v17 + 13866) - v26))) >> 32,
               v27)
           + 13880) = v21;
  return IoControl(1LL);
}

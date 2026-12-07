/*
 * XREFs of PackTouchpadSettings
 * Callers:
 *     ?SendSettingsUpdateToContainer@Settings@IVRootDeliver@@YAXAEBUCONTAINER_ID@@@Z
 * Callees:
 *     <none>
 */

_DWORD *__fastcall PackTouchpadSettings(_DWORD *a1, __int64 a2)
{
  _DWORD *v2; // rbx
  _DWORD *UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // r15d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // r12d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // r14d
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // r13d
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // esi
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // ebp
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // edi
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  int v39; // ecx
  _DWORD *result; // rax
  int v41; // [rsp+20h] [rbp-58h]
  int v42; // [rsp+24h] [rbp-54h]
  int v44; // [rsp+88h] [rbp+10h]
  int v45; // [rsp+90h] [rbp+18h]
  int v46; // [rsp+98h] [rbp+20h]

  v2 = a1;
  UserSessionState = (_DWORD *)W32GetUserSessionState(a1, a2);
  v2[6] = UserSessionState[4450];
  v2[7] = UserSessionState[4452];
  v4 = (unsigned int)UserSessionState[4455];
  v2[8] = v4;
  v2[9] = UserSessionState[4456];
  v6 = -__CFSHR__(*(_DWORD *)(W32GetUserSessionState(v5, v4) + 17812), 4);
  v44 = -__CFSHR__(*(_DWORD *)(W32GetUserSessionState(v8, v7) + 17816), 10);
  v11 = -__CFSHR__(*(_DWORD *)(W32GetUserSessionState(v10, v9) + 17812), 2);
  v42 = -(*(_DWORD *)(W32GetUserSessionState(v13, v12) + 17812) & 1);
  v46 = -__CFSHR__(*(_DWORD *)(W32GetUserSessionState(v15, v14) + 17816), 8);
  v45 = -__CFSHR__(*(_DWORD *)(W32GetUserSessionState(v17, v16) + 17816), 9);
  v20 = -__CFSHR__(*(_DWORD *)(W32GetUserSessionState(v19, v18) + 17816), 3);
  v41 = -__CFSHR__(*(_DWORD *)(W32GetUserSessionState(v22, v21) + 17816), 5);
  v25 = -(*(_DWORD *)(W32GetUserSessionState(v24, v23) + 17816) & 1);
  v28 = -__CFSHR__(*(_DWORD *)(W32GetUserSessionState(v27, v26) + 17816), 6);
  v31 = -__CFSHR__(*(_DWORD *)(W32GetUserSessionState(v30, v29) + 17816), 4);
  v34 = -__CFSHR__(*(_DWORD *)(W32GetUserSessionState(v33, v32) + 17812), 5);
  LODWORD(v2) = -__CFSHR__(*(_DWORD *)(W32GetUserSessionState(v36, v35) + 17812), 3);
  v39 = (v41 != 0 ? 0x80 : 0) | (v25 != 0 ? 0x100 : 0) | (v31 != 0 ? 0x400 : 0) | (v46 != 0 ? 0x10 : 0) | (v45 != 0 ? 0x20 : 0) | (v20 != 0 ? 0x40 : 0) | (v28 != 0 ? 0x200 : 0) | (v34 != 0 ? 0x800 : 0) | (v11 != 0 ? 4 : 0) | (v44 != 0 ? 2 : 0) | ((_DWORD)v2 != 0 ? 0x1000 : 0) | (v6 != 0) | ((*(_DWORD *)(W32GetUserSessionState(v38, v37) + 17816) & 0x40) << 7);
  result = a1;
  a1[10] = (v42 != 0 ? 8 : 0) | v39;
  return result;
}

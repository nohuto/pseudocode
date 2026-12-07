/*
 * XREFs of ?PrepareFallbackKeyboardFile@@YAPEAUtagKbdLayer@@PEAUtagKBDFILE@@@Z
 * Callers:
 *     ?LoadKeyboardLayoutFile@@YAPEAUtagKBDFILE@@PEAXIIPEBGPEAGKK@Z
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

struct tagKbdLayer *__fastcall PrepareFallbackKeyboardFile(struct tagKBDFILE *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _OWORD *v4; // rbx
  __int64 v5; // r8
  __int64 UserSessionState; // rax
  struct tagKbdLayer *result; // rax

  v4 = Win32AllocPoolZInitImpl(256LL, 0x68uLL, 1953198933LL);
  if ( v4 )
  {
    UserSessionState = W32GetUserSessionState(v3, v2, v5);
    *v4 = *(_OWORD *)(UserSessionState + 15088);
    v4[1] = *(_OWORD *)(UserSessionState + 15104);
    v4[2] = *(_OWORD *)(UserSessionState + 15120);
    v4[3] = *(_OWORD *)(UserSessionState + 15136);
    v4[4] = *(_OWORD *)(UserSessionState + 15152);
    v4[5] = *(_OWORD *)(UserSessionState + 15168);
    *((_QWORD *)v4 + 12) = *(_QWORD *)(UserSessionState + 15184);
  }
  *((_QWORD *)a1 + 3) = v4;
  result = (struct tagKbdLayer *)v4;
  *((_QWORD *)a1 + 6) = 0LL;
  return result;
}

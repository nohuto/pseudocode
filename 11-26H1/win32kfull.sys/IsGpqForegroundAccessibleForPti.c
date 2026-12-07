/*
 * XREFs of ?IsGpqForegroundAccessibleForPti@@YAHPEAUtagTHREADINFO@@H@Z
 * Callers:
 *     ?IsGpqForegroundAccessibleCurrent@@YAHH@Z
 *     ?zzzSetCursorPos@@YA_NHH@Z
 *     CheckCursorClipAccess
 *     EditionIsGpqForegroundAccessibleCurrent
 * Callees:
 *     ?IsGpqForegroundAccessibleExplicit@@YAHHPEAUtagTHREADINFO@@UtagUIPI_INFO@@H@Z
 */

__int64 __fastcall IsGpqForegroundAccessibleForPti(struct tagTHREADINFO *a1, unsigned int a2)
{
  __int64 v2; // r9
  __int64 v3; // xmm0_8
  int v4; // eax
  __int64 v5; // r9
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+28h] [rbp-10h]

  v2 = *((_QWORD *)a1 + 57);
  v3 = *(_QWORD *)(v2 + 304);
  v4 = *(_DWORD *)(v2 + 312);
  v5 = *(_DWORD *)(v2 + 12) & 0x80000000;
  v7 = v3;
  v8 = v4;
  return IsGpqForegroundAccessibleExplicit(a2, a1, (__int64)&v7, v5);
}

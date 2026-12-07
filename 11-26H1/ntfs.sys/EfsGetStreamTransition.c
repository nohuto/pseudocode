/*
 * XREFs of EfsGetStreamTransition
 * Callers:
 *     <none>
 * Callees:
 *     EfsGetFileAndStreamTransition
 */

__int64 __fastcall EfsGetStreamTransition(_DWORD *a1, __int64 a2, const UNICODE_STRING *a3, _DWORD *a4, _QWORD *a5)
{
  __int64 v6[3]; // [rsp+30h] [rbp-18h] BYREF

  LODWORD(v6[0]) = 0;
  return EfsGetFileAndStreamTransition(a1, a2, a3, v6, a4, a5, v6[0]);
}

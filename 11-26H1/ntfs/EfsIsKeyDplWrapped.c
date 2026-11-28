/*
 * XREFs of EfsIsKeyDplWrapped @ 0x1401F12B8
 * Callers:
 *     EfsOpenFile @ 0x1401F1310 (EfsOpenFile.c)
 * Callees:
 *     <none>
 */

bool __fastcall EfsIsKeyDplWrapped(__int64 **a1)
{
  __int64 v1; // rcx
  int v2; // edx

  v1 = **a1;
  v2 = *(_DWORD *)(v1 + 4);
  return (v2 == 26126 || ((v2 - 26128) & 0x9FFFFFFF) == 0 && v2 != 1610638864)
      && *(_DWORD *)(v1 + 80) == 1
      && *(_DWORD *)(v1 + 100)
      && *(_QWORD *)(v1 + 88) == -1LL;
}

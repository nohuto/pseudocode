/*
 * XREFs of MiClearNonPagedPtesSlow
 * Callers:
 *     MiClearNonPagedPtes
 * Callees:
 *     memset_0
 *     MiBeginDeleteNonPagedPtes
 *     MiFinishDeleteNonPagedPtes
 *     MiWalkPageTables
 */

__int64 __fastcall MiClearNonPagedPtesSlow(unsigned __int64 *a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  _OWORD v10[3]; // [rsp+30h] [rbp-128h] BYREF
  __int64 v11; // [rsp+60h] [rbp-F8h]
  __int64 v12[29]; // [rsp+70h] [rbp-E8h] BYREF

  memset_0(v12, 0, 0xB8uLL);
  v11 = 0LL;
  v12[23] = (__int64)v10;
  memset(v10, 0, sizeof(v10));
  MiBeginDeleteNonPagedPtes(v12, (__int64)a1, a2, a3, a4, a5, 0LL);
  MiWalkPageTables((__int64)v12);
  return MiFinishDeleteNonPagedPtes(a1, (__int64)v12, 0);
}

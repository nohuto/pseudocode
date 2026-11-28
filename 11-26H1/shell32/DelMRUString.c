/*
 * XREFs of DelMRUString @ 0x18057B39C
 * Callers:
 *     ?ClearMRU@CACLMRU@@UEAAJXZ @ 0x180465620 (-ClearMRU@CACLMRU@@UEAAJXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DelMRUString(__int64 a1, unsigned int a2)
{
  __int64 (__fastcall *v2)(__int64, _QWORD); // rax

  v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_180724310;
  if ( qword_180724310 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180724310, (const CHAR *)0x9C);
    v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_180724310;
  }
  if ( v2 )
    return v2(a1, a2);
  else
    return 0xFFFFFFFFLL;
}

/*
 * XREFs of AddMRUStringW @ 0x18057B274
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180313E00 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?AddMRUString@CACLMRU@@UEAAJPEBG@Z @ 0x1804655C0 (-AddMRUString@CACLMRU@@UEAAJPEBG@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AddMRUStringW(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax

  v2 = (__int64 (__fastcall *)(__int64, __int64))qword_180724308;
  if ( qword_180724308 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180724308, (const CHAR *)0x191);
    v2 = (__int64 (__fastcall *)(__int64, __int64))qword_180724308;
  }
  if ( v2 )
    return v2(a1, a2);
  else
    return 0xFFFFFFFFLL;
}

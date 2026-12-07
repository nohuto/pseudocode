/*
 * XREFs of AddMRUStringW
 * Callers:
 *     ?AddMRUString@CACLMRU@@UEAAJPEBG@Z
 *     ?OKPushed@CRunDlg@@AEAAHXZ
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    return v2(a1, a2);
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}

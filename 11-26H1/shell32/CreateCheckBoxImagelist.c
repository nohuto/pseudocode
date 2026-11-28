/*
 * XREFs of CreateCheckBoxImagelist @ 0x18057B2D0
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x180236708 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x18043631C (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 (__fastcall *__fastcall CreateCheckBoxImagelist(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4))(_QWORD, const WCHAR *, __int64, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, const WCHAR *, __int64, _QWORD); // rax

  result = (__int64 (__fastcall *)(_QWORD, const WCHAR *, __int64, _QWORD))qword_1807242B8;
  if ( qword_1807242B8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1807242B8, (const CHAR *)0x12);
    result = (__int64 (__fastcall *)(_QWORD, const WCHAR *, __int64, _QWORD))qword_1807242B8;
  }
  if ( result )
    return (__int64 (__fastcall *)(_QWORD, const WCHAR *, __int64, _QWORD))result(0LL, L"Button", 3LL, a4);
  return result;
}

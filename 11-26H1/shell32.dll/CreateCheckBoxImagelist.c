/*
 * XREFs of CreateCheckBoxImagelist
 * Callers:
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    return (__int64 (__fastcall *)(_QWORD, const WCHAR *, __int64, _QWORD))result(0LL, L"Button", 3LL, a4);
  }
  return result;
}

/*
 * XREFs of ExtractClassKey @ 0x1800C3E40
 * Callers:
 *     BaseRegCreateKeyInternal @ 0x1800C3FCC (BaseRegCreateKeyInternal.c)
 *     BaseRegOpenKeyInternal @ 0x1800C44F4 (BaseRegOpenKeyInternal.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800C5410 (BaseRegDeleteKeyExInternal.c)
 * Callees:
 *     OpenClassesRootInternal @ 0x18004DD70 (OpenClassesRootInternal.c)
 */

__int64 __fastcall ExtractClassKey(HANDLE *a1, __int16 *a2, __int64 a3)
{
  int v6; // edi
  __int64 v7; // rcx
  __int16 v8; // cx
  unsigned __int16 v9; // ax
  __int64 result; // rax
  ULONG ResultLength; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  if ( (unsigned __int16)*a2 < 0xEu )
    return 0LL;
  if ( _wcsnicmp(*((const wchar_t **)a2 + 1), L"Classes\\", 7uLL)
    || (unsigned __int16)*a2 > 0xEu && *(_WORD *)(*((_QWORD *)a2 + 1) + 14LL) != 92 )
  {
    v6 = 1;
    if ( (unsigned __int16)*a2 < 0x20u
      || _wcsnicmp(*((const wchar_t **)a2 + 1), L"Software\\Classes\\", 0x10uLL)
      || (unsigned __int16)*a2 > 0x20u && *(_WORD *)(*((_QWORD *)a2 + 1) + 32LL) != 92 )
    {
      return 0LL;
    }
  }
  if ( NtQueryKey(*a1, KeyNameInformation, &dword_1801B8FA8, 0x3Eu, &ResultLength) < 0
    || dword_1801B8FA8 != (unsigned __int16)word_18019176C[v6]
    || _wcsnicmp(&String1, off_180191748[v6], (unsigned __int16)word_180191770[v6])
    || !Handle && OpenClassesRootInternal(v7, 0x2000000u, &Handle, a3) )
  {
    return 0LL;
  }
  v8 = *a2;
  v9 = word_180191768[v6];
  if ( (unsigned __int16)*a2 > v9 )
  {
    a2[1] -= v9;
    *a2 = v8 - v9;
    *((_QWORD *)a2 + 1) += 2 * ((unsigned __int64)v9 >> 1);
  }
  else
  {
    *a2 = 0;
  }
  result = 1LL;
  *a1 = Handle;
  return result;
}

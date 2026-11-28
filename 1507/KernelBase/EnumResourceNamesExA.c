/*
 * XREFs of EnumResourceNamesExA @ 0x1800BA6D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseDllFreeResourceId @ 0x180010A70 (BaseDllFreeResourceId.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     EnumResourceNamesInternal @ 0x18005E89C (EnumResourceNamesInternal.c)
 *     BaseDllMapResourceIdA @ 0x1800C3290 (BaseDllMapResourceIdA.c)
 */

BOOL __stdcall EnumResourceNamesExA(
        HMODULE hModule,
        LPCSTR lpType,
        ENUMRESNAMEPROCA lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  WCHAR *v9; // rax
  char *v10; // rdi
  int v12; // ebx

  v9 = (WCHAR *)BaseDllMapResourceIdA(lpType);
  v10 = (char *)v9;
  if ( v9 == (WCHAR *)-1LL )
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  else
  {
    v12 = EnumResourceNamesInternal(
            (__int64)hModule,
            v9,
            (unsigned int (__fastcall *)(__int64, WCHAR *, __int64, __int64))lpEnumFunc,
            lParam,
            dwFlags,
            LangId,
            1);
    BaseDllFreeResourceId(v10);
    return v12;
  }
}

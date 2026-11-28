/*
 * XREFs of GetResourceDirectory @ 0x18005F774
 * Callers:
 *     EnumResourceNamesInternal @ 0x18005E89C (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x1800714F8 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800BA7B4 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetResourceDirectory(void *a1, __int64 a2, char a3, ULONG *a4, _QWORD *a5)
{
  _QWORD *v7; // rbx
  __int64 result; // rax
  PVOID v9; // rax
  char v10; // [rsp+40h] [rbp+8h] BYREF

  if ( !a1 )
    return 3221225485LL;
  v7 = a5;
  if ( !a5 )
    return 3221225485LL;
  if ( (a3 & 8) == 0 )
  {
    v9 = RtlImageDirectoryEntryToData(a1, 1u, 2u, a4);
    *v7 = v9;
    return v9 == 0LL ? 0xC0000089 : 0;
  }
  if ( !a2 )
    return 3221225485LL;
  result = LdrpResGetResourceDirectory(a1, a2, 4096LL, a5, &v10);
  if ( (_DWORD)result == -1073741686 )
    return LdrpResGetResourceDirectory(a1, a2, 0LL, v7, &v10);
  return result;
}

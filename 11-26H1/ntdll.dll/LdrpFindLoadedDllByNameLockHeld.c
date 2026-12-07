/*
 * XREFs of LdrpFindLoadedDllByNameLockHeld
 * Callers:
 *     LdrpFastpthReloadedDll
 *     LdrpFindExistingModule
 *     LdrpFindLoadedDll
 *     LdrpFindLoadedDllByName
 *     LdrpFindLoadedDllInternal
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpLoadKnownDll
 *     LdrpMapDllSearchPath
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     RtlEqualUnicodeString
 */

__int64 __fastcall LdrpFindLoadedDllByNameLockHeld(
        PCUNICODE_STRING String1,
        PCUNICODE_STRING a2,
        char a3,
        _QWORD *a4,
        int a5)
{
  BOOLEAN v6; // r10
  volatile signed __int32 **v7; // r14
  int v10; // esi
  volatile signed __int32 *i; // rbx
  __int64 v12; // rcx

  v6 = 0;
  v7 = (volatile signed __int32 **)((char *)&LdrpHashTable + 16 * (a5 & 0x1F));
  v10 = a3 & 8;
  for ( i = *v7; i != (volatile signed __int32 *)v7; i = *(volatile signed __int32 **)i )
  {
    if ( a5 == *((_DWORD *)i + 38) && (!v10 || (*(i - 2) & 1) != 0) )
    {
      if ( a2 )
      {
        v6 = RtlEqualUnicodeString(a2, (PCUNICODE_STRING)(i - 10), 1u);
        if ( v6 )
        {
          goto LABEL_9;
        }
      }
      else
      {
        if ( (*(i - 2) & 0x10000000) == 0 && RtlEqualUnicodeString(String1, (PCUNICODE_STRING)(i - 6), 1u) )
        {
          v6 = 1;
LABEL_9:
          v12 = *((_QWORD *)i + 5);
          if ( *(_DWORD *)(v12 + 24) != -1 && (*(_DWORD *)(*(_QWORD *)v12 - 56LL) & 0x20) == 0 )
          {
            _InterlockedIncrement(i + 41);
          }
          *a4 = i - 28;
          return v6 == 0 ? 0xC0000135 : 0;
        }
        v6 = 0;
      }
    }
  }
  return v6 == 0 ? 0xC0000135 : 0;
}

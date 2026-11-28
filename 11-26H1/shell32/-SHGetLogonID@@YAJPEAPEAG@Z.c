/*
 * XREFs of ?SHGetLogonID@@YAJPEAPEAG@Z @ 0x180146CA0
 * Callers:
 *     ?_CreateSharedHandleACL@@YAJHKPEAPEAX@Z @ 0x1800EC76C (-_CreateSharedHandleACL@@YAJHKPEAPEAX@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_GROUPS@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_GROUPS@@@Z @ 0x180146D54 (--$SHQueryToken@U_TOKEN_GROUPS@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_GROUPS@@@Z.c)
 */

__int64 __fastcall SHGetLogonID(LPWSTR *StringSid, __int64 a2, __int64 a3)
{
  signed int v4; // ebx
  HLOCAL v5; // rdi
  unsigned int i; // eax
  signed int LastError; // eax
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  *StringSid = 0LL;
  hMem = 0LL;
  v4 = SHQueryToken<_TOKEN_GROUPS>(StringSid, a2, a3, &hMem);
  if ( v4 >= 0 )
  {
    v5 = hMem;
    v4 = -2147467259;
    for ( i = 0; i < *(_DWORD *)hMem; ++i )
    {
      if ( (*((_DWORD *)hMem + 4 * i + 4) & 0xC0000000) != 0 )
      {
        if ( ConvertSidToStringSidW(*((PSID *)hMem + 2 * i + 1), StringSid) )
        {
          v4 = 0;
        }
        else
        {
          LastError = GetLastError();
          v4 = LastError;
          if ( LastError > 0 )
            v4 = (unsigned __int16)LastError | 0x80070000;
        }
        break;
      }
    }
    LocalFree(v5);
  }
  return (unsigned int)v4;
}

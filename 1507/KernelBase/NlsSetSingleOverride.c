/*
 * XREFs of NlsSetSingleOverride @ 0x18009E4D0
 * Callers:
 *     NlsClearUserOverrides @ 0x18009E2C0 (NlsClearUserOverrides.c)
 * Callees:
 *     GetCalendarInfoWorker @ 0x18000D178 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x18001B9F0 (GetLocaleInfoHelper.c)
 *     OpenRegistryInternationalKey @ 0x180067494 (OpenRegistryInternationalKey.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     SetLocaleInfoHelper @ 0x18009EF3C (SetLocaleInfoHelper.c)
 *     DeleteRegValue @ 0x1800A7DB8 (DeleteRegValue.c)
 */

NTSTATUS __fastcall NlsSetSingleOverride(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // edx
  int v6; // r9d
  NTSTATUS result; // eax
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  HANDLE Handle; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t v16[80]; // [rsp+50h] [rbp-B8h] BYREF

  if ( a2 - 31 > 1 && a2 != 4102
    || (v5 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 40)
                                 + 2LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 32) + 124LL) + 1)),
        v5 == 1) )
  {
    result = GetLocaleInfoHelper(a1, a2 | 0x80000000, v16, 80);
  }
  else
  {
    switch ( a2 )
    {
      case 0x1Fu:
        v6 = 5;
        break;
      case 0x20u:
        v6 = 6;
        break;
      case 0x1006u:
        v6 = 47;
        break;
      default:
        v6 = (int)Handle;
        break;
    }
    result = GetCalendarInfoWorker(a1, v5, a3, v6 | 0x80000000, v16, 80, 0LL);
  }
  if ( result )
  {
    result = SetLocaleInfoHelper(a1, a2, v16);
    if ( !result )
    {
      if ( a2 > 0x17 )
      {
        v12 = a2 - 24;
        if ( !v12 )
          goto LABEL_32;
        v13 = v12 - 16;
        if ( !v13 )
          goto LABEL_32;
        v14 = v13 - 1;
        if ( !v14 || v14 - 39 <= 1 )
          goto LABEL_32;
      }
      else if ( a2 == 23
             || (v8 = a2 - 14) == 0
             || (v9 = v8 - 1) == 0
             || (v10 = v9 - 1) == 0
             || (v11 = v10 - 4) == 0
             || v11 == 2 )
      {
LABEL_32:
        Handle = 0LL;
        result = OpenRegistryInternationalKey(&Handle, 0x2001Fu);
        if ( result )
        {
          DeleteRegValue(Handle);
          return NtClose(Handle);
        }
      }
    }
  }
  return result;
}

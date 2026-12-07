/*
 * XREFs of InitializeDefaultFamilyFonts
 * Callers:
 *     GrepFontSubSystemInitialize
 * Callees:
 *     ?bQueryValueKey@@YAHPEBGPEAXPEAU_KEY_VALUE_PARTIAL_INFORMATION@@K@Z
 *     ?GrepGetRegKeyCommon@@YAJPEAPEAXKPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 *     PALLOCMEM
 */

int InitializeDefaultFamilyFonts()
{
  int result; // eax
  __int64 v1; // rcx
  __int64 v2; // rbx
  char *v3; // rbp
  void **v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rdx
  unsigned __int16 *v7; // rax
  __int64 v8; // rbx
  char *v9; // rax
  HANDLE Handle; // [rsp+20h] [rbp-88h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+30h] [rbp-78h] BYREF
  int v12; // [rsp+34h] [rbp-74h]
  char v13[84]; // [rsp+3Ch] [rbp-6Ch] BYREF

  Handle = 0LL;
  result = GrepGetRegKeyCommon(
             &Handle,
             0x20019u,
             L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\FontMapper\\FamilyDefaults");
  if ( result >= 0 )
  {
    v2 = *(_QWORD *)(W32GetSessionState(v1) + 96) + 4864LL;
    memset_0(KeyValueInformation, 0, 0x54uLL);
    v3 = (char *)&unk_14035E808 - v2;
    v4 = (void **)(v2 + 14856);
    v5 = 6LL;
    do
    {
      if ( bQueryValueKey(*(PCWSTR *)&v3[(_QWORD)v4 - 14856], Handle, KeyValueInformation, 0x54u) && v12 == 1 )
      {
        v6 = 33LL;
        v7 = (unsigned __int16 *)v13;
        do
        {
          if ( !*v7 )
          {
            break;
          }
          ++v7;
          --v6;
        }
        while ( v6 );
        v8 = (33 - v6) & -(__int64)(v6 != 0);
        if ( v6 )
        {
          v9 = (char *)PALLOCMEM(2 * (int)v8 + 2, 1717855815LL);
          *v4 = v9;
          if ( v9 )
          {
            if ( (int)StringCchCopyW(v9, v8 + 1, v13) < 0 )
            {
              Win32FreePool(*v4);
              *v4 = 0LL;
            }
          }
        }
      }
      ++v4;
      --v5;
    }
    while ( v5 );
    return ZwClose(Handle);
  }
  return result;
}

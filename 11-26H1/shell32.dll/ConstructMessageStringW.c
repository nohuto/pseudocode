/*
 * XREFs of ConstructMessageStringW
 * Callers:
 *     ShellConstructMessageStringW
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall ConstructMessageStringW(HINSTANCE a1, const WCHAR *a2, va_list *a3)
{
  int v4; // esi
  __int64 v5; // rdi
  WCHAR *v6; // rax
  PWSTR v7; // rbx
  __int64 v8; // rcx
  WCHAR *v9; // rdx
  WCHAR *v10; // rcx
  WCHAR lpBuffer[8]; // [rsp+40h] [rbp-458h] BYREF
  WCHAR Buffer[520]; // [rsp+50h] [rbp-448h] BYREF

  *(_QWORD *)lpBuffer = 0LL;
  if ( a2 )
  {
    if ( (unsigned __int64)a2 >= 0x10000 )
    {
      v7 = StrDupW(a2);
      if ( !v7 )
      {
        return *(_QWORD *)lpBuffer;
      }
LABEL_12:
      if ( *v7 )
      {
        FormatMessageW(0x500u, v7, 0, 0, lpBuffer, 0, a3);
      }
      else
      {
        *(_QWORD *)lpBuffer = v7;
        v7 = 0LL;
      }
LABEL_14:
      LocalFree(v7);
      return *(_QWORD *)lpBuffer;
    }
    v4 = LoadStringW(a1, (unsigned __int16)a2, Buffer, 514) + 1;
    if ( v4 > 0 )
    {
      v5 = v4;
      v6 = (WCHAR *)LocalAlloc(0x40u, 2LL * v4);
      v7 = v6;
      if ( v6 )
      {
        v8 = 2147483646LL;
        v9 = Buffer;
        do
        {
          if ( !v8 )
          {
            break;
          }
          if ( !*v9 )
          {
            break;
          }
          *v6++ = *v9++;
          --v8;
          --v5;
        }
        while ( v5 );
        v10 = v6 - 1;
        if ( v5 )
        {
          v10 = v6;
        }
        *v10 = 0;
        if ( !v5 )
        {
          goto LABEL_14;
        }
        goto LABEL_12;
      }
    }
  }
  return *(_QWORD *)lpBuffer;
}

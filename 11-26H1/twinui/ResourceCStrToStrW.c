/*
 * XREFs of ResourceCStrToStrW @ 0x18037A6C0
 * Callers:
 *     ConstructMessageStringW @ 0x18037A634 (ConstructMessageStringW.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

PWSTR __fastcall ResourceCStrToStrW(HINSTANCE a1, const WCHAR *a2)
{
  _WORD *v2; // rbx
  int v3; // eax
  __int64 v4; // rdi
  __int64 v5; // rax
  _WORD *v6; // rcx
  __int16 v7; // r8
  _WORD *v8; // rax
  WCHAR Buffer[520]; // [rsp+20h] [rbp-428h] BYREF

  v2 = 0LL;
  if ( a2 )
  {
    if ( (unsigned __int64)a2 >= 0x10000 )
    {
      return StrDupW(a2);
    }
    else
    {
      v3 = LoadStringW(a1, (unsigned __int16)a2, Buffer, 514) + 1;
      if ( v3 > 0 )
      {
        v4 = v3;
        v2 = LocalAlloc(0x40u, 2LL * v3);
        if ( v2 )
        {
          v5 = 2147483646LL;
          v6 = v2;
          do
          {
            if ( !v5 )
              break;
            v7 = *(_WORD *)((char *)v6 + (char *)Buffer - (char *)v2);
            if ( !v7 )
              break;
            *v6 = v7;
            --v5;
            ++v6;
            --v4;
          }
          while ( v4 );
          v8 = v6 - 1;
          if ( v4 )
            v8 = v6;
          *v8 = 0;
          if ( !v4 )
          {
            LocalFree(v2);
            return 0LL;
          }
        }
      }
    }
  }
  return v2;
}

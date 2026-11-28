/*
 * XREFs of ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z @ 0x18011CC8C
 * Callers:
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x18011CA78 (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

char __fastcall TraceLoggingCorrelationVector::ValidateImpl(const char *a1, char a2)
{
  int v4; // ecx
  char *v5; // r8
  char v7; // bp
  unsigned __int64 v8; // rsi
  bool v9; // cc
  unsigned __int64 i; // rbx
  __int64 v11; // rdx
  unsigned __int64 v12; // r14
  char *v13; // rax
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  char String[8]; // [rsp+20h] [rbp-48h] BYREF
  __int16 v20; // [rsp+28h] [rbp-40h]
  char v21; // [rsp+2Ah] [rbp-3Eh]

  v5 = (char *)(strchr(a1, 46) - a1);
  if ( v5 == (char *)22 )
  {
    v7 = 2;
  }
  else
  {
    if ( v5 != (char *)16 )
      return 0;
    v7 = 1;
  }
  if ( !a2 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a1[v8] );
    if ( v7 == 1 )
      v9 = v8 <= 0x41;
    else
      v9 = v8 <= 0x81;
    if ( v9 )
    {
      for ( i = 0LL; i < (unsigned __int64)v5; ++i )
      {
        LOBYTE(v4) = a1[i];
        if ( (unsigned __int8)(v4 - 43) <= 0x2Fu )
        {
          v11 = 0xFFFFFFC07FF1LL;
          if ( _bittest64(&v11, (unsigned int)(v4 - 43)) )
            continue;
        }
        if ( (unsigned __int8)(v4 - 97) > 0x19u )
          return 0;
      }
      while ( a1[i] == 46 )
      {
        v12 = i + 1;
        if ( i + 1 >= v8 )
          break;
        *(_QWORD *)String = 0LL;
        v20 = 0;
        v21 = 0;
        v13 = strchr(&a1[v12], 46);
        v14 = v13 ? v13 - a1 : v8;
        v15 = v14 - v12;
        if ( v15 >= 0xB )
          break;
        _o_strncpy_s(String, 11LL, &a1[v12], v15);
        _o__set_errno(0LL);
        if ( !strtol(String, 0LL, 10) && String[0] != 48 && String[1] )
          break;
        if ( *(_DWORD *)_o__errno(v17, v16, v18) == 34 )
          break;
        i += v15 + 1;
        if ( i >= v8 )
          return v7;
      }
    }
    return 0;
  }
  return v7;
}

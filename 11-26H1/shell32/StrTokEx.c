/*
 * XREFs of StrTokEx @ 0x1802BBF3C
 * Callers:
 *     ProcessAutoexec @ 0x1802BBA44 (ProcessAutoexec.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1802AA970 (__report_rangecheckfailure.c)
 */

_BYTE *__fastcall StrTokEx(_BYTE **a1, unsigned __int8 *a2)
{
  _BYTE *v2; // r9
  _BYTE *result; // rax
  int i; // ecx
  __int64 v7; // rax
  unsigned int v8; // r8d
  _BYTE *v9; // r11
  _BYTE *v10; // r10
  _BYTE v11[32]; // [rsp+20h] [rbp-38h]

  v2 = *a1;
  if ( !*a1 )
    return 0LL;
  for ( i = 0; i < 32; ++i )
  {
    if ( (unsigned int)i >= 0x20 )
      _report_rangecheckfailure();
    v7 = i;
    v11[v7] = 0;
  }
  do
  {
    v8 = *a2++;
    v11[(unsigned __int64)v8 >> 3] |= 1 << (v8 & 7);
  }
  while ( (_BYTE)v8 );
  while ( ((unsigned __int8)(1 << (*v2 & 7)) & v11[(unsigned __int64)(unsigned __int8)*v2 >> 3]) != 0 && *v2 )
    ++v2;
  v9 = v2;
  v10 = v2;
  while ( *v2 )
  {
    if ( ((unsigned __int8)(1 << (*v2 & 7)) & v11[(unsigned __int64)(unsigned __int8)*v2 >> 3]) != 0 )
    {
      *v2++ = 0;
      break;
    }
    ++v2;
  }
  result = 0LL;
  *a1 = v2;
  if ( v10 != v2 )
    return v9;
  return result;
}

/*
 * XREFs of ?StrStrIInternal@CString@@CAPEBGPEBG0H@Z @ 0x1800CFDA4
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800C9CF4 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 */

const unsigned __int16 *__fastcall CString::StrStrIInternal(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  __int64 v3; // rax
  int v4; // ebx
  unsigned int v5; // esi

  if ( !a1 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_ccaf22d8b16d70f01dee0ddb44f23012_Traceguids);
    return 0LL;
  }
  v3 = -1LL;
  do
    ++v3;
  while ( a1[v3] );
  if ( (unsigned int)v3 < 7 )
    return 0LL;
  v4 = 0;
  v5 = v3 - 7;
  while ( _wcsnicmp(&a1[v4], L"Checked", 7uLL) )
  {
    if ( ++v4 > v5 )
      return 0LL;
  }
  return &a1[v4];
}

/*
 * XREFs of UpcaseUnicodeToUTF8NHelper
 * Callers:
 *     RtlDnsHostNameToComputerName
 *     RtlUpcaseUnicodeToOemN
 * Callees:
 *     __security_check_cookie
 *     RtlUnicodeToUTF8N
 */

__int64 __fastcall UpcaseUnicodeToUTF8NHelper(
        PCHAR UTF8StringDestination,
        ULONG UTF8StringMaxByteCount,
        _DWORD *a3,
        __int64 a4,
        unsigned int a5)
{
  unsigned int v5; // r13d
  int v7; // ebp
  _DWORD *v9; // r14
  __int64 result; // rax
  unsigned int v13; // edi
  __int64 v14; // r14
  __int64 v15; // r10
  unsigned __int64 v16; // rax
  ULONG UTF8StringActualByteCount; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v18; // [rsp+38h] [rbp-E0h]
  _DWORD *v19; // [rsp+40h] [rbp-D8h]
  WCHAR UnicodeStringSource[64]; // [rsp+50h] [rbp-C8h] BYREF

  v5 = 0;
  v7 = 0;
  v18 = qword_1801C3038;
  v9 = a3;
  v19 = a3;
  while ( a5 && UTF8StringMaxByteCount )
  {
    UTF8StringActualByteCount = 0;
    if ( a5 >= 0x40 )
    {
      v13 = 64;
      if ( a5 != 64 && (unsigned int)*(unsigned __int16 *)(a4 + 126) - 55296 <= 0x3FF )
      {
        v13 = 63;
      }
    }
    else
    {
      v13 = a5;
    }
    v14 = v18;
    v15 = 0LL;
    do
    {
      v16 = *(unsigned __int16 *)(a4 + 2 * v15);
      if ( (unsigned int)v16 >= 0x61 )
      {
        if ( (unsigned int)v16 > 0x7A )
        {
          if ( v14 && (unsigned __int16)v16 >= 0xC0u )
          {
            LOWORD(v16) = *(_WORD *)(v14
                                   + 2
                                   * ((v16 & 0xF)
                                    + *(unsigned __int16 *)(v14
                                                          + 2LL
                                                          * (((unsigned __int8)v16 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(v14 + 2 * (v16 >> 8))))))
                        + v16;
          }
        }
        else
        {
          LOWORD(v16) = v16 - 32;
        }
      }
      UnicodeStringSource[v15] = v16;
      v15 = (unsigned int)(v15 + 1);
    }
    while ( (unsigned int)v15 < v13 );
    v9 = v19;
    if ( RtlUnicodeToUTF8N(
           UTF8StringDestination,
           UTF8StringMaxByteCount,
           &UTF8StringActualByteCount,
           UnicodeStringSource,
           2 * v13) < 0 )
    {
      v7 += UTF8StringActualByteCount;
      v5 = -2147483643;
      break;
    }
    UTF8StringDestination += UTF8StringActualByteCount;
    UTF8StringMaxByteCount -= UTF8StringActualByteCount;
    v7 += UTF8StringActualByteCount;
    a5 -= v13;
    a4 += 2LL * v13;
  }
  result = v5;
  if ( v9 )
  {
    *v9 = v7;
  }
  return result;
}

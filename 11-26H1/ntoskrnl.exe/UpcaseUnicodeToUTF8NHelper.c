/*
 * XREFs of UpcaseUnicodeToUTF8NHelper
 * Callers:
 *     RtlUpcaseUnicodeStringToCountedOemString
 *     RtlUpcaseUnicodeToMultiByteN
 *     RtlUpcaseUnicodeToOemN
 * Callees:
 *     __security_check_cookie
 *     PsGetCurrentServerSiloGlobals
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
  int v6; // ebp
  _DWORD *v8; // r14
  unsigned int v12; // edi
  __int64 v13; // r14
  __int64 v14; // r10
  unsigned __int64 v15; // rax
  __int64 result; // rax
  ULONG UTF8StringActualByteCount; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v18; // [rsp+38h] [rbp-E0h]
  _DWORD *v19; // [rsp+40h] [rbp-D8h]
  WCHAR UnicodeStringSource[64]; // [rsp+50h] [rbp-C8h] BYREF

  v5 = 0;
  v19 = a3;
  v6 = 0;
  v8 = a3;
  v18 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
  while ( a5 && UTF8StringMaxByteCount )
  {
    UTF8StringActualByteCount = 0;
    if ( a5 >= 0x40 )
    {
      v12 = 64;
      if ( a5 != 64 && (unsigned int)*(unsigned __int16 *)(a4 + 126) - 55296 <= 0x3FF )
      {
        v12 = 63;
      }
    }
    else
    {
      v12 = a5;
    }
    v13 = v18;
    v14 = 0LL;
    do
    {
      v15 = *(unsigned __int16 *)(a4 + 2 * v14);
      if ( (unsigned int)v15 >= 0x61 )
      {
        if ( (unsigned int)v15 > 0x7A )
        {
          if ( v13 && (unsigned __int16)v15 >= 0xC0u )
          {
            LOWORD(v15) = *(_WORD *)(v13
                                   + 2
                                   * ((v15 & 0xF)
                                    + *(unsigned __int16 *)(v13
                                                          + 2LL
                                                          * (((unsigned __int8)v15 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(v13 + 2 * (v15 >> 8))))))
                        + v15;
          }
        }
        else
        {
          LOWORD(v15) = v15 - 32;
        }
      }
      UnicodeStringSource[v14] = v15;
      v14 = (unsigned int)(v14 + 1);
    }
    while ( (unsigned int)v14 < v12 );
    v8 = v19;
    if ( RtlUnicodeToUTF8N(
           UTF8StringDestination,
           UTF8StringMaxByteCount,
           &UTF8StringActualByteCount,
           UnicodeStringSource,
           2 * v12) < 0 )
    {
      v6 += UTF8StringActualByteCount;
      v5 = -2147483643;
      break;
    }
    UTF8StringDestination += UTF8StringActualByteCount;
    UTF8StringMaxByteCount -= UTF8StringActualByteCount;
    v6 += UTF8StringActualByteCount;
    a5 -= v12;
    a4 += 2LL * v12;
  }
  result = v5;
  if ( v8 )
  {
    *v8 = v6;
  }
  return result;
}

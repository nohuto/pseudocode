/*
 * XREFs of AuthzBasepCopyoutInternalSecurityAttributeValues
 * Callers:
 *     AuthzBasepCopyoutInternalSecurityAttributes
 * Callees:
 *     AuthzBasepProbeAndInsertTailList
 *     memmove
 *     RtlCopyUnicodeString
 */

__int64 __fastcall AuthzBasepCopyoutInternalSecurityAttributeValues(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        _DWORD *a5)
{
  unsigned __int64 v5; // rbp
  int v6; // r14d
  unsigned __int64 v9; // rdi
  wchar_t *v10; // rbx
  __int64 *v11; // rcx
  __int64 result; // rax
  __int64 *v13; // rsi
  __int64 v14; // rax
  wchar_t *v15; // r15
  __int64 v16; // rcx
  __int64 v17; // rax
  size_t v18; // r8
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-58h] BYREF

  v5 = a3 + a4;
  v6 = a3;
  DestinationString = 0LL;
  if ( v5 >= a3 )
  {
    v9 = (a3 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v10 = (wchar_t *)(v9 + (unsigned int)(*(_DWORD *)(a1 + 60) << 6));
    *a5 = 0;
    if ( (unsigned __int64)v10 <= v5 )
    {
      v11 = (__int64 *)(a1 + 72);
      result = 0LL;
      v13 = *(__int64 **)(a1 + 72);
      while ( 1 )
      {
        if ( v13 == v11 )
        {
          *a5 = (_DWORD)v10 - v6;
          return result;
        }
        *(_DWORD *)(v9 + 32) = 0;
        if ( *(_WORD *)(a1 + 48) == 1 || *(_WORD *)(a1 + 48) == 2 )
        {
          break;
        }
        if ( *(_WORD *)(a1 + 48) == 3 )
        {
          v14 = *((unsigned __int16 *)v13 + 20);
          v15 = (wchar_t *)((char *)v10 + v14);
          if ( (unsigned __int64)v10 + v14 > v5 )
          {
            return 2147483653LL;
          }
          *(_QWORD *)&DestinationString.Length = 0LL;
          DestinationString.MaximumLength = v14;
          DestinationString.Buffer = v10;
          RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(v13 + 5));
          *(UNICODE_STRING *)(v9 + 40) = DestinationString;
        }
        else if ( *(_WORD *)(a1 + 48) == 4 )
        {
          v16 = *((unsigned __int16 *)v13 + 24);
          v15 = (wchar_t *)((char *)v10 + v16);
          if ( (unsigned __int64)v10 + v16 > v5 )
          {
            return 2147483653LL;
          }
          v17 = v13[5];
          *(_QWORD *)&DestinationString.Length = 0LL;
          DestinationString.MaximumLength = v16;
          *(_QWORD *)(v9 + 40) = v17;
          DestinationString.Buffer = v10;
          RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)v13 + 3);
          *(UNICODE_STRING *)(v9 + 48) = DestinationString;
        }
        else
        {
          if ( *(_WORD *)(a1 + 48) != 5 )
          {
            if ( *(_WORD *)(a1 + 48) == 6 )
            {
              break;
            }
            if ( *(_WORD *)(a1 + 48) != 16 )
            {
              return 3221225485LL;
            }
          }
          v18 = *((unsigned int *)v13 + 12);
          v15 = (wchar_t *)((char *)v10 + v18);
          if ( (unsigned __int64)v10 + v18 > v5 )
          {
            return 2147483653LL;
          }
          *(_DWORD *)(v9 + 48) = v18;
          *(_QWORD *)(v9 + 40) = v10;
          memmove(v10, (const void *)v13[5], v18);
        }
        v10 = v15;
LABEL_12:
        result = AuthzBasepProbeAndInsertTailList((_QWORD *)(a2 + 72), (_QWORD *)v9);
        if ( (int)result < 0 )
        {
          return result;
        }
        ++*(_DWORD *)(a2 + 60);
        v11 = (__int64 *)(a1 + 72);
        v13 = (__int64 *)*v13;
        v9 += 64LL;
      }
      *(_QWORD *)(v9 + 40) = v13[5];
      goto LABEL_12;
    }
  }
  return 2147483653LL;
}

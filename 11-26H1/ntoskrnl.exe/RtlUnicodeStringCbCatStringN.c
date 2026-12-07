/*
 * XREFs of RtlUnicodeStringCbCatStringN
 * Callers:
 *     AslpPathWildcardAllocMatchNode
 * Callees:
 *     RtlUnicodeStringValidateWorker_0
 */

NTSTATUS __stdcall RtlUnicodeStringCbCatStringN(
        PUNICODE_STRING DestinationString,
        NTSTRSAFE_PCWSTR pszSrc,
        size_t cbToAppend)
{
  NTSTATUS result; // eax
  unsigned __int16 *v4; // rcx
  unsigned __int64 v5; // r9
  _WORD *v6; // r10
  _WORD *v7; // r11
  __int64 v8; // rax
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r9
  _WORD *v12; // rdi
  __int16 v13; // cx
  unsigned __int64 v14; // r8

  result = RtlUnicodeStringValidateWorker_0(DestinationString, (const size_t)pszSrc, cbToAppend);
  if ( result >= 0 )
  {
    if ( v4 )
    {
      v8 = *((_QWORD *)v4 + 1);
      v9 = (unsigned __int64)v4[1] >> 1;
      v10 = (unsigned __int64)*v4 >> 1;
    }
    else
    {
      v8 = 0LL;
      v9 = 0LL;
      v10 = 0LL;
    }
    v11 = v5 >> 1;
    if ( v11 <= 0x7FFF )
    {
      v12 = (_WORD *)(v8 + 2 * v10);
      result = 0;
      v13 = 0;
      v14 = v9 - v10;
      if ( v14 )
      {
        while ( v11 )
        {
          if ( *v7 )
          {
            *v12++ = *v7++;
            --v11;
            ++v13;
            if ( --v14 )
            {
              continue;
            }
          }
          if ( v14 )
          {
            break;
          }
          goto LABEL_12;
        }
      }
      else
      {
LABEL_12:
        if ( v11 )
        {
          if ( *v7 )
          {
            result = STATUS_BUFFER_OVERFLOW;
          }
        }
      }
      *v6 = 2 * (v10 + v13);
    }
    else
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  return result;
}

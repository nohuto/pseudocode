/*
 * XREFs of ?RtlUnicodeStringCchCopyStringN@@YAJPEAU_UNICODE_STRING@@PEBG_K@Z
 * Callers:
 *     DpiFdoValidateKmdAndPnpVersionMatch
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlUnicodeStringCchCopyStringN(struct _UNICODE_STRING *a1, wchar_t *a2, unsigned __int64 a3)
{
  unsigned __int16 Length; // ax
  unsigned __int64 MaximumLength; // r9
  wchar_t *Buffer; // r11
  __int16 v8; // cx
  __int64 result; // rax
  unsigned __int64 v10; // rdx

  Length = a1->Length;
  if ( (a1->Length & 1) != 0 )
  {
    return 3221225485LL;
  }
  MaximumLength = a1->MaximumLength;
  if ( (MaximumLength & 1) != 0 )
  {
    return 3221225485LL;
  }
  if ( Length > (unsigned __int16)MaximumLength )
  {
    return 3221225485LL;
  }
  if ( (_WORD)MaximumLength == 0xFFFF )
  {
    return 3221225485LL;
  }
  Buffer = a1->Buffer;
  if ( !Buffer && (Length || (_WORD)MaximumLength) )
  {
    return 3221225485LL;
  }
  v8 = 0;
  if ( a3 <= 0x7FFF )
  {
    v10 = MaximumLength >> 1;
    result = 0LL;
    if ( (unsigned __int16)MaximumLength < 2u )
    {
LABEL_15:
      if ( a3 )
      {
        if ( *a2 )
        {
          result = 2147483653LL;
        }
      }
    }
    else
    {
      while ( a3 )
      {
        if ( *a2 )
        {
          *Buffer++ = *a2++;
          --a3;
          ++v8;
          if ( --v10 )
          {
            continue;
          }
        }
        if ( v10 )
        {
          break;
        }
        goto LABEL_15;
      }
    }
  }
  else
  {
    result = 3221225485LL;
  }
  a1->Length = 2 * v8;
  return result;
}

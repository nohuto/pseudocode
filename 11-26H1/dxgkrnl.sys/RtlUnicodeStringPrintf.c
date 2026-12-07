/*
 * XREFs of ?RtlUnicodeStringPrintf@@YAJPEAU_UNICODE_STRING@@PEBGZZ
 * Callers:
 *     ?OpenEdidRegistryForTarget@EDIDCACHE@DxgMonitor@@CAJIKAEAPEAXPEAK@Z
 * Callees:
 *     <none>
 */

__int64 RtlUnicodeStringPrintf(struct _UNICODE_STRING *a1, const unsigned __int16 *a2, ...)
{
  unsigned __int16 Length; // cx
  unsigned __int64 MaximumLength; // rax
  unsigned __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // ecx
  va_list Args; // [rsp+60h] [rbp+18h] BYREF

  va_start(Args, a2);
  Length = a1->Length;
  if ( (Length & 1) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  MaximumLength = a1->MaximumLength;
  if ( (MaximumLength & 1) != 0
    || Length > (unsigned __int16)MaximumLength
    || (_WORD)MaximumLength == 0xFFFF
    || !a1->Buffer && (Length || (_WORD)MaximumLength) )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v5 = MaximumLength >> 1;
    v6 = _vsnwprintf(a1->Buffer, MaximumLength >> 1, a2, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      LOWORD(v6) = v5;
      v7 = -2147483643;
    }
    else
    {
      v7 = 0;
    }
    a1->Length = 2 * v6;
  }
  return v7;
}

/*
 * XREFs of ?RtlUnicodeStringPrintfEx@@YAJPEAU_UNICODE_STRING@@0KPEBGZZ
 * Callers:
 *     DpiPdoHandleQueryDeviceText
 * Callees:
 *     memset
 */

__int64 RtlUnicodeStringPrintfEx(
        struct _UNICODE_STRING *a1,
        struct _UNICODE_STRING *a2,
        int a3,
        const unsigned __int16 *a4,
        ...)
{
  __int16 v4; // bp
  const wchar_t *v5; // r10
  int v7; // eax
  wchar_t *Buffer; // r15
  size_t v9; // rdi
  unsigned __int16 Length; // cx
  unsigned __int64 MaximumLength; // rax
  wchar_t *v12; // r13
  size_t v13; // r14
  size_t v14; // rsi
  int v15; // ebx
  int v16; // eax
  va_list Args; // [rsp+A0h] [rbp+28h] BYREF

  va_start(Args, a4);
  v4 = a3;
  v5 = a4;
  if ( a1 || (v7 = a3 & 0x100, (a3 & 0x100) == 0) )
  {
    Length = a1->Length;
    if ( (Length & 1) != 0 )
    {
      return (unsigned int)-1073741811;
    }
    MaximumLength = a1->MaximumLength;
    if ( (MaximumLength & 1) != 0
      || Length > (unsigned __int16)MaximumLength
      || (_WORD)MaximumLength == 0xFFFF
      || (Buffer = a1->Buffer) == 0LL && (Length || (_WORD)MaximumLength) )
    {
      return (unsigned int)-1073741811;
    }
    v9 = MaximumLength >> 1;
    v7 = a3 & 0x100;
  }
  else
  {
    Buffer = 0LL;
    v9 = 0LL;
  }
  v12 = Buffer;
  LOWORD(v13) = v9;
  LOWORD(v14) = 0;
  if ( v7 && !a4 )
  {
    v5 = (const wchar_t *)&unk_1400D2458;
  }
  if ( (a3 & 0xFFFFE000) != 0 )
  {
    v15 = -1073741811;
LABEL_17:
    if ( (v4 & 0x1C00) != 0 && v9 )
    {
      if ( (v4 & 0x1000) != 0 )
      {
        v12 = Buffer;
        LOWORD(v13) = v9;
        LOWORD(v14) = 0;
      }
      if ( (v4 & 0x400) != 0 )
      {
        memset(Buffer, (unsigned __int8)v4, 2 * v9);
        v12 = Buffer;
        LOWORD(v14) = 0;
        LOWORD(v13) = v9;
      }
      if ( (v4 & 0x800) != 0 )
      {
        v12 = Buffer;
        LOWORD(v13) = v9;
        LOWORD(v14) = 0;
      }
    }
    goto LABEL_25;
  }
  if ( v9 )
  {
    v16 = _vsnwprintf(Buffer, v9, v5, Args);
    if ( v16 < 0 || (v14 = v16, v16 > v9) )
    {
      v14 = v9;
      v15 = -2147483643;
    }
    else
    {
      v15 = 0;
    }
    v13 = v9 - v14;
    v12 = &Buffer[v14];
    if ( v15 >= 0 )
    {
      if ( (v4 & 0x200) != 0 && v13 )
      {
        memset(&Buffer[v14], (unsigned __int8)v4, 2 * v13);
      }
      goto LABEL_25;
    }
    goto LABEL_17;
  }
  v15 = 0;
  if ( *v5 )
  {
    v15 = Buffer != 0LL ? -2147483643 : -1073741811;
    goto LABEL_17;
  }
LABEL_25:
  if ( a1 )
  {
    a1->Length = 2 * v14;
  }
  if ( (int)(v15 + 0x80000000) < 0 || v15 == -2147483643 )
  {
    if ( a2 )
    {
      a2->Buffer = v12;
      a2->Length = 0;
      a2->MaximumLength = 2 * v13;
    }
  }
  return (unsigned int)v15;
}

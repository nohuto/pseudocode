/*
 * XREFs of AdtpAppendString
 * Callers:
 *     AdtpAppendZString
 *     AdtpBuildObjectTypeStrings
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlAppendUnicodeStringToString
 */

__int64 __fastcall AdtpAppendString(__int64 a1, __int64 a2, UNICODE_STRING *a3, _DWORD *a4)
{
  __int64 v4; // r12
  __int64 v5; // rax
  __int64 result; // rax
  unsigned __int16 Length; // bx
  wchar_t *Buffer; // rbp
  UNICODE_STRING *v10; // rcx
  unsigned __int16 v11; // ax
  bool v12; // zf
  int v13; // eax
  unsigned int v14; // r13d
  PVOID Pool2; // rax
  const void *v16; // rdx
  _BYTE *v17; // rsi
  UNICODE_STRING Source; // [rsp+20h] [rbp-48h] BYREF
  _BYTE *v20; // [rsp+80h] [rbp+18h]

  v4 = (unsigned int)*a4;
  v5 = a2;
  if ( (_DWORD)v4 )
  {
    return 0LL;
  }
  Length = a3->Length;
  Buffer = a3->Buffer;
  while ( Length )
  {
    v20 = (_BYTE *)(v4 + v5);
    if ( *(_BYTE *)(v4 + v5) )
    {
      v10 = (UNICODE_STRING *)(a1 + 16 * v4);
      if ( v10->Length != 0xFFFE )
      {
        v11 = v10->MaximumLength - v10->Length;
        v12 = *Buffer == 37;
        Source = 0LL;
        if ( !v12 )
        {
          if ( v11 >= Length )
          {
LABEL_9:
            v11 = Length;
            Source.Length = Length;
          }
          else
          {
            Source.Length = v11;
          }
          Length -= v11;
          Source.Buffer = Buffer;
          Buffer = (wchar_t *)((char *)Buffer + v11);
          RtlAppendUnicodeStringToString(v10, &Source);
          if ( !Length )
          {
            goto LABEL_24;
          }
          goto LABEL_11;
        }
        if ( v11 >= Length )
        {
          goto LABEL_9;
        }
      }
    }
LABEL_11:
    v13 = *(unsigned __int16 *)(a1 + 16 * v4);
    if ( (unsigned __int16)v13 >= 0xFFFEu || *Buffer == 37 && (unsigned int)Length + v13 >= 0xFFFE )
    {
      break;
    }
    v14 = Length;
    if ( (unsigned int)*(unsigned __int16 *)(a1 + 16 * v4 + 2) + 1024 > Length )
    {
      v14 = *(unsigned __int16 *)(a1 + 16 * v4 + 2) + 1024;
    }
    if ( v14 >= 0xFFFE )
    {
      v14 = 65534;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v14, 'kAeS');
    *(_QWORD *)&Source.Length = Pool2;
    if ( !Pool2 )
    {
      result = 3221225495LL;
      goto LABEL_30;
    }
    v16 = *(const void **)(a1 + 16 * v4 + 8);
    if ( v16 )
    {
      memmove(Pool2, v16, *(unsigned __int16 *)(a1 + 16 * v4));
      v17 = v20;
      if ( *v20 )
      {
        ExFreePoolWithTag(*(PVOID *)(a1 + 16 * v4 + 8), 0);
      }
      Pool2 = *(PVOID *)&Source.Length;
    }
    else
    {
      v17 = v20;
    }
    *(_QWORD *)(a1 + 16 * v4 + 8) = Pool2;
    *(_WORD *)(a1 + 16 * v4 + 2) = v14;
    *v17 = 1;
LABEL_24:
    v5 = a2;
  }
  result = 0LL;
LABEL_30:
  *a4 = 0;
  return result;
}

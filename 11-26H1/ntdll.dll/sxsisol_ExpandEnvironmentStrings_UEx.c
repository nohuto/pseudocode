/*
 * XREFs of sxsisol_ExpandEnvironmentStrings_UEx
 * Callers:
 *     sxsisol_SearchActCtxForDllName
 * Callees:
 *     memmove
 *     RtlEnterCriticalSection
 *     RtlExpandEnvironmentStrings_U
 *     RtlLeaveCriticalSection
 *     RtlpEnsureBufferSize
 */

__int64 __fastcall sxsisol_ExpandEnvironmentStrings_UEx(__int64 a1, const UNICODE_STRING *a2, UNICODE_STRING *a3)
{
  NTSTATUS v5; // ebx
  SIZE_T v6; // r8
  SIZE_T v8; // r8
  UNICODE_STRING *v9; // rbx
  wchar_t *v10; // rcx
  unsigned __int16 Length; // cx
  unsigned __int64 v12; // rdx
  _UNICODE_STRING Destination; // [rsp+20h] [rbp-28h] BYREF
  ULONG ReturnedLength; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+54h] [rbp+Ch]

  v15 = HIDWORD(a1);
  ReturnedLength = 0;
  if ( a2 && a3 && a2 != a3 )
  {
    if ( a2->Length )
    {
      Destination = 0LL;
      RtlEnterCriticalSection(&FastPebLock);
      v5 = RtlExpandEnvironmentStrings_U(0LL, a2, &Destination, &ReturnedLength);
      if ( (int)(v5 + 0x80000000) < 0 || v5 == STATUS_BUFFER_TOO_SMALL )
      {
        if ( ReturnedLength > 0xFFFE || (v6 = ReturnedLength + 4LL, v6 > 0xFFFE) )
        {
          v5 = STATUS_NAME_TOO_LONG;
        }
        else if ( (a3 == (UNICODE_STRING *)-16LL || v6 > *(_QWORD *)&a3[2].Length)
               && (int)RtlpEnsureBufferSize(0, (__int64)&a3[1], v6) < 0 )
        {
          v5 = STATUS_NO_MEMORY;
        }
        else
        {
          a3->Buffer = *(wchar_t **)&a3[1].Length;
          a3->MaximumLength = a3[2].Length;
          v5 = RtlExpandEnvironmentStrings_U(0LL, a2, a3, 0LL);
          if ( v5 >= 0 )
          {
            v5 = 0;
          }
        }
      }
      RtlLeaveCriticalSection(&FastPebLock);
    }
    else
    {
      a3->Length = 0;
      v8 = a2->Length + 2LL;
      if ( v8 <= 0xFFFE )
      {
        v9 = a3 + 1;
        if ( (a3 == (UNICODE_STRING *)-16LL || v8 > *(_QWORD *)&a3[2].Length)
          && (int)RtlpEnsureBufferSize(0, (__int64)&a3[1], v8) < 0 )
        {
          return (unsigned int)-1073741801;
        }
        else
        {
          v10 = *(wchar_t **)&v9->Length;
          a3->Buffer = *(wchar_t **)&v9->Length;
          memmove(&v10[(unsigned __int64)a3->Length >> 1], a2->Buffer, a2->Length);
          Length = a3->Length;
          a3->MaximumLength = a2->Length + a3->Length + 2;
          v12 = (unsigned __int16)(a2->Length + Length);
          a3->Length = v12;
          a3->Buffer[v12 >> 1] = 0;
          return 0;
        }
      }
      else
      {
        return (unsigned int)-1073741562;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v5;
}

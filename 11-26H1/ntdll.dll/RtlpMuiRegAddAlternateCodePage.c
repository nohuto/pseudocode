/*
 * XREFs of RtlpMuiRegAddAlternateCodePage
 * Callers:
 *     RtlpMuiRegAddLanguageByName
 * Callees:
 *     _wcsicmp
 *     LdrpQueryValueKey
 *     NtQueryValueKey
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlInitUnicodeString
 *     RtlUnicodeStringToInteger
 *     wcslen
 */

int __fastcall RtlpMuiRegAddAlternateCodePage(__int64 a1, void *a2)
{
  int v4; // ebx
  size_t v5; // rax
  _DWORD *Heap_0; // rax
  _DWORD *v7; // rsi
  NTSTATUS v8; // edi
  unsigned int v9; // ebx
  wchar_t *v10; // rdi
  int v11; // esi
  ULONG v12; // r14d
  ULONG v13; // r15d
  const wchar_t *i; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  ULONG Value; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING ValueName; // [rsp+38h] [rbp-18h] BYREF
  int v20; // [rsp+A0h] [rbp+50h] BYREF
  ULONG ResultLength; // [rsp+A8h] [rbp+58h] BYREF

  v20 = 7;
  Value = 0;
  *(_QWORD *)&ValueName.Length = 0LL;
  ValueName.Buffer = (wchar_t *)L"AlternateCodePage";
  v4 = 0;
  v5 = 2 * wcslen(L"AlternateCodePage");
  ResultLength = 0;
  if ( v5 >= 0xFFFE )
  {
    LOWORD(v5) = -4;
  }
  ValueName.Length = v5;
  ValueName.MaximumLength = v5 + 2;
  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0xCuLL);
  v7 = Heap_0;
  if ( Heap_0 )
  {
    v8 = NtQueryValueKey(a2, &ValueName, KeyValuePartialInformation, Heap_0, 0xCu, &ResultLength);
    if ( (int)(v8 + 0x80000000) < 0 || v8 == STATUS_BUFFER_OVERFLOW )
    {
      v4 = v7[2];
      v20 = v7[1];
    }
    LODWORD(Heap_0) = RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v7);
    if ( v8 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      if ( v4 )
      {
        if ( v8 == STATUS_BUFFER_OVERFLOW )
        {
          ResultLength = v4 + 2;
          v9 = (v4 + 5) & 0xFFFFFFFC;
          if ( v9 )
          {
            Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v9);
            v10 = (wchar_t *)Heap_0;
            if ( Heap_0 )
            {
              if ( !(unsigned int)LdrpQueryValueKey(a2, &ValueName, &v20, Heap_0, &ResultLength)
                && (v20 == 1 || v20 == 7) )
              {
                v11 = 0;
                v12 = ResultLength >> 1;
                v13 = 0;
                for ( i = v10; v13 < v12 && i && *i; i += (unsigned int)(v16 + 1) )
                {
                  if ( !wcsicmp(i, L"*") )
                  {
                    *(_WORD *)(a1 + 20) = -1;
                    break;
                  }
                  RtlInitUnicodeString(&ValueName, i);
                  if ( !RtlUnicodeStringToInteger(&ValueName, 0xAu, &Value) )
                  {
                    v15 = v11++;
                    *(_WORD *)(a1 + 2 * v15 + 20) = Value;
                    if ( v11 >= 4 )
                    {
                      break;
                    }
                  }
                  v16 = -1LL;
                  do
                  {
                    ++v16;
                  }
                  while ( i[v16] );
                  v13 += v16 + 1;
                }
              }
              LODWORD(Heap_0) = RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v10);
            }
          }
        }
      }
    }
  }
  return (int)Heap_0;
}

/*
 * XREFs of LdrpQueryValueKey
 * Callers:
 *     _RtlpMuiRegInitLIPLanguage
 *     _RtlpMuiRegLoadInstalledFromKey
 *     _RtlpMuiRegPopulateBaseLanguages
 *     RtlpGetUserOrMachineUILanguage4NLS
 *     RtlpMuiRegAddAlternateCodePage
 * Callees:
 *     memmove
 *     NtQueryValueKey
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 */

__int64 __fastcall LdrpQueryValueKey(HANDLE KeyHandle, PCUNICODE_STRING ValueName, _DWORD *a3, void *a4, ULONG *a5)
{
  ULONG *v5; // rbx
  ULONG v10; // edi
  ULONG Length; // edi
  _DWORD *Heap_0; // rsi
  NTSTATUS v13; // eax
  unsigned int v14; // ebp
  ULONG v16; // ecx
  ULONG ResultLength; // [rsp+78h] [rbp+20h] BYREF

  v5 = a5;
  if ( !a4 )
  {
    if ( !a5 )
    {
      ResultLength = 0;
      Length = 12;
LABEL_4:
      Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, Length);
      if ( Heap_0 )
      {
        v13 = NtQueryValueKey(KeyHandle, ValueName, KeyValuePartialInformation, Heap_0, Length, &ResultLength);
        if ( v13 >= 0 )
        {
          if ( a4 && v5 )
          {
            v16 = Heap_0[2];
            if ( v16 > *v5 )
            {
              v14 = -2147483643;
            }
            else
            {
              v14 = v13;
              if ( v16 <= Length )
              {
                memmove(a4, Heap_0 + 3, v16);
              }
            }
            goto LABEL_16;
          }
        }
        else if ( v13 != STATUS_BUFFER_OVERFLOW )
        {
          v14 = v13;
LABEL_8:
          RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
          return v14;
        }
        v14 = v13;
        if ( !v5 )
        {
LABEL_17:
          if ( a3 )
          {
            *a3 = Heap_0[1];
          }
          goto LABEL_8;
        }
LABEL_16:
        *v5 = Heap_0[2];
        goto LABEL_17;
      }
      return (unsigned int)-1073741670;
    }
LABEL_3:
    v10 = *a5;
    ResultLength = 0;
    Length = v10 + 12;
    if ( !Length )
    {
      return (unsigned int)-1073741670;
    }
    goto LABEL_4;
  }
  if ( a5 )
  {
    goto LABEL_3;
  }
  return 3221225485LL;
}

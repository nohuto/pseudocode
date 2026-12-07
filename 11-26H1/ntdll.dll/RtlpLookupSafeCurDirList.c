/*
 * XREFs of RtlpLookupSafeCurDirList
 * Callers:
 *     LdrpSearchPath
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 *     RtlAllocateHeap_0
 *     RtlExpandEnvironmentStrings_U
 *     RtlFreeHeap_0
 *     RtlpEnsureTailingSlashAndAddToList
 *     RtlQueryEnvironmentVariable_U
 *     ZwEnumerateValueKey
 */

__int64 RtlpLookupSafeCurDirList()
{
  __int64 result; // rax
  _QWORD *Heap_0; // rax
  _QWORD *v2; // rbx
  signed __int64 v3; // rdi
  _QWORD *v4; // r8
  __int64 v5; // rax
  HANDLE v6; // rcx
  HANDLE v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r8
  _UNICODE_STRING *p_Value; // rdx
  HANDLE v11; // rcx
  ULONG v12; // edi
  ULONG i; // edx
  NTSTATUS v14; // eax
  NTSTATUS v15; // edx
  signed __int64 v16; // rcx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING Value; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING ValueName; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING Destination; // [rsp+60h] [rbp-A0h] BYREF
  __int128 KeyValueInformation; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v23[4]; // [rsp+80h] [rbp-80h] BYREF
  int v24; // [rsp+84h] [rbp-7Ch]
  int v25; // [rsp+88h] [rbp-78h]
  char v26; // [rsp+8Ch] [rbp-74h] BYREF
  _BYTE v27[4]; // [rsp+290h] [rbp+190h] BYREF
  int v28; // [rsp+294h] [rbp+194h]
  char v29; // [rsp+29Ch] [rbp+19Ch] BYREF
  char v30; // [rsp+4B0h] [rbp+3B0h] BYREF

  KeyValueInformation = 0LL;
  memset_thunk_772440563353939046(v27, 0, 0x214uLL);
  memset_thunk_772440563353939046(v23, 0, 0x20CuLL);
  *(_QWORD *)&Destination.Length = 34078720LL;
  Destination.Buffer = 0LL;
  KeyHandle = 0LL;
  ResultLength = 0;
  Value.Buffer = 0LL;
  ValueName.Buffer = 0LL;
  result = qword_1801C37C0;
  *(_QWORD *)&Value.Length = 34078720LL;
  *(_QWORD *)&ValueName.Length = 0x2000000LL;
  if ( qword_1801C37C0 == -1 )
  {
    ValueName.Buffer = (wchar_t *)&v26;
    Value.Buffer = (wchar_t *)&v29;
    Destination.Buffer = (wchar_t *)&v30;
    Heap_0 = RtlAllocateHeap_0(LdrpHeap, NtdllBaseTag + 0x40000, 0x10uLL);
    v2 = Heap_0;
    if ( Heap_0 )
    {
      Heap_0[1] = Heap_0;
      *Heap_0 = Heap_0;
      v7 = qword_1801C8370;
      KeyHandle = qword_1801C8370;
      if ( !qword_1801C8370 )
      {
        v15 = NtOpenKey(&KeyHandle, KEY_QUERY_VALUE, (POBJECT_ATTRIBUTES)&stru_180174D50);
        if ( v15 >= 0 )
        {
          v16 = (signed __int64)KeyHandle;
        }
        else
        {
          v16 = -1LL;
          KeyHandle = (HANDLE)-1LL;
        }
        v7 = (HANDLE)_InterlockedCompareExchange64((volatile signed __int64 *)&qword_1801C8370, v16, 0LL);
        if ( v7 )
        {
          if ( v15 >= 0 )
          {
            NtClose(KeyHandle);
          }
          KeyHandle = v7;
        }
        else
        {
          v7 = KeyHandle;
        }
      }
      if ( v7 != (HANDLE)-1LL
        && NtQueryValueKey(v7, &stru_180174D10, KeyValuePartialInformation, &KeyValueInformation, 0x10u, &ResultLength) >= 0
        && ResultLength == 16
        && HIDWORD(KeyValueInformation) == 1
        || RtlQueryEnvironmentVariable_U(0LL, &stru_180174D30, &Value) >= 0
        && (int)RtlpEnsureTailingSlashAndAddToList((__int64)v2, (__int64)&Value, v8) >= 0 )
      {
        v11 = KeyHandle;
        if ( KeyHandle != (HANDLE)-1LL )
        {
          v12 = 0;
          for ( i = 0; ; i = v12 )
          {
            v14 = ZwEnumerateValueKey(v11, i, KeyValueBasicInformation, v23, 0x20Cu, &ResultLength);
            if ( v14 == STATUS_NO_MORE_ENTRIES )
            {
              break;
            }
            if ( v14 != STATUS_BUFFER_OVERFLOW )
            {
              if ( v14 < 0 )
              {
                break;
              }
              if ( v25 )
              {
                if ( (unsigned int)(v24 - 1) <= 1 )
                {
                  ValueName.Length = v25;
                  if ( NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, v27, 0x214u, &ResultLength) >= 0
                    && (unsigned int)(v24 - 1) <= 1 )
                  {
                    p_Value = &Value;
                    Value.Length = 2 * ((ResultLength - 12) >> 1) - 2;
                    if ( v28 == 2 )
                    {
                      if ( RtlExpandEnvironmentStrings_U(0LL, &Value, &Destination, 0LL) < 0 )
                      {
                        goto LABEL_31;
                      }
                      p_Value = &Destination;
                    }
                    RtlpEnsureTailingSlashAndAddToList((__int64)v2, (__int64)p_Value, v9);
                  }
                }
              }
            }
LABEL_31:
            v11 = KeyHandle;
            ++v12;
          }
        }
      }
    }
    v3 = _InterlockedCompareExchange64(&qword_1801C37C0, (signed __int64)v2, -1LL);
    if ( v3 == -1 )
    {
      return (__int64)v2;
    }
    else
    {
      if ( v2 )
      {
        while ( 1 )
        {
          v4 = (_QWORD *)*v2;
          if ( (_QWORD *)*v2 == v2 )
          {
            break;
          }
          if ( (_QWORD *)v4[1] != v2 || (v5 = *v4, *(_QWORD **)(*v4 + 8LL) != v4) )
          {
            __fastfail(3u);
          }
          v6 = LdrpHeap;
          *v2 = v5;
          *(_QWORD *)(v5 + 8) = v2;
          RtlFreeHeap_0(v6, 0, v4);
        }
        RtlFreeHeap_0(LdrpHeap, 0, v2);
      }
      return v3;
    }
  }
  return result;
}

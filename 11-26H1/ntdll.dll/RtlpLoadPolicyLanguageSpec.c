/*
 * XREFs of RtlpLoadPolicyLanguageSpec
 * Callers:
 *     RtlpLoadLanguageConfigList
 *     RtlpLoadMachineUIByPolicy
 *     RtlpLoadUserUIByPolicy
 *     RtlpMuiRegLoadPreferredUILanguages
 * Callees:
 *     memmove
 *     NtQueryValueKey
 *     RtlAllocateHeap_0
 *     RtlCultureNameToLCID
 *     RtlFreeHeap_0
 *     RtlpMuiRegGetInstalledLanguageIndex
 *     RtlpMuiRegGetOrAddString
 *     wcslen
 */

__int64 __fastcall RtlpLoadPolicyLanguageSpec(HANDLE KeyHandle, __int64 a2, _BYTE *a3, __int16 *a4)
{
  size_t v5; // rax
  _DWORD *Heap_0; // rbx
  NTSTATUS v7; // eax
  NTSTATUS v8; // edi
  int v9; // r12d
  int v10; // r15d
  unsigned int v11; // esi
  PVOID v12; // r13
  unsigned int v13; // r14d
  _DWORD *v14; // rdi
  NTSTATUS v15; // eax
  int InstalledLanguageIndex; // ebx
  size_t v17; // rax
  __int16 v18; // r8
  __int16 v20[2]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v21; // [rsp+34h] [rbp-24h] BYREF
  DWORD Lcid; // [rsp+38h] [rbp-20h] BYREF
  ULONG ResultLength; // [rsp+3Ch] [rbp-1Ch] BYREF
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-18h] BYREF

  Lcid = 0;
  v20[0] = 0;
  v21 = -1;
  if ( !a2 || !KeyHandle )
  {
    return (unsigned int)-1073741811;
  }
  *(_QWORD *)&ValueName.Length = 0LL;
  ValueName.Buffer = (wchar_t *)L"PreferredUILanguages";
  v5 = 2 * wcslen(L"PreferredUILanguages");
  ResultLength = 0;
  if ( v5 >= 0xFFFE )
  {
    LOWORD(v5) = -4;
  }
  ValueName.Length = v5;
  ValueName.MaximumLength = v5 + 2;
  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0xCuLL);
  if ( !Heap_0 )
  {
    return (unsigned int)-1073741823;
  }
  v7 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Heap_0, 0xCu, &ResultLength);
  v8 = v7;
  v9 = 1;
  if ( v7 >= 0 || (v10 = 1, v11 = 0, v7 == STATUS_BUFFER_OVERFLOW) )
  {
    v11 = Heap_0[2];
    v10 = Heap_0[1];
  }
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  if ( !v11 || v8 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    return (unsigned int)-1073741823;
  }
  v12 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v11);
  if ( v12 )
  {
    ResultLength = 0;
    v13 = v11 + 12;
    if ( v11 == -12 || (v14 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v13)) == 0LL )
    {
      InstalledLanguageIndex = -1073741670;
      goto LABEL_34;
    }
    v15 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, v14, v11 + 12, &ResultLength);
    InstalledLanguageIndex = v15;
    if ( v15 >= 0 )
    {
      if ( v14[2] > v11 )
      {
        InstalledLanguageIndex = -2147483643;
      }
      else if ( v14[2] <= v13 )
      {
        memmove(v12, v14 + 3, (unsigned int)v14[2]);
      }
    }
    else if ( v15 != STATUS_BUFFER_OVERFLOW )
    {
LABEL_21:
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v14);
      if ( InstalledLanguageIndex >= 0 )
      {
        if ( v10 != 1 )
        {
          goto LABEL_41;
        }
        *(_QWORD *)&ValueName.Length = 0LL;
        ValueName.Buffer = (wchar_t *)v12;
        v17 = 2 * wcslen((const wchar_t *)v12);
        if ( v17 >= 0xFFFE )
        {
          LOWORD(v17) = -4;
        }
        ValueName.Length = v17;
        ValueName.MaximumLength = v17 + 2;
        if ( RtlCultureNameToLCID(&ValueName, &Lcid) )
        {
          v18 = Lcid;
          if ( ((Lcid - 4096) & 0xFFFFFBFF) != 0 )
          {
            goto LABEL_29;
          }
          InstalledLanguageIndex = RtlpMuiRegGetOrAddString(a2, (__int64)ValueName.Buffer, 0, v20);
          if ( InstalledLanguageIndex >= 0 )
          {
            v18 = v20[0];
            v9 = 3;
LABEL_29:
            InstalledLanguageIndex = RtlpMuiRegGetInstalledLanguageIndex(a2, v9, v18, &v21);
            if ( InstalledLanguageIndex >= 0 )
            {
              if ( a3 )
              {
                *a3 = 2;
              }
              if ( a4 )
              {
                *a4 = v21;
              }
            }
          }
        }
        else
        {
LABEL_41:
          InstalledLanguageIndex = -1073741823;
        }
      }
LABEL_34:
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v12);
      return (unsigned int)InstalledLanguageIndex;
    }
    v10 = v14[1];
    goto LABEL_21;
  }
  return (unsigned int)-1073741801;
}

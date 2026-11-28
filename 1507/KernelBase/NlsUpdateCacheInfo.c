/*
 * XREFs of NlsUpdateCacheInfo @ 0x18001EF30
 * Callers:
 *     GetUserOverrideWord @ 0x1800171C0 (GetUserOverrideWord.c)
 *     GetUserOverrideString @ 0x180018B00 (GetUserOverrideString.c)
 *     sub_18001EBC0 @ 0x18001EBC0 (sub_18001EBC0.c)
 * Callees:
 *     ReadSettingsCache @ 0x1800643A0 (ReadSettingsCache.c)
 */

BOOLEAN __fastcall NlsUpdateCacheInfo(__int64 a1, void *a2, int a3)
{
  _KEY_VALUE_ENTRY *v6; // rbp
  char *Heap; // rax
  char *v8; // r10
  int v9; // eax
  char *v10; // r13
  __int64 v11; // r12
  int v12; // esi
  char *v13; // rcx
  ULONG *p_DataLength; // rbx
  __int64 v15; // rdi
  __int16 *v16; // r14
  BOOLEAN result; // al
  NTSTATUS v18; // eax
  ULONG v19; // edx
  ULONG v20; // r9d
  const wchar_t *v21; // r8
  __int64 v22; // rax
  ULONG v23; // edx
  errno_t v24; // eax
  __int16 v25; // r9
  wchar_t v26; // r10
  _KEY_VALUE_ENTRY *v27; // rax
  signed __int64 v28; // r8
  void **v29; // rdx
  ULONG BufferLength; // [rsp+90h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+10h]
  ULONG RequiredBufferLength; // [rsp+A0h] [rbp+18h] BYREF
  PVOID P; // [rsp+A8h] [rbp+20h]

  KeyHandle = a2;
  *(_DWORD *)(a1 + 1932) = a3;
  v6 = 0LL;
  if ( a3 && a2 )
  {
    ReadSettingsCache();
  }
  else
  {
    *(_DWORD *)(a1 + 1404) = 0xFFFF;
    *(_DWORD *)(a1 + 1414) = 0xFFFF;
    *(_DWORD *)(a1 + 1576) = 0xFFFF;
    *(_DWORD *)(a1 + 1738) = 0xFFFF;
    *(_DWORD *)(a1 + 1900) = 0xFFFF;
    *(_WORD *)(a1 + 1930) = -1;
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x7E0uLL);
  P = Heap;
  v8 = Heap;
  if ( a3 )
  {
    if ( a2 && Heap )
    {
      v27 = (_KEY_VALUE_ENTRY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x7E0uLL);
      v6 = v27;
      if ( !v27 )
        goto LABEL_39;
      v28 = (char *)v27 - (char *)&OverrideDetails;
      v29 = (void **)&OverrideDetails;
      do
      {
        *(void **)((char *)v29 + v28) = *v29;
        *(void **)((char *)v29 + v28 + 24) = v29[3];
        v29 += 6;
      }
      while ( (__int64)v29 < (__int64)&off_1801070F0 );
      BufferLength = 1248;
      RequiredBufferLength = 0;
      if ( NtQueryMultipleValueKey(a2, v27, 0x20u, P, &BufferLength, &RequiredBufferLength) < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
        v8 = (char *)P;
        v6 = 0LL;
      }
      else
      {
LABEL_39:
        v8 = (char *)P;
      }
    }
    v9 = 33;
  }
  else
  {
    v9 = 1;
  }
  v10 = (char *)((char *)&OverrideDetails - (char *)v6);
  v11 = v9;
  v12 = 0;
  v13 = (char *)(&unk_180106DF8 - (_UNKNOWN *)v6);
  p_DataLength = &v6->DataLength;
  v15 = 0LL;
  do
  {
    v16 = (__int16 *)(a1 + *(_QWORD *)((char *)p_DataLength + (_QWORD)v10));
    if ( v6 && v12 < 32 )
    {
      v19 = *p_DataLength;
      v21 = (const wchar_t *)&v8[p_DataLength[1]];
      RequiredBufferLength = *p_DataLength;
      v20 = p_DataLength[2];
    }
    else if ( v15 >= v11
           || !KeyHandle
           || !v8
           || (v18 = NtQueryValueKey(
                       KeyHandle,
                       *(PUNICODE_STRING *)((char *)p_DataLength + (_QWORD)v10 - 8),
                       KeyValuePartialInformation,
                       v8,
                       0xB6u,
                       &RequiredBufferLength),
               v19 = RequiredBufferLength - 12,
               v13 = (char *)(&unk_180106DF8 - (_UNKNOWN *)v6),
               RequiredBufferLength -= 12,
               v20 = *((_DWORD *)P + 1),
               v21 = (const wchar_t *)((char *)P + 12),
               v18 < 0) )
    {
LABEL_8:
      *v16 = -1;
      if ( *(_QWORD *)((char *)p_DataLength + (_QWORD)v13) )
        v16[1] = 0;
      goto LABEL_10;
    }
    if ( v20 != 1 || !v21 || !v19 || (v19 & 1) != 0 || *(const wchar_t *)((char *)v21 + v19 - 2) )
      goto LABEL_8;
    v22 = *(_QWORD *)((char *)p_DataLength + (_QWORD)v13);
    v23 = (v19 >> 1) - 1;
    RequiredBufferLength = v23;
    if ( v22 )
    {
      v24 = wcsncpy_s((wchar_t *)v16 + 1, v22 - 1, v21, v23);
      v13 = (char *)(&unk_180106DF8 - (_UNKNOWN *)v6);
      if ( v24 )
        *(_DWORD *)v16 = 0xFFFF;
      else
        *v16 = RequiredBufferLength;
    }
    else
    {
      v25 = 0;
      if ( v23 - 1 <= 2 )
      {
        while ( 1 )
        {
          v26 = *v21;
          if ( (unsigned __int16)(*v21 - 48) > 9u )
            break;
          --v23;
          ++v21;
          RequiredBufferLength = v23;
          v25 = v26 + 10 * v25 - 48;
          if ( !v23 )
            goto LABEL_32;
        }
      }
      v25 = -1;
LABEL_32:
      *v16 = v25;
    }
LABEL_10:
    v8 = (char *)P;
    result = ++v12;
    ++v15;
    p_DataLength += 6;
  }
  while ( (unsigned __int64)v12 < 0x21 );
  if ( v6 )
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  if ( P )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return result;
}

/*
 * XREFs of BuildCalEraFromReg @ 0x1800A6A0C
 * Callers:
 *     InitJapaneseEraStruct @ 0x1800A71F8 (InitJapaneseEraStruct.c)
 * Callees:
 *     StringCchCopyNW @ 0x18000DB98 (StringCchCopyNW.c)
 *     OpenRegKey @ 0x18006F380 (OpenRegKey.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     ConvertDateStringToTokenizedWords @ 0x1800A6F2C (ConvertDateStringToTokenizedWords.c)
 *     EraBubbleSort @ 0x1800A6FF4 (EraBubbleSort.c)
 *     FreeCalendarEraMem @ 0x1800A7098 (FreeCalendarEraMem.c)
 *     GetInternalJapaneseErasCount @ 0x1800A7170 (GetInternalJapaneseErasCount.c)
 *     IndexEras @ 0x1800A71A8 (IndexEras.c)
 *     IsValidDate @ 0x1800A723C (IsValidDate.c)
 *     OpenJapaneseCalendarKey @ 0x1800A7298 (OpenJapaneseCalendarKey.c)
 *     WriteErasETW @ 0x1800A73B8 (WriteErasETW.c)
 */

unsigned __int16 *BuildCalEraFromReg()
{
  unsigned __int16 *v0; // rbp
  unsigned __int16 *Heap; // rbx
  unsigned __int16 *v2; // rsi
  __int64 v3; // r15
  const wchar_t *v4; // r12
  __int64 v5; // r14
  unsigned __int16 InternalJapaneseErasCount; // ax
  unsigned __int16 v7; // r13
  ULONG v8; // edi
  int v9; // eax
  NTSTATUS v10; // eax
  void *v11; // rcx
  void *v12; // rcx
  ULONG v14; // edx
  ULONG i; // esi
  NTSTATUS v16; // eax
  _WORD *v17; // r8
  unsigned int v18; // edx
  unsigned int v19; // r9d
  unsigned int v20; // ecx
  __int64 v21; // r9
  PVOID v22; // rax
  PVOID v23; // rax
  PVOID v24; // rax
  __int16 v25; // dx
  const wchar_t *v26; // r8
  size_t v27; // rdx
  _WORD v28[2]; // [rsp+50h] [rbp+0h] BYREF

  v0 = (unsigned __int16 *)((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v0 + 4) = 0LL;
  Heap = 0LL;
  *((_QWORD *)v0 + 5) = 0LL;
  v2 = 0LL;
  LODWORD(v3) = 0;
  v4 = 0LL;
  LODWORD(v5) = 0;
  InternalJapaneseErasCount = GetInternalJapaneseErasCount();
  *(_WORD *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = InternalJapaneseErasCount;
  v7 = InternalJapaneseErasCount;
  v8 = OpenJapaneseCalendarKey(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 40);
  if ( v8 )
    goto LABEL_15;
  RtlInitUnicodeString((PUNICODE_STRING)(v0 + 28), L"InitialEraYear");
  if ( NtQueryValueKey(
         *(HANDLE *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28),
         (PUNICODE_STRING)(v0 + 28),
         KeyValueFullInformation,
         v0 + 48,
         0x214u,
         (PULONG)v0 + 6) >= 0
    && (*(_DWORD *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) >> 1)
     - (*(_WORD *)(*(unsigned int *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0x68)
                 + ((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL)
                 + 0x60
                 + 2LL * (unsigned int)((*(_DWORD *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) >> 1) - 1)) == 0) == 2
    && *(_WORD *)(*(unsigned int *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0x68)
                + ((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL)
                + 0x60) == 49 )
  {
    v9 = gPreferNumericInitialJapaneseEra;
    if ( *(_WORD *)(*(unsigned int *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0x68)
                  + ((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL)
                  + 0x60
                  + 2) == 24180 )
      v9 = 1;
    gPreferNumericInitialJapaneseEra = v9;
  }
  if ( (int)OpenRegKey(
              (HANDLE *)v0 + 4,
              L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
              (__int64)L"\\Nls\\Calendars\\Japanese\\Eras",
              0x20019u,
              1) < 0 )
  {
    v8 = 6;
    goto LABEL_15;
  }
  v8 = 0;
  v10 = NtEnumerateValueKey(
          *(HANDLE *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20),
          0,
          KeyValueFullInformation,
          v0 + 48,
          0x214u,
          (PULONG)v0 + 6);
  if ( v10 >= 0 )
  {
    do
    {
      LODWORD(v2) = (_DWORD)v2 + 1;
      v10 = NtEnumerateValueKey(
              *(HANDLE *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20),
              (ULONG)v2,
              KeyValueFullInformation,
              v0 + 48,
              0x214u,
              (PULONG)v0 + 6);
    }
    while ( v10 >= 0 );
    v7 = *(_WORD *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 8);
  }
  if ( v10 != -2147483622 )
  {
LABEL_13:
    v8 = 1009;
    goto LABEL_14;
  }
  if ( (unsigned int)v2 < v7 )
    goto LABEL_14;
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8LL * (unsigned int)((_DWORD)v2 + 1));
  if ( !Heap )
  {
    v8 = 8;
    v2 = 0LL;
    goto LABEL_15;
  }
  v14 = 0;
  for ( i = 0; ; v14 = i )
  {
    v16 = NtEnumerateValueKey(
            *(HANDLE *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20),
            v14,
            KeyValueFullInformation,
            v0 + 48,
            0x214u,
            (PULONG)v0 + 6);
    if ( v16 < 0 )
      break;
    v17 = (_WORD *)(*(unsigned int *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0x68)
                  + ((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL)
                  + 96);
    v18 = (*(_DWORD *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) >> 1)
        - (*(_WORD *)(*(unsigned int *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0x68)
                    + ((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL)
                    + 0x60
                    + 2LL
                    * (unsigned int)((*(_DWORD *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) >> 1) - 1)) == 0);
    v19 = (*(_DWORD *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) >> 1)
        - (*(_WORD *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL)
                    + 0x74
                    + 2LL
                    * (unsigned int)((*(_DWORD *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) >> 1) - 1)) == 0);
    if ( v19 != 10 || v18 < 7 || *(_DWORD *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0x64) != 1 )
    {
      v27 = v19;
      goto LABEL_49;
    }
    *(_QWORD *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = v17;
    v20 = 0;
    v21 = 0LL;
    do
    {
      if ( *v17 == 95 )
      {
        ++v20;
        *v17 = 0;
        if ( v20 == 1 )
        {
          v4 = v17 + 1;
          v3 = v21 >> 1;
        }
        else if ( v20 == 2 )
        {
          v5 = v17 - v4;
        }
      }
      ++v17;
      v21 += 2LL;
      --v18;
    }
    while ( v18 );
    v7 = *(_WORD *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 8);
    if ( v20 < 3
      || !(unsigned int)ConvertDateStringToTokenizedWords(
                          (int)v0 + 116,
                          0,
                          (unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL,
                          (int)v0 + 4,
                          (__int64)(v0 + 6))
      || !(unsigned int)IsValidDate(
                          *v0,
                          *(unsigned __int16 *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 4),
                          *(unsigned __int16 *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC)) )
    {
      v27 = 10LL;
LABEL_49:
      WriteErasETW(v0 + 58, v27);
      goto LABEL_50;
    }
    ++*Heap;
    v22 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x20uLL);
    *(_QWORD *)&Heap[4 * *Heap] = v22;
    if ( !v22
      || (v23 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v3 + 2)),
          (*(_QWORD *)(*(_QWORD *)&Heap[4 * *Heap] + 16LL) = v23) == 0LL)
      || (v24 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v5 + 2)),
          (*(_QWORD *)(*(_QWORD *)&Heap[4 * *Heap] + 24LL) = v24) == 0LL) )
    {
      v8 = 8;
      goto LABEL_14;
    }
    v25 = *v0;
    **(_WORD **)&Heap[4 * *Heap] = 7;
    *(_WORD *)(*(_QWORD *)&Heap[4 * *Heap] + 4LL) = v25;
    *(_WORD *)(*(_QWORD *)&Heap[4 * *Heap] + 6LL) = *(_WORD *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
    *(_WORD *)(*(_QWORD *)&Heap[4 * *Heap] + 8LL) = *(_WORD *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC);
    *(_WORD *)(*(_QWORD *)&Heap[4 * *Heap] + 10LL) = v25 - 1;
    *(_WORD *)(*(_QWORD *)&Heap[4 * *Heap] + 12LL) = 1;
    v26 = *(const wchar_t **)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30);
    **(_WORD **)(*(_QWORD *)&Heap[4 * *Heap] + 16LL) = v3;
    **(_WORD **)(*(_QWORD *)&Heap[4 * *Heap] + 24LL) = v5;
    StringCchCopyNW(
      (STRSAFE_LPWSTR)(*(_QWORD *)(*(_QWORD *)&Heap[4 * *Heap] + 16LL) + 2LL),
      (unsigned int)(v3 + 1),
      v26,
      (unsigned int)(v3 + 1));
    StringCchCopyNW(
      (STRSAFE_LPWSTR)(*(_QWORD *)(*(_QWORD *)&Heap[4 * *Heap] + 24LL) + 2LL),
      (unsigned int)(v5 + 1),
      v4,
      (unsigned int)(v5 + 1));
LABEL_50:
    ++i;
  }
  if ( v16 != -2147483622 )
    goto LABEL_13;
  EraBubbleSort(Heap);
  IndexEras(Heap);
LABEL_14:
  v2 = Heap;
LABEL_15:
  v11 = *(void **)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20);
  if ( v11 )
    NtClose(v11);
  v12 = *(void **)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28);
  if ( v12 )
    NtClose(v12);
  if ( v8 || Heap && *v2 < v7 )
  {
    FreeCalendarEraMem(Heap);
    Heap = 0LL;
  }
  RtlSetLastWin32Error(v8);
  return Heap;
}

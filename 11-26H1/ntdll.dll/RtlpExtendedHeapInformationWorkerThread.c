/*
 * XREFs of RtlpExtendedHeapInformationWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtUnmapViewOfSection
 *     RtlExitUserThread
 *     RtlpHpStackLoggingEnabled
 *     RtlpHpTagQueryTags
 *     RtlQueryHeapInformation
 *     RtlSetHeapInformation
 *     ZwMapViewOfSection
 */

void __fastcall __noreturn RtlpExtendedHeapInformationWorkerThread(char *ThreadParameter)
{
  bool v2; // zf
  NTSTATUS Tags; // eax
  NTSTATUS v4; // edi
  __int64 v5; // rcx
  int v6; // ecx
  _QWORD **v7; // r14
  void *v8; // rcx
  int v9; // esi
  void *v10; // rdx
  SIZE_T CommitSize; // [rsp+20h] [rbp-B9h]
  __int128 HeapInformation; // [rsp+50h] [rbp-89h] BYREF
  __int128 v13; // [rsp+60h] [rbp-79h] BYREF
  __int128 v14; // [rsp+70h] [rbp-69h]
  __int64 v15; // [rsp+80h] [rbp-59h]
  _QWORD v16[2]; // [rsp+90h] [rbp-49h] BYREF
  int v17; // [rsp+A0h] [rbp-39h]
  NTSTATUS (__fastcall *v18)(_QWORD *, __int64); // [rsp+A8h] [rbp-31h]
  char *v19; // [rsp+B0h] [rbp-29h]

  memset_thunk_772440563353939046(v16, 0, 0x58uLL);
  LODWORD(v15) = 0;
  v2 = *((_DWORD *)ThreadParameter + 6) == 0x10000000;
  v13 = 0LL;
  v14 = 0LL;
  HeapInformation = 0LL;
  if ( v2 )
  {
    *((_QWORD *)&HeapInformation + 1) = -1LL;
    LOWORD(HeapInformation) = 1;
    WORD1(HeapInformation) = *((_WORD *)ThreadParameter + 40);
    Tags = RtlSetHeapInformation(0LL, (HEAP_INFORMATION_CLASS)5, &HeapInformation, 0x10uLL);
    v4 = Tags;
LABEL_3:
    *((_DWORD *)ThreadParameter + 7) = Tags;
    goto LABEL_22;
  }
  if ( *((_DWORD *)ThreadParameter + 6) == 0x40000000 )
  {
    v5 = *((_QWORD *)ThreadParameter + 1);
  }
  else
  {
    if ( *((_DWORD *)ThreadParameter + 6) == 0x8000000 )
    {
      if ( RtlpHpStackLoggingEnabled(0LL) )
      {
        *((_DWORD *)ThreadParameter + 22) |= v6 + 1;
      }
      v4 = 0;
      goto LABEL_22;
    }
    v5 = 0x10000LL;
  }
  v7 = (_QWORD **)(ThreadParameter + 48);
  *((_QWORD *)ThreadParameter + 7) = v5;
  CommitSize = v5;
  v8 = *(void **)ThreadParameter;
  *((_QWORD *)ThreadParameter + 8) = 0LL;
  v4 = ZwMapViewOfSection(
         v8,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         (PVOID *)ThreadParameter + 6,
         0LL,
         CommitSize,
         (PLARGE_INTEGER)ThreadParameter + 8,
         (PSIZE_T)ThreadParameter + 7,
         ViewUnmap,
         0,
         4u);
  if ( v4 >= 0 )
  {
    v9 = *((_DWORD *)ThreadParameter + 6);
    *((_QWORD *)ThreadParameter + 4) = 0LL;
    *((_QWORD *)ThreadParameter + 9) = 0LL;
    *((_DWORD *)ThreadParameter + 10) = 0;
    *((_DWORD *)ThreadParameter + 7) = 0;
    if ( v9 == 0x40000000 )
    {
      (*v7)[1] = -1LL;
      Tags = RtlpHpTagQueryTags(*v7, *((_QWORD *)ThreadParameter + 7), (size_t *)ThreadParameter + 4);
      goto LABEL_3;
    }
    if ( v9 == 0x20000000 )
    {
      *(_QWORD *)&v13 = 2LL;
      v15 = 0LL;
      *((_QWORD *)&v13 + 1) = -1LL;
      *(_QWORD *)&v14 = RtlpHpRemoteStackSerializeWriter;
      *((_QWORD *)&v14 + 1) = ThreadParameter;
      *((_DWORD *)ThreadParameter + 7) = 0;
      v4 = RtlQueryHeapInformation(0LL, (HEAP_INFORMATION_CLASS)5, &v13, 0x28uLL, 0LL);
      if ( v4 >= 0 )
      {
        v4 = *((_DWORD *)ThreadParameter + 7);
      }
      if ( (v15 & 0x100) != 0 )
      {
        *((_DWORD *)ThreadParameter + 22) |= 1u;
      }
    }
    else
    {
      memset_thunk_772440563353939046(v16, 0, 0x58uLL);
      v16[1] = *((_QWORD *)ThreadParameter + 2);
      v16[0] = -1LL;
      v18 = RtlpExtendedHeapInformationWorkerCallback;
      v17 = v9;
      v19 = ThreadParameter;
      v4 = RtlQueryHeapInformation(0LL, (HEAP_INFORMATION_CLASS)2, v16, 0x58uLL, 0LL);
      if ( v4 >= 0 && *((int *)ThreadParameter + 7) < 0 )
      {
        v4 = *((_DWORD *)ThreadParameter + 7);
      }
    }
  }
LABEL_22:
  v10 = (void *)*((_QWORD *)ThreadParameter + 6);
  if ( v10 )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v10);
  }
  if ( *(_QWORD *)ThreadParameter )
  {
    NtClose(*(HANDLE *)ThreadParameter);
  }
  *((_DWORD *)ThreadParameter + 7) = v4;
  RtlExitUserThread(0);
  JUMPOUT(0x18014585ELL);
}

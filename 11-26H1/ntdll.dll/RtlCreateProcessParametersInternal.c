/*
 * XREFs of RtlCreateProcessParametersInternal
 * Callers:
 *     RtlCreateProcessParameters
 *     RtlCreateProcessParametersEx
 *     RtlCreateProcessParametersWithTemplate
 * Callees:
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap_0
 *     RtlDeNormalizeProcessParams
 *     RtlEnterCriticalSection
 *     RtlFreeHeap_0
 *     RtlLeaveCriticalSection
 *     RtlpCopyProcString
 *     RtlpGetBlockSizeEx
 *     ValidateOptionalString
 *     ValidateStringParameter
 */

__int64 __fastcall RtlCreateProcessParametersInternal(
        PRTL_USER_PROCESS_PARAMETERS *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        char *Src,
        unsigned __int16 *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        unsigned __int16 *a11,
        int a12)
{
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int64 v16; // r15
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned __int16 *v19; // rdx
  unsigned __int16 *v20; // r8
  unsigned __int16 *v21; // r9
  __int64 v22; // r10
  __int64 v23; // r11
  __int64 v24; // r11
  unsigned __int16 *v25; // rax
  unsigned __int16 *v26; // rbx
  unsigned __int16 *v27; // rcx
  unsigned __int16 *v28; // r14
  unsigned __int16 *v29; // rdi
  __int64 v30; // r9
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rax
  __int64 v34; // rdx
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // r14
  size_t BlockSize; // rdi
  size_t i; // rsi
  _RTL_USER_PROCESS_PARAMETERS *Heap_0; // rax
  PRTL_USER_PROCESS_PARAMETERS v41; // rbx
  char *v42; // rdi
  __int64 v43; // rsi
  int v44; // eax
  unsigned int v45; // r9d
  size_t v47; // r8
  unsigned __int16 *v48; // r9
  char v49; // [rsp+20h] [rbp-40h]
  unsigned __int64 v50; // [rsp+28h] [rbp-38h] BYREF
  __int64 v51; // [rsp+30h] [rbp-30h]
  unsigned __int16 *v52; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v53; // [rsp+40h] [rbp-20h]
  unsigned __int16 *v54; // [rsp+48h] [rbp-18h]
  unsigned __int16 *v55; // [rsp+50h] [rbp-10h]
  unsigned __int16 *v56; // [rsp+58h] [rbp-8h]

  if ( (a12 & 0xFFFFFFFE) != 0 || (int)ValidateStringParameter((__int64)a2) < 0 || (int)ValidateOptionalString(v14) < 0 )
  {
    return 3221225485LL;
  }
  v49 = 0;
  v16 = 0LL;
  v17 = 2LL;
  v18 = 92LL;
  if ( v15 )
  {
    if ( (int)ValidateStringParameter((__int64)a4) < 0 || *v48 < (unsigned __int16)v17 )
    {
      return 3221225485LL;
    }
    v16 = (unsigned __int64)*v48 >> 1;
    if ( *(_WORD *)(*((_QWORD *)v48 + 1) + 2 * v16 - 2) != (_WORD)v18 )
    {
      if ( v16 > 0x103 )
      {
        return 3221225485LL;
      }
      v49 = 1;
    }
  }
  if ( (int)ValidateOptionalString((__int64)a5, v17, v18) < 0
    || (int)ValidateOptionalString((__int64)a7) < 0
    || (int)ValidateOptionalString(a8) < 0
    || (int)ValidateOptionalString(a9) < 0
    || (int)ValidateOptionalString(a10) < 0
    || (int)ValidateOptionalString((__int64)a11) < 0 )
  {
    return 3221225485LL;
  }
  v24 = *(_QWORD *)(v23 + 32);
  v25 = a2;
  v51 = v24;
  if ( a5 )
  {
    v25 = a5;
  }
  v52 = v25;
  v26 = (unsigned __int16 *)&RtlpNullString;
  v27 = (unsigned __int16 *)&RtlpNullString;
  v28 = (unsigned __int16 *)&RtlpNullString;
  if ( a7 )
  {
    v27 = a7;
  }
  v53 = v27;
  v29 = (unsigned __int16 *)&RtlpNullString;
  if ( v21 )
  {
    v29 = v21;
  }
  v30 = *v25;
  v31 = v27[1];
  if ( v20 )
  {
    v28 = v20;
  }
  v32 = *a2;
  v33 = v29[1];
  if ( v19 )
  {
    v26 = v19;
  }
  v54 = v29;
  v34 = v28[1];
  v55 = v28;
  v56 = v26;
  v35 = ((v30 + 9) & 0xFFFFFFFFFFFFFFF8uLL)
      + ((v32 + 9) & 0xFFFFFFFFFFFFFFF8uLL)
      + ((v34 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
      + ((v31 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
      + ((v33 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
  if ( *v26 )
  {
    v36 = v35 + ((v26[1] + 7LL) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  else
  {
    v36 = v35;
  }
  if ( v22 )
  {
    v37 = v36 + ((*(unsigned __int16 *)(v22 + 2) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 1624;
  }
  else
  {
    v37 = v36 + 1624;
  }
  if ( a11 )
  {
    v37 += (a11[1] + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  if ( Src )
  {
    BlockSize = RtlpGetBlockSizeEx(Src, 1);
  }
  else
  {
    BlockSize = *(_QWORD *)(v24 + 1008);
  }
  for ( i = (BlockSize + 7) & 0xFFFFFFFFFFFFFFF8uLL; ; i = v50 )
  {
    if ( i < BlockSize || i + v37 < v37 )
    {
      return 3221225621LL;
    }
    Heap_0 = (_RTL_USER_PROCESS_PARAMETERS *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, i + v37);
    v41 = Heap_0;
    if ( !Heap_0 )
    {
      return 3221225626LL;
    }
    if ( Src )
    {
      memmove((char *)Heap_0 + v37, Src, BlockSize);
      v42 = (char *)v41 + v37;
      goto LABEL_35;
    }
    RtlEnterCriticalSection(&FastPebLock);
    BlockSize = *(_QWORD *)(v51 + 1008);
    v50 = (BlockSize + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( BlockSize <= i )
    {
      break;
    }
    RtlLeaveCriticalSection(&FastPebLock);
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v41);
  }
  v47 = BlockSize;
  v42 = (char *)v41 + v37;
  memmove((char *)v41 + v37, *(const void **)(v51 + 128), v47);
  RtlLeaveCriticalSection(&FastPebLock);
  i = v50;
LABEL_35:
  memset_thunk_772440563353939046(v41, 0, 0x450uLL);
  v41->EnvironmentSize = i;
  v43 = v51;
  v41->MaximumLength = v37;
  v41->Length = v37;
  v41->Environment = v42;
  v50 = (unsigned __int64)&v41[1];
  v41->Flags = 1;
  v41->ConsoleFlags = *(_DWORD *)(v43 + 24) & 1;
  if ( a4 )
  {
    RtlpCopyProcString((void **)&v50, (__int64)&v41->CurrentDirectory, a4, 0x208u);
    if ( v49 )
    {
      v41->CurrentDirectory.DosPath.Buffer[v16] = 92;
      v41->CurrentDirectory.DosPath.Length += 2;
    }
  }
  else
  {
    RtlEnterCriticalSection(&FastPebLock);
    RtlpCopyProcString((void **)&v50, (__int64)&v41->CurrentDirectory, (unsigned __int16 *)(v43 + 56), 0x208u);
    RtlLeaveCriticalSection(&FastPebLock);
  }
  if ( a3 )
  {
    RtlpCopyProcString((void **)&v50, (__int64)&v41->DllPath, a3, a3[1]);
  }
  if ( a11 )
  {
    RtlpCopyProcString((void **)&v50, (__int64)&v41->RedirectionDllName, a11, a11[1]);
  }
  RtlpCopyProcString((void **)&v50, (__int64)&v41->ImagePathName, a2, *a2 + 2);
  v44 = *v52;
  if ( (_WORD)v44 == v52[1] )
  {
    v45 = v52[1];
  }
  else
  {
    v45 = v44 + 2;
  }
  RtlpCopyProcString((void **)&v50, (__int64)&v41->CommandLine, v52, v45);
  RtlpCopyProcString((void **)&v50, (__int64)&v41->WindowTitle, v53, v53[1]);
  RtlpCopyProcString((void **)&v50, (__int64)&v41->DesktopInfo, v54, v54[1]);
  RtlpCopyProcString((void **)&v50, (__int64)&v41->ShellInfo, v55, v55[1]);
  if ( *v56 )
  {
    RtlpCopyProcString((void **)&v50, (__int64)&v41->RuntimeData, v56, v56[1]);
  }
  if ( (a12 & 1) == 0 )
  {
    v41 = RtlDeNormalizeProcessParams(v41);
  }
  *a1 = v41;
  return 0LL;
}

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
  unsigned __int16 *v17; // rdx
  unsigned __int16 *v18; // r8
  unsigned __int16 *v19; // r9
  __int64 v20; // r10
  __int64 v21; // r11
  __int64 v22; // r11
  unsigned __int16 *v23; // rax
  unsigned __int16 *v24; // rbx
  unsigned __int16 *v25; // rcx
  unsigned __int16 *v26; // r14
  unsigned __int16 *v27; // rdi
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // rdx
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // r14
  size_t BlockSize; // rdi
  size_t i; // rsi
  _RTL_USER_PROCESS_PARAMETERS *Heap_0; // rax
  PRTL_USER_PROCESS_PARAMETERS v39; // rbx
  char *v40; // rdi
  __int64 v41; // rsi
  int v42; // eax
  unsigned int v43; // r9d
  size_t v45; // r8
  unsigned __int16 v46; // dx
  __int16 v47; // r8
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
  if ( v15 )
  {
    if ( (int)ValidateStringParameter((__int64)a4) < 0 || *v48 < v46 )
    {
      return 3221225485LL;
    }
    v16 = (unsigned __int64)*v48 >> 1;
    if ( *(_WORD *)(*((_QWORD *)v48 + 1) + 2 * v16 - 2) != v47 )
    {
      if ( v16 > 0x103 )
      {
        return 3221225485LL;
      }
      v49 = 1;
    }
  }
  if ( (int)ValidateOptionalString((__int64)a5) < 0
    || (int)ValidateOptionalString((__int64)a7) < 0
    || (int)ValidateOptionalString(a8) < 0
    || (int)ValidateOptionalString(a9) < 0
    || (int)ValidateOptionalString(a10) < 0
    || (int)ValidateOptionalString((__int64)a11) < 0 )
  {
    return 3221225485LL;
  }
  v22 = *(_QWORD *)(v21 + 32);
  v23 = a2;
  v51 = v22;
  if ( a5 )
  {
    v23 = a5;
  }
  v52 = v23;
  v24 = (unsigned __int16 *)&RtlpNullString;
  v25 = (unsigned __int16 *)&RtlpNullString;
  v26 = (unsigned __int16 *)&RtlpNullString;
  if ( a7 )
  {
    v25 = a7;
  }
  v53 = v25;
  v27 = (unsigned __int16 *)&RtlpNullString;
  if ( v19 )
  {
    v27 = v19;
  }
  v28 = *v23;
  v29 = v25[1];
  if ( v18 )
  {
    v26 = v18;
  }
  v30 = *a2;
  v31 = v27[1];
  if ( v17 )
  {
    v24 = v17;
  }
  v54 = v27;
  v32 = v26[1];
  v55 = v26;
  v56 = v24;
  v33 = ((v28 + 9) & 0xFFFFFFFFFFFFFFF8uLL)
      + ((v30 + 9) & 0xFFFFFFFFFFFFFFF8uLL)
      + ((v32 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
      + ((v29 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
      + ((v31 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
  if ( *v24 )
  {
    v34 = v33 + ((v24[1] + 7LL) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  else
  {
    v34 = v33;
  }
  if ( v20 )
  {
    v35 = v34 + ((*(unsigned __int16 *)(v20 + 2) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 1624;
  }
  else
  {
    v35 = v34 + 1624;
  }
  if ( a11 )
  {
    v35 += (a11[1] + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  if ( Src )
  {
    BlockSize = RtlpGetBlockSizeEx(Src, 1);
  }
  else
  {
    BlockSize = *(_QWORD *)(v22 + 1008);
  }
  for ( i = (BlockSize + 7) & 0xFFFFFFFFFFFFFFF8uLL; ; i = v50 )
  {
    if ( i < BlockSize || i + v35 < v35 )
    {
      return 3221225621LL;
    }
    Heap_0 = (_RTL_USER_PROCESS_PARAMETERS *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, i + v35);
    v39 = Heap_0;
    if ( !Heap_0 )
    {
      return 3221225626LL;
    }
    if ( Src )
    {
      memmove((char *)Heap_0 + v35, Src, BlockSize);
      v40 = (char *)v39 + v35;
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
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v39);
  }
  v45 = BlockSize;
  v40 = (char *)v39 + v35;
  memmove((char *)v39 + v35, *(const void **)(v51 + 128), v45);
  RtlLeaveCriticalSection(&FastPebLock);
  i = v50;
LABEL_35:
  memset_thunk_772440563353939046(v39, 0, 0x450uLL);
  v39->EnvironmentSize = i;
  v41 = v51;
  v39->MaximumLength = v35;
  v39->Length = v35;
  v39->Environment = v40;
  v50 = (unsigned __int64)&v39[1];
  v39->Flags = 1;
  v39->ConsoleFlags = *(_DWORD *)(v41 + 24) & 1;
  if ( a4 )
  {
    RtlpCopyProcString((void **)&v50, (__int64)&v39->CurrentDirectory, a4, 0x208u);
    if ( v49 )
    {
      v39->CurrentDirectory.DosPath.Buffer[v16] = 92;
      v39->CurrentDirectory.DosPath.Length += 2;
    }
  }
  else
  {
    RtlEnterCriticalSection(&FastPebLock);
    RtlpCopyProcString((void **)&v50, (__int64)&v39->CurrentDirectory, (unsigned __int16 *)(v41 + 56), 0x208u);
    RtlLeaveCriticalSection(&FastPebLock);
  }
  if ( a3 )
  {
    RtlpCopyProcString((void **)&v50, (__int64)&v39->DllPath, a3, a3[1]);
  }
  if ( a11 )
  {
    RtlpCopyProcString((void **)&v50, (__int64)&v39->RedirectionDllName, a11, a11[1]);
  }
  RtlpCopyProcString((void **)&v50, (__int64)&v39->ImagePathName, a2, *a2 + 2);
  v42 = *v52;
  if ( (_WORD)v42 == v52[1] )
  {
    v43 = v52[1];
  }
  else
  {
    v43 = v42 + 2;
  }
  RtlpCopyProcString((void **)&v50, (__int64)&v39->CommandLine, v52, v43);
  RtlpCopyProcString((void **)&v50, (__int64)&v39->WindowTitle, v53, v53[1]);
  RtlpCopyProcString((void **)&v50, (__int64)&v39->DesktopInfo, v54, v54[1]);
  RtlpCopyProcString((void **)&v50, (__int64)&v39->ShellInfo, v55, v55[1]);
  if ( *v56 )
  {
    RtlpCopyProcString((void **)&v50, (__int64)&v39->RuntimeData, v56, v56[1]);
  }
  if ( (a12 & 1) == 0 )
  {
    v39 = RtlDeNormalizeProcessParams(v39);
  }
  *a1 = v39;
  return 0LL;
}

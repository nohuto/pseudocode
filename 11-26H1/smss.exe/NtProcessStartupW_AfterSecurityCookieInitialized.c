/*
 * XREFs of NtProcessStartupW_AfterSecurityCookieInitialized
 * Callers:
 *     NtProcessStartupW
 * Callees:
 *     wmain
 */

NTSTATUS __fastcall NtProcessStartupW_AfterSecurityCookieInitialized(PDRIVER_OBJECT a1)
{
  UNICODE_STRING *p_ImagePathName; // r8
  PRTL_USER_PROCESS_PARAMETERS v3; // r13
  unsigned int v4; // ebp
  __int64 v5; // rsi
  wint_t *Buffer; // r14
  int v7; // r15d
  _WORD *Environment; // rax
  int v9; // edx
  __int64 v11; // rax
  SIZE_T v12; // rsi
  __int64 v13; // rbx
  char **Heap; // rax
  char **v15; // rdi
  _QWORD *v16; // rdi
  _WORD *v17; // rcx
  NTSTATUS v18; // eax
  int v19; // eax
  char *v22; // rbp
  char *v23; // rbx
  signed int v24; // r13d
  char *v25; // rsi
  USHORT Length; // ax
  __int64 v27; // rcx
  UNICODE_STRING *v28; // rbx
  wint_t *v29; // rdi
  __int64 v30; // [rsp+20h] [rbp-58h] BYREF
  _RTL_USER_PROCESS_PARAMETERS *v31; // [rsp+28h] [rbp-50h]
  signed int v32; // [rsp+80h] [rbp+8h]
  ULONG DebugFlags; // [rsp+90h] [rbp+18h]
  PCWSTR *v34; // [rsp+98h] [rbp+20h]

  v30 = 0LL;
  v3 = RtlNormalizeProcessParams(*(PRTL_USER_PROCESS_PARAMETERS *)&a1->DriverSize);
  v31 = v3;
  v32 = 0;
  v34 = (PCWSTR *)&v30;
  if ( !v3 )
  {
    v19 = 0;
    goto LABEL_22;
  }
  v4 = 1;
  v5 = 0LL;
  Buffer = v3->CommandLine.Buffer;
  DebugFlags = v3->DebugFlags;
  if ( Buffer && (Length = v3->CommandLine.Length) != 0 )
  {
    v27 = 112LL;
  }
  else
  {
    Buffer = v3->ImagePathName.Buffer;
    p_ImagePathName = &v3->ImagePathName;
    if ( !Buffer )
    {
      v7 = 0;
      goto LABEL_5;
    }
    Length = p_ImagePathName->Length;
    v27 = 96LL;
  }
  v7 = Length;
  v28 = (UNICODE_STRING *)((char *)v3 + v27);
  if ( Length )
  {
    do
    {
      p_ImagePathName = v28;
      if ( !*Buffer )
      {
        break;
      }
      if ( v7 )
      {
        while ( *Buffer )
        {
          if ( iswspace(*Buffer) )
          {
            ++Buffer;
            v7 -= 2;
            if ( v7 )
            {
              continue;
            }
          }
          goto LABEL_52;
        }
      }
      else
      {
LABEL_52:
        p_ImagePathName = v28;
        if ( !v7 )
        {
          break;
        }
      }
      if ( *Buffer )
      {
        ++v4;
        v29 = Buffer;
        do
        {
          ++Buffer;
          v7 -= 2;
        }
        while ( v7 && !iswspace(*Buffer) );
        v5 += 2 * (Buffer - v29) + 2;
      }
      p_ImagePathName = v28;
    }
    while ( v7 );
  }
  else
  {
    p_ImagePathName = (UNICODE_STRING *)((char *)v3 + v27);
  }
LABEL_5:
  Environment = v3->Environment;
  v9 = 0;
  if ( Environment && *Environment )
  {
    do
    {
      ++Environment;
      ++v9;
      while ( *Environment++ )
      {
        ;
      }
    }
    while ( *Environment );
  }
  v11 = v4 + v9 + 1;
  if ( (unsigned int)v11 <= 2 )
  {
LABEL_17:
    v18 = 0;
    goto LABEL_18;
  }
  if ( v4 > 1 )
  {
    Buffer = p_ImagePathName->Buffer;
    v7 = p_ImagePathName->Length;
  }
  v12 = v5 + 8 * v11;
  v13 = (unsigned int)v11;
  Heap = (char **)RtlAllocateHeap(a1->DriverExtension, 0, v12);
  v15 = Heap;
  if ( Heap )
  {
    v34 = (PCWSTR *)Heap;
    if ( v4 > 1 )
    {
      v22 = (char *)Heap + v12;
      v23 = (char *)&Heap[v13];
      if ( v7 )
      {
        v24 = 0;
        do
        {
          if ( v23 >= v22 || !*Buffer )
          {
            break;
          }
          while ( *Buffer )
          {
            if ( iswspace(*Buffer) )
            {
              ++Buffer;
              v7 -= 2;
              if ( v7 )
              {
                continue;
              }
            }
            if ( !v7 )
            {
              goto LABEL_46;
            }
            break;
          }
          if ( *Buffer )
          {
            *v15++ = v23;
            ++v24;
            do
            {
              v25 = v23;
              *(_WORD *)v23 = *Buffer++;
              v23 += 2;
              v7 -= 2;
              if ( !v7 )
              {
                break;
              }
              if ( v23 >= v22 )
              {
                goto LABEL_44;
              }
            }
            while ( !iswspace(*Buffer) );
            if ( v23 < v22 )
            {
              *(_WORD *)v23 = 0;
              v23 = v25 + 4;
              continue;
            }
LABEL_44:
            v23 = v25;
            *(_WORD *)v25 = 0;
          }
        }
        while ( v7 );
LABEL_46:
        v32 = v24;
        v3 = v31;
      }
    }
    *v15 = 0LL;
    v16 = v15 + 1;
    v17 = v3->Environment;
    if ( v17 && *v17 )
    {
      do
      {
        *v16++ = v17++;
        while ( *v17++ )
        {
          ;
        }
      }
      while ( *v17 );
    }
    *v16 = 0LL;
    goto LABEL_17;
  }
  v18 = STATUS_NO_MEMORY;
LABEL_18:
  if ( DebugFlags )
  {
    __debugbreak();
  }
  if ( v18 >= 0 )
  {
    v19 = DebugFlags;
LABEL_22:
    v18 = wmain(v32, v34, (__int64)p_ImagePathName, v19);
  }
  return NtTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, v18);
}

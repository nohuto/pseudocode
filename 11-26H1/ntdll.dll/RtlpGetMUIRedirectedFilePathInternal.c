/*
 * XREFs of RtlpGetMUIRedirectedFilePathInternal
 * Callers:
 *     RtlpGetMUIRedirectedFilePath
 * Callees:
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlDoesFileExists_UEx
 *     RtlFreeHeap_0
 *     wcslen
 */

__int64 __fastcall RtlpGetMUIRedirectedFilePathInternal(
        const UNICODE_STRING *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        _DWORD *a4,
        char a5,
        void *a6)
{
  _DWORD *v6; // r13
  const UNICODE_STRING *v9; // r15
  wchar_t *v10; // rdi
  unsigned __int64 v11; // rax
  NTSTATUS appended; // ebx
  wchar_t *Heap_0; // rax
  size_t v15; // rax
  int v16; // r14d
  int v17; // eax
  unsigned __int16 v18; // r8
  unsigned int MaximumLength; // r15d
  unsigned int v20; // r12d
  wchar_t *v21; // r13
  unsigned __int64 v22; // rbx
  size_t v23; // rax
  unsigned __int16 v24; // r8
  unsigned int v25; // r14d
  unsigned int v26; // r15d
  wchar_t *v27; // r12
  unsigned __int64 v28; // rbx
  wchar_t *Buffer; // rsi
  unsigned __int64 v30; // r14
  _UNICODE_STRING Destination; // [rsp+38h] [rbp-70h] BYREF
  __int16 v32; // [rsp+48h] [rbp-60h]
  __int16 v33; // [rsp+4Ah] [rbp-5Eh]
  const wchar_t *v34; // [rsp+50h] [rbp-58h]
  __int16 v35; // [rsp+58h] [rbp-50h]
  __int16 v36; // [rsp+5Ah] [rbp-4Eh]
  const wchar_t *v37; // [rsp+60h] [rbp-48h]
  unsigned __int16 v39; // [rsp+B8h] [rbp+10h]

  v6 = a4;
  v9 = a1;
  v10 = 0LL;
  if ( a2 && a3 )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( a2[v11] );
    if ( v11 < 0x104 )
    {
      Heap_0 = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x208uLL);
      v10 = Heap_0;
      if ( Heap_0 )
      {
        *(_QWORD *)&Destination.Length = 34078720LL;
        Destination.Buffer = Heap_0;
        appended = RtlAppendUnicodeToString(&Destination, a2);
        if ( appended >= 0 )
        {
          v34 = L"\\";
          v15 = wcslen(L"\\");
          v16 = -1073741562;
          if ( v15 > 0x7FFE )
          {
            v17 = -1073741562;
            v18 = 0;
          }
          else
          {
            v39 = 2 * v15;
            v32 = 2 * v15;
            v33 = 2 * v15 + 2;
            v17 = 0;
            v18 = v39;
          }
          if ( v17 < 0 )
          {
            appended = STATUS_BUFFER_TOO_SMALL;
          }
          else
          {
            MaximumLength = Destination.MaximumLength;
            v20 = Destination.Length + v18;
            if ( v20 > Destination.MaximumLength )
            {
              appended = STATUS_BUFFER_TOO_SMALL;
            }
            else
            {
              v21 = &Destination.Buffer[(unsigned __int64)Destination.Length >> 1];
              v22 = v18;
              memmove(v21, L"\\", v18);
              Destination.Length = v20;
              if ( (unsigned int)(unsigned __int16)v20 + 1 < MaximumLength )
              {
                v21[v22 >> 1] = 0;
              }
              appended = 0;
              v6 = a4;
            }
            v9 = a1;
          }
          if ( appended >= 0 )
          {
            appended = RtlAppendUnicodeStringToString(&Destination, v9);
            if ( appended >= 0 )
            {
              v37 = L"\\";
              v23 = wcslen(L"\\");
              if ( v23 > 0x7FFE )
              {
                v24 = 0;
              }
              else
              {
                v35 = 2 * v23;
                v36 = 2 * v23 + 2;
                v16 = 0;
                v24 = 2 * v23;
              }
              if ( v16 < 0 )
              {
                appended = STATUS_BUFFER_TOO_SMALL;
              }
              else
              {
                v25 = Destination.MaximumLength;
                v26 = Destination.Length + v24;
                if ( v26 > Destination.MaximumLength )
                {
                  appended = STATUS_BUFFER_TOO_SMALL;
                }
                else
                {
                  v27 = &Destination.Buffer[(unsigned __int64)Destination.Length >> 1];
                  v28 = v24;
                  memmove(v27, L"\\", v24);
                  Destination.Length = v26;
                  if ( (unsigned int)(unsigned __int16)v26 + 1 < v25 )
                  {
                    v27[v28 >> 1] = 0;
                  }
                  appended = 0;
                }
              }
              if ( appended >= 0 )
              {
                appended = RtlAppendUnicodeToString(&Destination, a3);
                if ( appended >= 0 )
                {
                  if ( !a5 || (appended = RtlAppendUnicodeToString(&Destination, L".mui"), appended >= 0) )
                  {
                    Buffer = Destination.Buffer;
                    if ( RtlDoesFileExists_UEx(Destination.Buffer, 1) )
                    {
                      if ( a6 )
                      {
                        v30 = (unsigned __int64)Destination.Length >> 1;
                        if ( (unsigned int)*v6 < v30 + 1 )
                        {
                          *v6 = v30 + 1;
                          appended = STATUS_BUFFER_TOO_SMALL;
                        }
                        else
                        {
                          memmove(a6, Buffer, Destination.Length);
                          *((_WORD *)a6 + v30) = 0;
                        }
                      }
                      else if ( v6 )
                      {
                        *v6 = (Destination.Length >> 1) + 1;
                      }
                    }
                    else
                    {
                      appended = STATUS_NO_SUCH_FILE;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else
      {
        appended = STATUS_NO_MEMORY;
      }
    }
    else
    {
      appended = STATUS_INVALID_BUFFER_SIZE;
    }
  }
  else
  {
    appended = STATUS_INVALID_PARAMETER;
  }
  if ( v10 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v10);
  }
  return (unsigned int)appended;
}

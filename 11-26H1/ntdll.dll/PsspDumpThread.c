/*
 * XREFs of PsspDumpThread
 * Callers:
 *     PsspCaptureThreadInformation
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset$thunk$772440563353939046
 *     PsspInitializeContextOrExtendedContext
 *     ZwGetContextThread
 *     ZwQueryInformationThread
 */

NTSTATUS __fastcall PsspDumpThread(char **a1, __int16 a2, ULONG a3, int a4, int a5, HANDLE ThreadHandle)
{
  char *v9; // rbx
  unsigned int v10; // r13d
  int v11; // r12d
  char *v12; // r15
  unsigned int v13; // eax
  unsigned int v14; // ecx
  NTSTATUS result; // eax
  unsigned int v16; // esi
  __int16 v17; // ax
  ULONG v18; // r8d
  struct _CONTEXT *v19; // rax
  unsigned int v20; // eax
  unsigned int v21; // r8d
  __int16 v22; // ax
  ULONG ReturnLength; // [rsp+30h] [rbp-D0h] BYREF
  int ThreadInformation; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h]
  ULONG ContextFlags; // [rsp+3Ch] [rbp-C4h]
  unsigned __int16 v27; // [rsp+40h] [rbp-C0h] BYREF
  void *Src; // [rsp+48h] [rbp-B8h]

  ContextFlags = a3;
  v25 = a4;
  ReturnLength = 0;
  memset_thunk_772440563353939046(&v27, 0, 0x210uLL);
  ThreadInformation = 0;
  v9 = *a1;
  v10 = (a4 + 15) & 0xFFFFFFF0;
  v11 = a2 & 0x100;
  if ( (a2 & 0x100) != 0 )
  {
    v12 = &v9[v10];
  }
  else
  {
    v12 = *a1;
  }
  v13 = *((_DWORD *)a1 + 3);
  v14 = v10 + v13 + 128;
  if ( v14 < v13 )
  {
    return STATUS_INTEGER_OVERFLOW;
  }
  if ( v14 > *((_DWORD *)a1 + 2) )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  memset_thunk_772440563353939046(*a1, 0, 0x80uLL);
  result = ZwQueryInformationThread(ThreadHandle, ThreadBasicInformation, v9, 0x30u, &ReturnLength);
  if ( result >= 0 )
  {
    if ( (a2 & 0x400) != 0
      && ZwQueryInformationThread(ThreadHandle, ThreadLastSystemCall, v9 + 48, 0x18u, &ReturnLength) < 0 )
    {
      *((_WORD *)v9 + 28) = -1;
    }
    result = ZwQueryInformationThread(ThreadHandle, ThreadTimes, v9 + 72, 0x20u, &ReturnLength);
    if ( result >= 0 )
    {
      result = ZwQueryInformationThread(ThreadHandle, ThreadQuerySetWin32StartAddress, v9 + 104, 8u, &ReturnLength);
      if ( result >= 0 )
      {
        result = ZwQueryInformationThread(ThreadHandle, ThreadIsTerminated, &ThreadInformation, 4u, &ReturnLength);
        if ( result >= 0 )
        {
          v22 = ThreadInformation != 0;
          *((_WORD *)v9 + 62) &= ~1u;
          *((_WORD *)v9 + 62) |= v22;
          result = ZwQueryInformationThread(ThreadHandle, ThreadSuspendCount, &ThreadInformation, 4u, &ReturnLength);
          if ( result >= 0 )
          {
            v16 = v10 + 128;
            *((_WORD *)v9 + 61) = ThreadInformation;
            if ( v11 )
            {
              v17 = v25;
              *((_WORD *)v9 + 62) &= 1u;
              v18 = ContextFlags;
              *((_WORD *)v9 + 62) |= 2 * v17;
              v19 = PsspInitializeContextOrExtendedContext((struct _CONTEXT *)(v9 + 128), v10, v18);
              if ( ZwGetContextThread(ThreadHandle, v19) < 0 )
              {
                *((_WORD *)v9 + 62) &= 1u;
                v16 = 128;
              }
            }
            if ( ZwQueryInformationThread(ThreadHandle, ThreadNameInformation, &v27, 0x210u, &ReturnLength) >= 0 )
            {
              if ( v27 )
              {
                v20 = *((_DWORD *)a1 + 3);
                v21 = v16 + ((v27 + 15) & 0xFFFFFFF0);
                if ( v20 + v21 >= v20 && v20 + v21 <= *((_DWORD *)a1 + 2) )
                {
                  v16 += (v27 + 15) & 0xFFFFFFF0;
                  memmove(v12 + 128, Src, v27);
                  *((_WORD *)v9 + 60) = v27;
                }
              }
            }
            *((_QWORD *)v9 + 14) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            *((_DWORD *)a1 + 3) += v16;
            ++*((_DWORD *)a1 + 4);
            *a1 += v16;
            return 0;
          }
        }
      }
    }
  }
  return result;
}

/*
 * XREFs of PfTLoggingWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeDelayExecutionThread
 *     KeResetEvent
 *     KeSetBasePriorityThread
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     PfpFlushBuffers
 *     PfTGenerateTrace
 */

LONG __fastcall PfTLoggingWorker(__int64 a1)
{
  NTSTATUS v2; // eax
  int v3; // ebx
  LONG result; // eax
  __int64 v5; // rdx
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  char v9; // bl
  int v10; // eax
  __int64 v11; // rdx
  unsigned int i; // ebx
  char v13; // si
  int v14; // eax
  LARGE_INTEGER Interval; // [rsp+40h] [rbp-C0h] BYREF
  LARGE_INTEGER Timeout; // [rsp+48h] [rbp-B8h] BYREF
  PVOID Object[4]; // [rsp+50h] [rbp-B0h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+70h] [rbp-90h] BYREF

  Interval.QuadPart = -300000LL;
  Timeout.QuadPart = -3000000000LL;
  KeSetBasePriorityThread(KeGetCurrentThread(), -1);
  Object[0] = (PVOID)(a1 + 264);
  Object[1] = (PVOID)(a1 + 200);
  Object[2] = (PVOID)(a1 + 176);
  Object[3] = (PVOID)(a1 + 736);
  *(_QWORD *)(a1 + 256) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
  while ( 1 )
  {
    while ( 1 )
    {
      v2 = KeWaitForMultipleObjects(4u, Object, WaitAny, Executive, 0, 0, &Timeout, &WaitBlockArray);
      v3 = v2;
      if ( v2 == STATUS_TIMEOUT )
      {
        break;
      }
      if ( v2 < 4 )
      {
        goto LABEL_4;
      }
    }
    v3 = 3;
LABEL_4:
    result = KeResetEvent((PRKEVENT)Object[v3]);
    if ( !v3 )
    {
      return result;
    }
    if ( *(_DWORD *)(a1 + 600) >= *(_DWORD *)(a1 + 604) )
    {
      if ( v3 == 1 )
      {
        goto LABEL_15;
      }
    }
    else
    {
      v6 = v3 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            v8 = 0;
            while ( !PfpFlushBuffers((_SLIST_HEADER *)a1, v5) )
            {
              if ( (unsigned int)PfTGenerateTrace(a1) == -1073741670 )
              {
                KeDelayExecutionThread(0, 0, &Interval);
                break;
              }
              if ( (unsigned int)++v8 >= 0x3E8 )
              {
                break;
              }
            }
            if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart
               - *(_QWORD *)(a1 + 256)
               - SharedUserData.InterruptTimeBias > 0xB2D05E00 )
            {
              PfTGenerateTrace(a1);
            }
          }
        }
        else
        {
          v9 = PfpFlushBuffers((_SLIST_HEADER *)a1, v5);
          v10 = PfTGenerateTrace(a1);
          if ( !v9 )
          {
            if ( v10 == -1073741670 )
            {
              KeDelayExecutionThread(0, 0, &Interval);
            }
            PfpFlushBuffers((_SLIST_HEADER *)a1, v11);
          }
        }
      }
      else
      {
        for ( i = 0; i < 0x2710; i += v14 )
        {
          v13 = PfpFlushBuffers((_SLIST_HEADER *)a1, v5);
          if ( (!v13 || *(_DWORD *)(a1 + 248)) && (unsigned int)PfTGenerateTrace(a1) == -1073741670 )
          {
            KeDelayExecutionThread(0, 0, &Interval);
            v14 = 1000;
          }
          else
          {
            v14 = 1;
          }
          if ( v13 )
          {
            break;
          }
        }
LABEL_15:
        KeSetEvent((PRKEVENT)(a1 + 224), 0, 0);
      }
    }
  }
}

/*
 * XREFs of MiZeroPageThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     MiCreatePerNodeZeroingConductor
 *     MiRefreshBackgroundZeroingAffinity
 *     ObCloseHandle
 *     PsRegisterProcessAvailableCpusChangeNotification
 *     PsUnregisterAvailableCpusChangeNotification
 *     ZwWaitForSingleObject
 */

void __fastcall MiZeroPageThread(char *Context)
{
  NTSTATUS v2; // eax
  PS_AVAILABLE_CPUS_CHANGE_REGISTRATION v3; // r15
  int v4; // r14d
  int v5; // r12d
  int v6; // r9d
  _QWORD *v7; // rdx
  unsigned int v8; // eax
  __int16 v9; // r8
  int v10; // edi
  __int64 v11; // rbp
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  __int64 v14; // rdi
  PS_AVAILABLE_CPUS_CHANGE_REGISTRATION i; // r15
  void *v16; // rsi
  PS_AVAILABLE_CPUS_CHANGE_REGISTRATION RegistrationHandle; // [rsp+40h] [rbp-108h] BYREF
  PVOID Object[3]; // [rsp+48h] [rbp-100h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+60h] [rbp-E8h] BYREF

  *((_DWORD *)Context + 4343) = 0;
  RegistrationHandle = 0LL;
  v2 = PsRegisterProcessAvailableCpusChangeNotification(
         KeGetCurrentThread()->ApcState.Process,
         (PS_AVAILABLE_CPUS_CHANGE_CALLBACK *)MiAvailableCpusChangeCallback,
         Context,
         (PULONG64)Context + 2173,
         &RegistrationHandle);
  v3 = RegistrationHandle;
  if ( v2 < 0 )
  {
    v3 = 0LL;
  }
  RegistrationHandle = v3;
  MiRefreshBackgroundZeroingAffinity((__int64)Context);
  v4 = 1;
  v5 = 0;
  do
  {
    v6 = 0;
    v7 = (_QWORD *)*((_QWORD *)Context + 2);
    v8 = 0;
    if ( KeNumberNodes )
    {
      do
      {
        if ( !v7[1776] && (v7[1736] || v7[1738]) )
        {
          v7[1776] = 1LL;
          ++v6;
        }
        v9 = KeNumberNodes;
        v7 += 7040;
        ++v8;
      }
      while ( v8 < (unsigned __int16)KeNumberNodes );
      if ( v6 )
      {
        if ( v4 )
        {
          v10 = 1;
          *((_DWORD *)Context + 4334) = v6 + 2 * v6 + 1;
        }
        else
        {
          v10 = 0;
        }
        v11 = *((_QWORD *)Context + 2);
        v12 = 0;
        if ( v9 )
        {
          do
          {
            if ( *(_QWORD *)(v11 + 14208) == 1LL )
            {
              if ( (int)MiCreatePerNodeZeroingConductor((__int64)Context, v12, v4) < 0 )
              {
                *(_QWORD *)(v11 + 14208) = 0LL;
                if ( v10 )
                {
                  v10 += 3;
                }
              }
              else
              {
                v5 = 1;
              }
            }
            ++v12;
            v11 += 56320LL;
          }
          while ( v12 < (unsigned __int16)KeNumberNodes );
        }
        if ( v10 && _InterlockedExchangeAdd((volatile signed __int32 *)Context + 4334, -v10) == v10 )
        {
          KeSetEvent((PRKEVENT)(Context + 17344), 0, 0);
        }
        if ( v4 && v5 )
        {
          v4 = 0;
        }
      }
    }
    Object[0] = Context + 88;
    Object[1] = &stru_140E2F050;
    Object[2] = Context + 136;
  }
  while ( KeWaitForMultipleObjects(3u, Object, WaitAny, WrFreePage, 0, 0, 0LL, &WaitBlockArray) );
  v13 = 0;
  v14 = *((_QWORD *)Context + 2);
  for ( i = RegistrationHandle; v13 < (unsigned __int16)KeNumberNodes; ++v13 )
  {
    v16 = *(void **)(v14 + 14208);
    if ( v16 )
    {
      ZwWaitForSingleObject(*(HANDLE *)(v14 + 14208), 0, 0LL);
      ObCloseHandle(v16, 0);
    }
    v14 += 56320LL;
  }
  if ( i )
  {
    PsUnregisterAvailableCpusChangeNotification(i);
  }
}

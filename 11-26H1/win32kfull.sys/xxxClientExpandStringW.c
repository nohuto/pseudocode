/*
 * XREFs of xxxClientExpandStringW
 * Callers:
 *     ?xxxUpdateSystemCursorFromRegistry@@YAXPEAU_UNICODE_STRING@@HW4InputTracing_SetSystemCursorReason@@@Z
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CalcOutputStringSize@@YAKPEAU_CALLBACKSTATUS@@KHH@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?CopyOutputString@@YAXPEAU_CALLBACKSTATUS@@PEAU_LARGE_STRING@@IH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_144156986__private_IsEnabledDeviceUsageNoInline
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 */

unsigned __int8 *__fastcall xxxClientExpandStringW(struct _LARGE_STRING *a1)
{
  unsigned int v2; // eax
  unsigned __int8 *result; // rax
  unsigned __int8 *v4; // rdi
  struct tagTHREADINFO *v5; // rax
  int v6; // ebx
  unsigned int v7; // ebx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  int v10; // r8d
  __int64 v11; // rcx
  PVOID *v12; // rdx
  int v13; // [rsp+30h] [rbp-328h] BYREF
  __int64 v14; // [rsp+38h] [rbp-320h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-318h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-310h] BYREF
  unsigned int Destination[2]; // [rsp+50h] [rbp-308h] BYREF
  __int128 v18; // [rsp+58h] [rbp-300h] BYREF
  void (*v19)(void *); // [rsp+68h] [rbp-2F0h]
  __int128 v20; // [rsp+70h] [rbp-2E8h] BYREF
  __int64 v21; // [rsp+80h] [rbp-2D8h]
  __int128 v22; // [rsp+88h] [rbp-2D0h] BYREF
  __int64 v23; // [rsp+98h] [rbp-2C0h]
  _OWORD v24[3]; // [rsp+B0h] [rbp-2A8h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-278h]
  unsigned __int8 v26[592]; // [rsp+F0h] [rbp-268h] BYREF

  memset(v24, 0, sizeof(v24));
  v25 = 0LL;
  Source = 0LL;
  v13 = 0;
  v2 = *((_DWORD *)a1 + 1) & 0x7FFFFFFF;
  if ( v2 > 0x208 )
  {
    v2 = 520;
  }
  result = AllocCallbackMessage(56, 1u, v2, v26, 1, 0x248uLL);
  v4 = result;
  RegionSize = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent();
    v18 = 0LL;
    v19 = 0LL;
    if ( v4 != (unsigned __int8 *)v24 && v4 != v26 )
    {
      v5 = PtiCurrent();
      *(_QWORD *)&v18 = *((_QWORD *)v5 + 47);
      *((_QWORD *)v5 + 47) = &v18;
      *((_QWORD *)&v18 + 1) = v4;
      v19 = Win32FreePool;
    }
    *((_DWORD *)v4 + 10) = *(_DWORD *)a1;
    *((_DWORD *)v4 + 11) ^= (*((_DWORD *)a1 + 1) ^ *((_DWORD *)v4 + 11)) & 0x7FFFFFFF;
    if ( (int)CaptureCallbackData(
                (struct _CAPTUREBUF *)v4,
                *((char **)a1 + 1),
                (unsigned int)(*(_DWORD *)a1 + 2),
                (void **)v4 + 6) >= 0 )
    {
      *((_DWORD *)v4 + 11) &= ~0x80000000;
      LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v14);
      EtwTraceBeginCallback(59LL);
      *((_QWORD *)v4 + 2) = 0LL;
      v6 = KeUserModeCallback(59LL, (__int64)v4, *(unsigned int *)v4, (__int64)&Source, (__int64)&v13);
      EtwTraceEndCallback(59LL);
      LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v14);
      if ( v6 >= 0 && v13 == 24 )
      {
        *(_QWORD *)Destination = 0LL;
        RtlCopyFromUser(Destination, Source, 8uLL);
        v7 = Destination[0];
        v14 = *(_QWORD *)Destination;
        v20 = 0LL;
        v21 = 0LL;
        RtlCopyFromUser(&v20, Source, 0x18uLL);
        v22 = v20;
        v23 = v21;
        if ( (unsigned int)Feature_144156986__private_IsEnabledDeviceUsageNoInline() )
        {
          v8 = *((_QWORD *)PtiCurrent() + 68);
          if ( !v8 || (*(_DWORD *)(v8 + 84) & 1) == 0 || *(struct _LARGE_STRING **)(v8 + 96) != a1 )
          {
            v9 = CalcOutputStringSize((struct _CALLBACKSTATUS *)&v22, v7, *((_DWORD *)a1 + 1) >> 31, 0);
            v14 = v9;
            v10 = (*((_DWORD *)a1 + 1) >> 1) & 0x3FFFFFFF;
LABEL_19:
            CopyOutputString((volatile void **)&v22, a1, v10, 0);
            goto LABEL_21;
          }
        }
        else
        {
          v11 = *((_QWORD *)PtiCurrent() + 68);
          if ( !v11 || (*(_DWORD *)(v11 + 84) & 1) == 0 || *(struct _LARGE_STRING **)(v11 + 96) != a1 )
          {
            v9 = CalcOutputStringSize((struct _CALLBACKSTATUS *)&v22, v7, *((_DWORD *)a1 + 1) >> 31, 0);
            v14 = v9;
            v10 = *((_DWORD *)a1 + 1) & 0x7FFFFFFF;
            goto LABEL_19;
          }
        }
      }
    }
    v9 = 0;
LABEL_21:
    if ( v4 != (unsigned __int8 *)v24 && v4 != v26 )
    {
      v12 = (PVOID *)(v4 + 32);
      if ( *((_QWORD *)v4 + 4) )
      {
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v12, &RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v18, (__int64)v12);
    }
    return (unsigned __int8 *)v9;
  }
  return result;
}

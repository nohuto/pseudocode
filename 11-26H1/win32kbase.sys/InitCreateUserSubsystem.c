/*
 * XREFs of InitCreateUserSubsystem
 * Callers:
 *     Win32UserInitialize
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     OpenCacheKeyEx
 *     wcschr
 *     wcsstr
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char *__fastcall InitCreateUserSubsystem(__int64 a1, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  unsigned int v3; // r15d
  char v4; // bl
  char v5; // di
  char *result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  char *v9; // rdi
  __int64 v10; // rcx
  HANDLE v11; // r14
  char *v12; // rbx
  NTSTATUS v13; // eax
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // esi
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // esi
  wchar_t *v23; // rax
  wchar_t *v24; // rax
  wchar_t *v25; // r14
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // ebx
  __int64 v36; // rdx
  __int64 v37; // rcx
  wchar_t *v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 UserSessionState; // rax
  UNICODE_STRING String; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  ULONG Length; // [rsp+90h] [rbp+30h] BYREF
  int v50; // [rsp+98h] [rbp+38h] BYREF

  String = 0LL;
  v2 = WPP_GLOBAL_Control;
  v3 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v4 = 0;
  }
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 70512),
      4u,
      0xEu,
      0x14u,
      (GUID *)&WPP_db5db45898b3313297879f615892ed14_Traceguids);
  }
  result = (char *)Win32AllocPoolWithQuotaZInitImpl((__int64)v2, 0x500uLL, 2020897621LL);
  v9 = result;
  if ( result )
  {
    Length = 0;
    DestinationString = 0LL;
    v50 = *(_DWORD *)(W32GetUserSessionState(v8, v7) + 63912);
    while ( 1 )
    {
      v11 = OpenCacheKeyEx(0LL, 10LL, 0x20019u, &v50);
      if ( !v11 )
      {
        goto LABEL_15;
      }
      Length = 1226;
      v12 = (char *)Win32AllocPoolWithQuotaZInitImpl(v10, 0x4CAuLL, 1919972181LL);
      if ( !v12 )
      {
        goto LABEL_14;
      }
      RtlInitUnicodeString(&DestinationString, L"Windows");
      v13 = ZwQueryValueKey(v11, &DestinationString, KeyValuePartialInformation, v12, Length, &Length);
      v14 = 0;
      if ( v13 != STATUS_BUFFER_OVERFLOW )
      {
        v14 = v13;
      }
      if ( v14 >= 0 )
      {
        break;
      }
      if ( !v50 )
      {
        GreDeleteFastMutex(v12);
LABEL_14:
        ZwClose(v11);
LABEL_15:
        if ( (int)RtlStringCchCopyW(v9, 607LL, (char *)L"SharedSection=,3072") >= 0 )
        {
          v17 = -1LL;
          do
          {
            ++v17;
          }
          while ( *(_WORD *)&v9[2 * v17] );
          v18 = v17 + 1;
          goto LABEL_28;
        }
        goto LABEL_29;
      }
      GreDeleteFastMutex(v12);
      ZwClose(v11);
    }
    v18 = 607;
    if ( *((_DWORD *)v12 + 2) >> 1 < 0x25Fu )
    {
      v18 = *((_DWORD *)v12 + 2) >> 1;
    }
    if ( *((_DWORD *)v12 + 2) < 2u )
    {
      *(_WORD *)v9 = 0;
    }
    else
    {
      *(_WORD *)&v12[2 * (v18 - 1) + 12] = 0;
      RtlStringCchCopyW(v9, 607LL, v12 + 12);
    }
    GreDeleteFastMutex(v12);
    ZwClose(v11);
LABEL_28:
    if ( !v18 )
    {
LABEL_29:
      v3 = 0;
      goto LABEL_30;
    }
    v19 = 512;
    *(_DWORD *)(W32GetUserSessionState(v16, v15) + 64056) = 512;
    v22 = 128;
    *(_DWORD *)(W32GetUserSessionState(v21, v20) + 64060) = 128;
    v23 = wcsstr((const wchar_t *)v9, L"SharedSection");
    if ( v23 )
    {
      v23[32] = 0;
      v24 = wcschr(v23, 0x2Cu);
      v25 = v24;
      if ( v24 )
      {
        RtlInitUnicodeString(&String, v24 + 1);
        v28 = W32GetUserSessionState(v27, v26);
        RtlUnicodeStringToInteger(&String, 0, (PULONG)(v28 + 64056));
        if ( *(_DWORD *)(W32GetUserSessionState(v30, v29) + 64056) >= 0x200u )
        {
          v19 = *(_DWORD *)(W32GetUserSessionState(v32, v31) + 64056);
        }
        *(_DWORD *)(W32GetUserSessionState(v32, v31) + 64056) = v19;
        v35 = *(_DWORD *)(W32GetUserSessionState(v34, v33) + 64056);
        *(_DWORD *)(W32GetUserSessionState(v37, v36) + 64060) = v35;
        v38 = wcschr(v25 + 1, 0x2Cu);
        if ( v38 )
        {
          RtlInitUnicodeString(&String, v38 + 1);
          v41 = W32GetUserSessionState(v40, v39);
          RtlUnicodeStringToInteger(&String, 0, (PULONG)(v41 + 64060));
          if ( *(_DWORD *)(W32GetUserSessionState(v43, v42) + 64060) >= 0x80u )
          {
            v22 = *(_DWORD *)(W32GetUserSessionState(v45, v44) + 64060);
          }
          *(_DWORD *)(W32GetUserSessionState(v45, v44) + 64060) = v22;
        }
      }
    }
LABEL_30:
    GreDeleteFastMutex(v9);
    return (char *)v3;
  }
  return result;
}

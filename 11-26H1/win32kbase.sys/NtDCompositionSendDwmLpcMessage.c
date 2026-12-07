/*
 * XREFs of NtDCompositionSendDwmLpcMessage
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CheckOrAcquireDwmStateLock
 *     Feature_Capture_ExpandCapturableWindows__private_IsEnabledDeviceUsageNoInline
 *     Feature_Capture_WindowExclusionBackport__private_IsEnabledDeviceUsageNoInline
 *     GreUnlockDwmState
 *     memset
 *     ReferenceDwmProcess
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     UserDereferenceDwmProcess
 */

__int64 __fastcall NtDCompositionSendDwmLpcMessage(void *a1, volatile void *a2, size_t a3)
{
  unsigned int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  signed int v9; // ebx
  bool v10; // zf
  __int64 v11; // r13
  __int64 v12; // rsi
  __int64 *v13; // r12
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  char v18; // bl
  __int64 CurrentProcess; // rax
  __int64 v20; // rdx
  __int64 v21; // r9
  _KPROCESS *v22; // r12
  void *v23; // rcx
  signed int v24; // eax
  __int64 i; // rdx
  PVOID *Object; // [rsp+20h] [rbp-148h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-140h]
  __int64 v29; // [rsp+30h] [rbp-138h]
  __int64 v30; // [rsp+38h] [rbp-130h]
  char v31; // [rsp+40h] [rbp-128h]
  _WORD v32[2]; // [rsp+44h] [rbp-124h]
  PRKPROCESS PROCESS; // [rsp+48h] [rbp-120h] BYREF
  __int128 v34; // [rsp+50h] [rbp-118h]
  size_t v35; // [rsp+60h] [rbp-108h] BYREF
  int v36; // [rsp+68h] [rbp-100h]
  volatile void *Source; // [rsp+70h] [rbp-F8h]
  PVOID v38; // [rsp+78h] [rbp-F0h]
  HANDLE Handle; // [rsp+80h] [rbp-E8h]
  void *v40; // [rsp+90h] [rbp-D8h]
  volatile void *v41; // [rsp+98h] [rbp-D0h]
  size_t v42; // [rsp+A0h] [rbp-C8h]
  _DWORD v43[20]; // [rsp+B0h] [rbp-B8h] BYREF
  _KAPC_STATE ApcState; // [rsp+100h] [rbp-68h] BYREF

  Source = a2;
  Handle = a1;
  v40 = a1;
  v41 = a2;
  v42 = a3;
  v35 = a3;
  v34 = 0LL;
  v32[0] = 0;
  v5 = 0;
  v36 = 0;
  v38 = 0LL;
  PROCESS = 0LL;
  v31 = 0;
  memset(v43, 0, 0x48uLL);
  v9 = a3 > 0x20 ? 0xC000000D : 0;
  if ( a3 > 0x20 )
  {
    goto LABEL_34;
  }
  RtlCopyFromUser(&v43[10], Source, a3);
  v7 = (unsigned int)(v43[10] - 1073741900);
  if ( v43[10] == 1073741900 )
  {
    if ( a3 == 32 )
    {
      *(_QWORD *)&v34 = &v43[11];
      v5 = 1;
      goto LABEL_30;
    }
    goto LABEL_28;
  }
  v7 = (unsigned int)(v43[10] - 1073741955);
  if ( v43[10] == 1073741955 )
  {
    if ( a3 == 28 )
    {
      *(_QWORD *)&v34 = &v43[13];
      *((_QWORD *)&v34 + 1) = &v43[15];
    }
    else
    {
      v9 = -1073741811;
    }
    v5 = 0;
    v10 = a3 == 28;
    goto LABEL_24;
  }
  v7 = (unsigned int)(v43[10] - 1073741956);
  if ( v43[10] != 1073741956 )
  {
    v7 = (unsigned int)(v43[10] - 1073741958);
    if ( v43[10] != 1073741958 )
    {
      v7 = (unsigned int)(v43[10] - 1073741965);
      if ( v43[10] != 1073741965 )
      {
        v7 = (unsigned int)(v43[10] - 1073741970);
        if ( v43[10] != 1073741970 )
        {
          v7 = (unsigned int)(v43[10] - 1073741974);
          if ( v43[10] != 1073741974 )
          {
            if ( v43[10] == 1073741975
              && (unsigned int)Feature_Capture_ExpandCapturableWindows__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_11;
            }
LABEL_28:
            v9 = -1073741811;
            goto LABEL_30;
          }
          if ( !(unsigned int)Feature_Capture_WindowExclusionBackport__private_IsEnabledDeviceUsageNoInline() )
          {
            goto LABEL_28;
          }
          if ( a3 == 24 )
          {
            *(_QWORD *)&v34 = &v43[11];
            *((_QWORD *)&v34 + 1) = &v43[13];
            HIBYTE(v32[0]) = 1;
          }
          else
          {
            v9 = -1073741811;
          }
          v5 = 0;
          v10 = a3 == 24;
LABEL_24:
          if ( v10 )
          {
            v5 = 2;
          }
          goto LABEL_30;
        }
      }
    }
  }
LABEL_11:
  if ( a3 == 28 )
  {
    *(_QWORD *)&v34 = &v43[13];
  }
  else
  {
    v9 = -1073741811;
  }
  v5 = a3 == 28;
LABEL_30:
  if ( v9 >= 0 )
  {
    if ( CheckOrAcquireDwmStateLock() )
    {
      v31 = 1;
    }
    else
    {
      v31 = 0;
      v9 = -1073741823;
    }
  }
LABEL_34:
  if ( v9 >= 0 )
  {
    PROCESS = (PRKPROCESS)ReferenceDwmProcess(v7, v6, v8);
    if ( !PROCESS )
    {
      v9 = -1073741823;
    }
  }
  v11 = v5;
  if ( v9 >= 0 && v5 )
  {
    v12 = 0LL;
    while ( 1 )
    {
      v13 = (__int64 *)*((_QWORD *)&v34 + v12);
      if ( *v13 )
      {
        IsEnabledDeviceUsageNoInline = Feature_Capture_WindowExclusionBackport__private_IsEnabledDeviceUsageNoInline();
        v17 = *v13;
        v35 = *v13;
        if ( IsEnabledDeviceUsageNoInline )
        {
          v18 = *((_BYTE *)v32 + v12);
          CurrentProcess = PsGetCurrentProcess(v16, v15);
          LOBYTE(v30) = 1;
          LODWORD(v29) = v18 != 0 ? 4 : 6;
          LODWORD(HandleInformation) = 0;
          LODWORD(Object) = v18 != 0 ? 0x80000000 : 0;
          v20 = v35;
        }
        else
        {
          CurrentProcess = PsGetCurrentProcess(v16, v15);
          LOBYTE(v30) = 1;
          LODWORD(v29) = 6;
          LODWORD(HandleInformation) = 0;
          LODWORD(Object) = 0;
          v20 = v17;
        }
        v21 = (__int64)v13;
        v22 = PROCESS;
        v9 = ObDuplicateObject(
               CurrentProcess,
               v20,
               (__int64)PROCESS,
               v21,
               (__int64)Object,
               (__int64)HandleInformation,
               v29,
               v30);
        if ( v9 < 0 )
        {
          break;
        }
      }
      if ( ++v12 >= v11 )
      {
        goto LABEL_51;
      }
    }
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(v22, &ApcState);
    while ( v12 > 0 )
    {
      --v12;
      ObCloseHandle(**((HANDLE **)&v34 + v12), 1);
    }
    KeUnstackDetachProcess(&ApcState);
  }
LABEL_51:
  if ( PROCESS )
  {
    UserDereferenceDwmProcess(PROCESS);
  }
  if ( v31 )
  {
    GreUnlockDwmState(v7);
  }
  if ( v9 < 0 )
  {
    v23 = v38;
  }
  else
  {
    PROCESS = 0LL;
    v9 = ObReferenceObjectByHandle(Handle, 1u, LpcPortObjectType, 1, (PVOID *)&PROCESS, 0LL);
    v23 = PROCESS;
    v38 = PROCESS;
  }
  if ( v9 >= 0 )
  {
    v35 = a3 + 40;
    LOWORD(v43[0]) = a3;
    HIWORD(v43[0]) = a3 + 40;
    LOWORD(v43[1]) = 0x8000;
    v24 = LpcSendWaitReceivePort((__int64)v23, 0x20000LL, (__int64)v43, (__int64)v43, (__int64)&v35, 0LL);
    v9 = v24;
    if ( v24 == 192 || v24 == 258 )
    {
      v9 = -1073741823;
    }
    if ( v9 >= 0 )
    {
      if ( v11 )
      {
        for ( i = 0LL; i < v11; ++i )
        {
          **((_QWORD **)&v34 + i) = 0LL;
        }
      }
      RtlCopyToUser(Source, &v43[10], a3);
    }
  }
  if ( v38 )
  {
    ObfDereferenceObject(v38);
  }
  return (unsigned int)v9;
}

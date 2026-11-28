/*
 * XREFs of IsReusableAssignment @ 0x1C007CEF8
 * Callers:
 *     InetAcquirePort @ 0x1C0035338 (InetAcquirePort.c)
 *     InetAcquirePortFromReservation @ 0x1C007B6DC (InetAcquirePortFromReservation.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C007D214 (RtlStringCbPrintfW.c)
 *     QueryPortEndpointLocalAddress @ 0x1C007D608 (QueryPortEndpointLocalAddress.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsReusableAssignment(
        __int64 a1,
        KSPIN_LOCK *a2,
        int *a3,
        unsigned int a4,
        char a5,
        struct _KPROCESS *a6,
        struct _KTHREAD *a7,
        __int16 a8,
        _DWORD *a9,
        __int64 a10,
        struct _KLOCK_QUEUE_HANDLE *a11)
{
  __int64 v12; // rdi
  int v13; // eax
  __int64 i; // rsi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(unsigned __int64, __int64); // rax
  __int64 v17; // rdx
  void *v18; // rdi
  unsigned __int8 (__fastcall *v19)(unsigned __int64, __int64, _QWORD); // rax
  NTSTATUS v20; // eax
  NTSTATUS v21; // eax
  BOOLEAN v22; // bl
  PKSPIN_LOCK v23; // rbx
  __int64 result; // rax
  NTSTATUS v25; // ecx
  GENERIC_MAPPING *GenericMapping; // rax
  int AccessStatus; // [rsp+48h] [rbp-B8h]
  NTSTATUS v28; // [rsp+60h] [rbp-A0h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+64h] [rbp-9Ch] BYREF
  _WORD v30[2]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v31[4]; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v32; // [rsp+70h] [rbp-90h]
  PKLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h]
  __int64 v34; // [rsp+80h] [rbp-80h]
  _DWORD *v35; // [rsp+88h] [rbp-78h] BYREF
  PETHREAD Thread; // [rsp+90h] [rbp-70h]
  PKSPIN_LOCK SpinLock; // [rsp+98h] [rbp-68h]
  PEPROCESS Process; // [rsp+A0h] [rbp-60h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A8h] [rbp-58h] BYREF
  _UNICODE_STRING v40; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING v41; // [rsp+D8h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-18h] BYREF
  wchar_t pszDest[16]; // [rsp+F8h] [rbp-8h] BYREF

  Process = a6;
  v12 = a1;
  Thread = a7;
  LockHandle = a11;
  v13 = *a3;
  v32 = a4;
  SpinLock = a2;
  v34 = a1;
  if ( (v13 & 8) != 0 )
    return 3221225506LL;
  if ( (v13 & 1) == 0 || (a5 & 2) == 0 )
  {
    for ( i = *((_QWORD *)a3 + 1); ; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( !i )
        return 0LL;
      v15 = QueryPortEndpointLocalAddress(v12, i, v30, &v35);
      if ( v15 != -1 )
        break;
LABEL_33:
      ;
    }
    KeReleaseInStackQueuedSpinLock(LockHandle);
    v16 = *(__int64 (__fastcall **)(unsigned __int64, __int64))(v12 + 120);
    v17 = 0LL;
    if ( v16 )
    {
      LOBYTE(v17) = i & 3;
      v18 = (void *)v16(i & 0xFFFFFFFFFFFFFFFCuLL, v17);
      v17 = 0LL;
    }
    else
    {
      v18 = 0LL;
    }
    v19 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD))(v34 + 136);
    if ( v19 )
    {
      LOBYTE(v17) = i & 3;
      if ( !v19(i & 0xFFFFFFFFFFFFFFFCuLL, v17, 0LL) && (a5 & 0x20) == 0 )
      {
        v28 = 0;
        goto LABEL_22;
      }
    }
    if ( (a5 & 0x10) != 0 )
    {
      v25 = v18 == 0LL ? 0xC0000022 : 0;
    }
    else
    {
      if ( v35 == a9 )
        goto LABEL_12;
      if ( v35 )
      {
        if ( !a9 )
          goto LABEL_50;
        if ( *v35 != *a9 )
        {
          v20 = 0;
LABEL_13:
          v28 = v20;
          if ( v20 != -1073741802 )
          {
LABEL_22:
            SeCaptureSubjectContextEx(Thread, Process, &SubjectContext);
            SeLockSubjectContext(&SubjectContext);
            if ( v28 == 259 )
            {
              GenericMapping = IoGetFileObjectGenericMapping();
              v22 = SeAccessCheck(v18, &SubjectContext, 1u, 3u, 0, 0LL, GenericMapping, 1, &GrantedAccess, &v28);
            }
            else if ( v28 < 0 )
            {
              v22 = 0;
              GrantedAccess = 0;
            }
            else
            {
              v22 = 1;
              GrantedAccess = 3;
            }
            RtlInitUnicodeString(&DestinationString, L"TCP/IP");
            RtlInitUnicodeString(&v41, L"InternetPort");
            RtlStringCbPrintfW(pszDest, 0x20uLL, L"Port %u", v32);
            RtlInitUnicodeString(&v40, (PCWSTR)pszDest);
            if ( v18 )
            {
              LOBYTE(AccessStatus) = v22;
              SeOpenObjectAuditAlarmForNonObObject(
                &DestinationString,
                0LL,
                &v41,
                &v40,
                v18,
                &SubjectContext,
                3,
                GrantedAccess,
                0LL,
                AccessStatus,
                v31);
            }
            SeUnlockSubjectContext(&SubjectContext);
            SeReleaseSubjectContext(&SubjectContext);
            if ( v18 )
              ObDereferenceSecurityDescriptor(v18, 1LL);
            v23 = SpinLock;
            KeAcquireInStackQueuedSpinLock(SpinLock, LockHandle);
            while ( *((_DWORD *)v23 + 2) )
              ;
            result = (unsigned int)v28;
            if ( v28 < 0 )
              return result;
            v12 = v34;
            goto LABEL_33;
          }
          if ( v15 == a10 && v30[0] == a8 )
          {
            v21 = (a5 & 8) != 0 && (*(_BYTE *)a3 & 0x10) != 0 ? 259 : -1073741757;
            goto LABEL_21;
          }
          if ( v30[0] )
          {
            if ( !a8 )
              goto LABEL_50;
            if ( v30[0] != a8 )
            {
LABEL_20:
              v21 = 0;
LABEL_21:
              v28 = v21;
              goto LABEL_22;
            }
            if ( v15 )
            {
              if ( a10 )
                goto LABEL_20;
LABEL_50:
              v21 = (a5 & 0x20) != 0 ? 0xC0000043 : 0;
              goto LABEL_21;
            }
          }
          v21 = v18 != 0LL ? 259 : -1073741790;
          goto LABEL_21;
        }
LABEL_12:
        v20 = -1073741802;
        goto LABEL_13;
      }
      v25 = v18 != 0LL ? 259 : -1073741790;
    }
    v28 = v25;
    goto LABEL_22;
  }
  return 0LL;
}

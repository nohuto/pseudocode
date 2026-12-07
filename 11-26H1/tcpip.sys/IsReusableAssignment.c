/*
 * XREFs of IsReusableAssignment
 * Callers:
 *     InetAcquireSpecificPortUnderLock
 *     SelectPortFromRange
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CheckAddressesForPortReusability
 *     RtlAcquireWriteLock
 *     RtlStringCbPrintfW
 */

__int64 __fastcall IsReusableAssignment(
        __int64 a1,
        __int64 a2,
        int *a3,
        unsigned int a4,
        char a5,
        _KPROCESS *a6,
        _KTHREAD *a7,
        __int16 a8,
        __int64 a9,
        _KLOCK_QUEUE_HANDLE *a10)
{
  int v11; // eax
  __int64 i; // rbx
  char v13; // di
  unsigned __int64 v14; // rbx
  __int64 v15; // rsi
  int v16; // ecx
  __int64 result; // rax
  __int64 v18; // rdx
  void *v19; // rdi
  BOOLEAN v20; // si
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  PGENERIC_MAPPING GenericMapping; // [rsp+30h] [rbp-D0h]
  __int64 AccessMode; // [rsp+38h] [rbp-C8h]
  PNTSTATUS AccessStatus; // [rsp+48h] [rbp-B8h]
  _BYTE v25[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v26; // [rsp+64h] [rbp-9Ch] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+68h] [rbp-98h] BYREF
  NTSTATUS v28; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h]
  unsigned int v30; // [rsp+78h] [rbp-88h]
  PKLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h]
  __int64 v32; // [rsp+88h] [rbp-78h]
  PEPROCESS Process; // [rsp+90h] [rbp-70h]
  PETHREAD Thread; // [rsp+98h] [rbp-68h]
  __int64 v35; // [rsp+A0h] [rbp-60h]
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A8h] [rbp-58h] BYREF
  UNICODE_STRING v37; // [rsp+C8h] [rbp-38h] BYREF
  UNICODE_STRING v38; // [rsp+D8h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-18h] BYREF
  wchar_t pszDest[16]; // [rsp+F8h] [rbp-8h] BYREF

  Process = a6;
  Thread = a7;
  v32 = a9;
  LockHandle = a10;
  v11 = *a3;
  v30 = a4;
  v35 = a2;
  v29 = a1;
  if ( (v11 & 1) != 0 )
  {
    return 3221225506LL;
  }
  if ( (a5 & 0x10) == 0 )
  {
    for ( i = *((_QWORD *)a3 + 2); i; i = *(_QWORD *)v14 )
    {
      v28 = STATUS_MORE_PROCESSING_REQUIRED;
      v26 = 0;
      v13 = i & 3;
      if ( (i & 3) != 0 )
      {
        v14 = i & 0xFFFFFFFFFFFFFFFCuLL;
        LOBYTE(a2) = v13;
        v15 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(a1 + 112))(v14, a2, &v26);
        if ( v15 != -1 )
        {
          v16 = *(_DWORD *)(v14 + 16);
          if ( (v16 & 2) == 0 && ((a5 & 2) == 0 || (v16 & 1) == 0) )
          {
            KeReleaseInStackQueuedSpinLock(LockHandle);
            LOBYTE(v18) = v13;
            v19 = (void *)(*(__int64 (__fastcall **)(unsigned __int64, __int64))(v29 + 120))(v14, v18);
            v28 = CheckAddressesForPortReusability(a5, *(_BYTE *)a3 & 0x1F, a8, v26, v32, v15, (__int64)v19);
            if ( (a5 & 0x80) == 0 )
            {
              GrantedAccess = 0;
              memset(&SubjectContext, 0, sizeof(SubjectContext));
              v25[0] = 0;
              DestinationString = 0LL;
              v37 = 0LL;
              v38 = 0LL;
              SeCaptureSubjectContextEx(Thread, Process, &SubjectContext);
              SeLockSubjectContext(&SubjectContext);
              if ( v28 == STATUS_PENDING )
              {
                FileObjectGenericMapping = IoGetFileObjectGenericMapping();
                v20 = SeAccessCheck(
                        v19,
                        &SubjectContext,
                        1u,
                        3u,
                        0,
                        0LL,
                        FileObjectGenericMapping,
                        1,
                        &GrantedAccess,
                        &v28);
              }
              else if ( v28 >= 0 )
              {
                v20 = 1;
                GrantedAccess = 3;
              }
              else
              {
                v20 = 0;
                GrantedAccess = 0;
              }
              RtlInitUnicodeString(&DestinationString, L"TCP/IP");
              RtlInitUnicodeString(&v38, L"InternetPort");
              RtlStringCbPrintfW(pszDest, 0x20uLL, L"Port %u", v30);
              RtlInitUnicodeString(&v37, pszDest);
              if ( v19 )
              {
                LOBYTE(AccessStatus) = v20;
                LODWORD(AccessMode) = GrantedAccess;
                LODWORD(GenericMapping) = 3;
                SeOpenObjectAuditAlarmForNonObObject(
                  (__int64)&DestinationString,
                  0LL,
                  (__int64)&v38,
                  (__int64)&v37,
                  (__int64)v19,
                  (__int64)&SubjectContext,
                  (__int64)GenericMapping,
                  AccessMode,
                  0LL,
                  (__int64)AccessStatus,
                  (__int64)v25);
              }
              SeUnlockSubjectContext(&SubjectContext);
              SeReleaseSubjectContext(&SubjectContext);
            }
            if ( v19 )
            {
              ObDereferenceSecurityDescriptor((__int64)v19, 1LL);
            }
            RtlAcquireWriteLock(v35, LockHandle);
            result = (unsigned int)v28;
            if ( v28 < 0 )
            {
              return result;
            }
          }
        }
        a1 = v29;
      }
      else
      {
        v14 = i & 0xFFFFFFFFFFFFFFFCuLL;
      }
    }
  }
  return 0LL;
}

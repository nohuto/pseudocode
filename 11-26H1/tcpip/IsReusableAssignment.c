/*
 * XREFs of IsReusableAssignment @ 0x140093750
 * Callers:
 *     InetAcquireSpecificPortUnderLock @ 0x140063EE0 (InetAcquireSpecificPortUnderLock.c)
 *     SelectPortFromRange @ 0x1400F39B8 (SelectPortFromRange.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     CheckAddressesForPortReusability @ 0x140093AFC (CheckAddressesForPortReusability.c)
 *     RtlStringCbPrintfW @ 0x140093B7C (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IsReusableAssignment(
        __int64 a1,
        __int64 a2,
        int *a3,
        unsigned int a4,
        int a5,
        struct _KPROCESS *a6,
        struct _KTHREAD *a7,
        unsigned __int16 a8,
        __int64 a9,
        struct _KLOCK_QUEUE_HANDLE *a10)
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
  GENERIC_MAPPING *GenericMapping; // rax
  int AccessStatus; // [rsp+48h] [rbp-B8h]
  _BYTE v23[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v24; // [rsp+64h] [rbp-9Ch] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+68h] [rbp-98h] BYREF
  NTSTATUS v26; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h]
  unsigned int v28; // [rsp+78h] [rbp-88h]
  PKLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  PEPROCESS Process; // [rsp+90h] [rbp-70h]
  PETHREAD Thread; // [rsp+98h] [rbp-68h]
  __int64 v33; // [rsp+A0h] [rbp-60h]
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A8h] [rbp-58h] BYREF
  _UNICODE_STRING v35; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING v36; // [rsp+D8h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-18h] BYREF
  wchar_t pszDest[16]; // [rsp+F8h] [rbp-8h] BYREF

  Process = a6;
  Thread = a7;
  v30 = a9;
  LockHandle = a10;
  v11 = *a3;
  v28 = a4;
  v33 = a2;
  v27 = a1;
  if ( (v11 & 1) != 0 )
    return 3221225506LL;
  if ( (a5 & 0x10) == 0 )
  {
    for ( i = *((_QWORD *)a3 + 2); i; i = *(_QWORD *)v14 )
    {
      v26 = -1073741802;
      v24 = 0;
      v13 = i & 3;
      if ( (i & 3) != 0 )
      {
        v14 = i & 0xFFFFFFFFFFFFFFFCuLL;
        LOBYTE(a2) = v13;
        v15 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, unsigned __int16 *))(a1 + 112))(v14, a2, &v24);
        if ( v15 != -1 )
        {
          v16 = *(_DWORD *)(v14 + 16);
          if ( (v16 & 2) == 0 && ((a5 & 2) == 0 || (v16 & 1) == 0) )
          {
            KeReleaseInStackQueuedSpinLock(LockHandle);
            LOBYTE(v18) = v13;
            v19 = (void *)(*(__int64 (__fastcall **)(unsigned __int64, __int64))(v27 + 120))(v14, v18);
            v26 = CheckAddressesForPortReusability(a5, *a3 & 0x1F, a8, v24, v30, v15, (__int64)v19);
            if ( (a5 & 0x80) == 0 )
            {
              GrantedAccess = 0;
              memset(&SubjectContext, 0, sizeof(SubjectContext));
              v23[0] = 0;
              DestinationString = 0LL;
              v35 = 0LL;
              v36 = 0LL;
              SeCaptureSubjectContextEx(Thread, Process, &SubjectContext);
              SeLockSubjectContext(&SubjectContext);
              if ( v26 == 259 )
              {
                GenericMapping = IoGetFileObjectGenericMapping();
                v20 = SeAccessCheck(v19, &SubjectContext, 1u, 3u, 0, 0LL, GenericMapping, 1, &GrantedAccess, &v26);
              }
              else if ( v26 >= 0 )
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
              RtlInitUnicodeString(&v36, L"InternetPort");
              RtlStringCbPrintfW(pszDest, 0x20uLL, L"Port %u", v28);
              RtlInitUnicodeString(&v35, (PCWSTR)pszDest);
              if ( v19 )
              {
                LOBYTE(AccessStatus) = v20;
                SeOpenObjectAuditAlarmForNonObObject(
                  &DestinationString,
                  0LL,
                  &v36,
                  &v35,
                  v19,
                  &SubjectContext,
                  3,
                  GrantedAccess,
                  0LL,
                  AccessStatus,
                  v23);
              }
              SeUnlockSubjectContext(&SubjectContext);
              SeReleaseSubjectContext(&SubjectContext);
            }
            if ( v19 )
              ObDereferenceSecurityDescriptor(v19, 1LL);
            RtlAcquireWriteLock(v33, LockHandle);
            result = (unsigned int)v26;
            if ( v26 < 0 )
              return result;
          }
        }
        a1 = v27;
      }
      else
      {
        v14 = i & 0xFFFFFFFFFFFFFFFCuLL;
      }
    }
  }
  return 0LL;
}

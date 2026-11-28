/*
 * XREFs of VerifyAccessToExclusion @ 0x1400F3790
 * Callers:
 *     VerifyAccessToPortReservationUnderLock @ 0x1400F373C (VerifyAccessToPortReservationUnderLock.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x140093B7C (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall VerifyAccessToExclusion(__int64 a1, struct _KPROCESS *a2)
{
  __int64 result; // rax
  struct _KPROCESS *v4; // rdx
  void *v6; // rdi
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v8; // bl
  ACCESS_MASK PreviouslyGrantedAccess[2]; // [rsp+20h] [rbp-89h]
  int AccessStatus; // [rsp+48h] [rbp-61h]
  _BYTE v11[4]; // [rsp+60h] [rbp-49h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+64h] [rbp-45h] BYREF
  NTSTATUS v13; // [rsp+68h] [rbp-41h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp-39h] BYREF
  _UNICODE_STRING v15; // [rsp+90h] [rbp-19h] BYREF
  _UNICODE_STRING v16; // [rsp+A0h] [rbp-9h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp+7h] BYREF
  wchar_t pszDest[20]; // [rsp+C0h] [rbp+17h] BYREF

  result = 0LL;
  v4 = *(struct _KPROCESS **)(a1 + 40);
  v13 = 0;
  if ( a2 != v4 )
  {
    if ( a2 )
    {
      if ( v4 )
      {
        return 3221225506LL;
      }
      else
      {
        v6 = (void *)NsiReferenceDefaultObjectSecurity();
        if ( v6 )
        {
          v11[0] = 0;
          GrantedAccess = 0;
          v15 = 0LL;
          v16 = 0LL;
          memset(&SubjectContext, 0, sizeof(SubjectContext));
          DestinationString = 0LL;
          SeCaptureSubjectContextEx(0LL, a2, &SubjectContext);
          SeLockSubjectContext(&SubjectContext);
          GenericMapping = IoGetFileObjectGenericMapping();
          v8 = SeAccessCheck(v6, &SubjectContext, 1u, 3u, 0, 0LL, GenericMapping, 1, &GrantedAccess, &v13);
          RtlInitUnicodeString(&DestinationString, L"TCP/IP");
          RtlInitUnicodeString(&v16, L"InternetPortReservation");
          PreviouslyGrantedAccess[0] = *(unsigned __int16 *)(a1 + 10);
          RtlStringCbPrintfW(
            pszDest,
            0x28uLL,
            L"Ports %u-%u",
            *(unsigned __int16 *)(a1 + 8),
            *(_QWORD *)PreviouslyGrantedAccess);
          RtlInitUnicodeString(&v15, (PCWSTR)pszDest);
          LOBYTE(AccessStatus) = v8;
          SeOpenObjectAuditAlarmForNonObObject(
            &DestinationString,
            0LL,
            &v16,
            &v15,
            v6,
            &SubjectContext,
            3,
            GrantedAccess,
            0LL,
            AccessStatus,
            v11);
          SeUnlockSubjectContext(&SubjectContext);
          SeReleaseSubjectContext(&SubjectContext);
          ObDereferenceSecurityDescriptor(v6, 1LL);
          return (unsigned int)v13;
        }
        else
        {
          return 3221225687LL;
        }
      }
    }
    else
    {
      return 3221225485LL;
    }
  }
  return result;
}

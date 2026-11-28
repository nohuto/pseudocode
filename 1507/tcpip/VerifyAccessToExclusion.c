/*
 * XREFs of VerifyAccessToExclusion @ 0x1C007BAD8
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1C007B6DC (InetAcquirePortFromReservation.c)
 *     InetVerifyAccessToPortReservation @ 0x1C007BA64 (InetVerifyAccessToPortReservation.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C007D214 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

__int64 __fastcall VerifyAccessToExclusion(__int64 a1, __int64 a2, struct _KPROCESS *a3)
{
  struct _KPROCESS *v3; // rax
  unsigned int v4; // edi
  void *v8; // rsi
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v10; // bl
  ACCESS_MASK PreviouslyGrantedAccess[2]; // [rsp+20h] [rbp-89h]
  int AccessStatus; // [rsp+48h] [rbp-61h]
  _BYTE v13[4]; // [rsp+60h] [rbp-49h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+64h] [rbp-45h] BYREF
  NTSTATUS v15; // [rsp+68h] [rbp-41h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp-39h] BYREF
  _UNICODE_STRING v17; // [rsp+90h] [rbp-19h] BYREF
  _UNICODE_STRING v18; // [rsp+A0h] [rbp-9h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp+7h] BYREF
  wchar_t pszDest[20]; // [rsp+C0h] [rbp+17h] BYREF

  v3 = *(struct _KPROCESS **)(a2 + 40);
  v4 = 0;
  if ( a3 != v3 )
  {
    if ( a3 )
    {
      if ( v3 )
      {
        return (unsigned int)-1073741790;
      }
      else
      {
        v8 = (void *)NsiReferenceDefaultObjectSecurity();
        if ( v8 )
        {
          SeCaptureSubjectContextEx(0LL, a3, &SubjectContext);
          SeLockSubjectContext(&SubjectContext);
          GenericMapping = IoGetFileObjectGenericMapping();
          v10 = SeAccessCheck(v8, &SubjectContext, 1u, 3u, 0, 0LL, GenericMapping, 1, &GrantedAccess, &v15);
          RtlInitUnicodeString(&DestinationString, L"TCP/IP");
          RtlInitUnicodeString(&v18, L"InternetPortReservation");
          PreviouslyGrantedAccess[0] = *(unsigned __int16 *)(a2 + 10);
          RtlStringCbPrintfW(
            pszDest,
            0x28uLL,
            L"Ports %u-%u",
            *(unsigned __int16 *)(a2 + 8),
            *(_QWORD *)PreviouslyGrantedAccess);
          RtlInitUnicodeString(&v17, (PCWSTR)pszDest);
          LOBYTE(AccessStatus) = v10;
          SeOpenObjectAuditAlarmForNonObObject(
            &DestinationString,
            0LL,
            &v18,
            &v17,
            v8,
            &SubjectContext,
            3,
            GrantedAccess,
            0LL,
            AccessStatus,
            v13);
          SeUnlockSubjectContext(&SubjectContext);
          SeReleaseSubjectContext(&SubjectContext);
          ObDereferenceSecurityDescriptor(v8, 1LL);
          return (unsigned int)v15;
        }
        else
        {
          return (unsigned int)-1073741609;
        }
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return v4;
}

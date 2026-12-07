/*
 * XREFs of ObpCaptureBoundaryDescriptor
 * Callers:
 *     NtCreatePrivateNamespace
 *     NtOpenPrivateNamespace
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ObpCheckDuplicateEntries
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlEnumerateBoundaryDescriptorEntries
 *     RtlLengthSid
 *     SeCaptureSubjectContextEx
 *     SeQueryInformationToken
 *     SeReleaseSubjectContext
 */

__int64 __fastcall ObpCaptureBoundaryDescriptor(_OWORD *Source, _QWORD *a2)
{
  char *Pool2; // rsi
  __int64 v6; // r15
  struct _KTHREAD *CurrentThread; // rcx
  char v8; // r12
  PACCESS_TOKEN PrimaryToken; // rax
  unsigned __int64 v10; // r15
  volatile void *v11; // rcx
  int InformationToken; // edi
  int v13; // edx
  __int64 v14; // rcx
  char *v15; // rdx
  unsigned int v16; // edx
  int v17; // eax
  char PreviousMode; // [rsp+20h] [rbp-98h]
  _BYTE TokenInformation[12]; // [rsp+24h] [rbp-94h] BYREF
  size_t Size; // [rsp+30h] [rbp-88h]
  PACCESS_TOKEN Token; // [rsp+40h] [rbp-78h]
  _QWORD *v22; // [rsp+48h] [rbp-70h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp-68h] BYREF
  SIZE_T Length[2]; // [rsp+70h] [rbp-48h] BYREF

  v22 = a2;
  memset(TokenInformation, 0, sizeof(TokenInformation));
  *(_OWORD *)Length = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  *a2 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    RtlCopyFromUser(Length, Source, 0x10uLL);
    if ( (unsigned int)(LODWORD(Length[1]) - 16) > 0x7FEF )
    {
      return 3221225485LL;
    }
    ProbeForRead(Source, LODWORD(Length[1]), 4u);
  }
  else
  {
    *(_OWORD *)Length = *Source;
  }
  Pool2 = 0LL;
  memset(TokenInformation, 0, sizeof(TokenInformation));
  v6 = LODWORD(Length[1]);
  LODWORD(Size) = 0;
  if ( (Length[1] & 0x100000000LL) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v8 = 1;
    SeCaptureSubjectContextEx(CurrentThread, CurrentThread->ApcState.Process, &SubjectContext);
    PrimaryToken = SubjectContext.PrimaryToken;
    if ( SubjectContext.ClientToken )
    {
      PrimaryToken = SubjectContext.ClientToken;
    }
    Token = PrimaryToken;
    SeQueryInformationToken(PrimaryToken, TokenIsAppContainer, (PVOID *)TokenInformation);
    if ( *(_DWORD *)TokenInformation )
    {
      InformationToken = SeQueryInformationToken(Token, TokenAppContainerSid, (PVOID *)&TokenInformation[4]);
      if ( InformationToken < 0 )
      {
        goto LABEL_17;
      }
      LODWORD(Size) = RtlLengthSid(**(PSID **)&TokenInformation[4]);
      v6 += (((unsigned int)Size + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 8;
    }
  }
  else
  {
    v8 = 0;
  }
  v10 = v6 + 48;
  if ( v10 > 0xFFFFFFFF )
  {
    InformationToken = -1073741675;
    goto LABEL_17;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v10, 'SNbO');
  Token = Pool2;
  if ( !Pool2 )
  {
    InformationToken = -1073741670;
    goto LABEL_17;
  }
  *((_QWORD *)Pool2 + 3) = (unsigned int)v10 - 48LL;
  v11 = Pool2 + 48;
  if ( PreviousMode )
  {
    RtlCopyFromUser(v11, Source, LODWORD(Length[1]));
  }
  else
  {
    RtlCopyVolatileMemory(v11, Source, LODWORD(Length[1]));
  }
  if ( *(_QWORD *)&TokenInformation[4] )
  {
    v14 = LODWORD(Length[1]);
    v15 = &Pool2[LODWORD(Length[1]) + 48];
    if ( v15 != (char *)((unsigned __int64)&Pool2[LODWORD(Length[1]) + 55] & 0xFFFFFFFFFFFFFFF8uLL) )
    {
LABEL_25:
      InformationToken = -1073741811;
      goto LABEL_17;
    }
    *(_DWORD *)v15 = 2;
    v16 = Size;
    v17 = ((Size + 7) & 0xFFFFFFF8) + 8;
    *(_DWORD *)&Pool2[v14 + 52] = v17;
    LODWORD(Length[1]) += v17;
    ++HIDWORD(Length[0]);
    memmove(&Pool2[v14 + 56], **(const void ***)&TokenInformation[4], v16);
  }
  *((_DWORD *)Pool2 + 14) = Length[1];
  *((_DWORD *)Pool2 + 13) = HIDWORD(Length[0]);
  InformationToken = RtlEnumerateBoundaryDescriptorEntries((_DWORD *)Pool2 + 12, 0LL, 0LL);
  if ( InformationToken >= 0 && !ObpCheckDuplicateEntries((__int64)Pool2) )
  {
    goto LABEL_25;
  }
  Pool2[40] = 0;
  RtlEnumerateBoundaryDescriptorEntries((_DWORD *)Pool2 + 12, (__int64)ObpHashBoundaryFunction, (__int64)Pool2);
  v13 = (3134165325u * (unsigned __int64)(unsigned __int8)Pool2[40]) >> 32;
  Pool2[40] -= 37 * ((v13 + (((unsigned int)(unsigned __int8)Pool2[40] - v13) >> 1)) >> 5);
LABEL_17:
  if ( *(_QWORD *)&TokenInformation[4] )
  {
    ExFreePoolWithTag(*(PVOID *)&TokenInformation[4], 0);
  }
  if ( v8 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( InformationToken < 0 )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'SNbO');
    }
  }
  else
  {
    *a2 = Pool2;
  }
  return (unsigned int)InformationToken;
}

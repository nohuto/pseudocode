/*
 * XREFs of WmipCreateGuidObject
 * Callers:
 *     WmipOpenGuidObject
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 *     memset_0
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 *     RtlInitUnicodeString
 *     SeCreateAccessState
 *     SeDeleteAccessState
 *     WmipGetGuidSecurityDescriptor
 */

__int64 __fastcall WmipCreateGuidObject(__int64 a1, int a2, _OWORD *a3, _QWORD *a4)
{
  __int64 v8; // rax
  int GuidSecurityDescriptor; // ebx
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  PVOID v12; // rdi
  __int128 v13; // xmm6
  __int128 v14; // xmm7
  char *v15; // rsi
  int v17; // [rsp+28h] [rbp-E0h]
  PVOID P; // [rsp+58h] [rbp-B0h] BYREF
  char *Event; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE Event_8[48]; // [rsp+68h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-70h] BYREF
  struct _ACCESS_STATE AccessState; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v23[28]; // [rsp+148h] [rbp+40h] BYREF

  P = 0LL;
  DestinationString = 0LL;
  memset_0(&AccessState, 0, sizeof(AccessState));
  memset_0(v23, 0, sizeof(v23));
  Event = 0LL;
  v8 = *(_QWORD *)(a1 + 16);
  memset(Event_8, 0, 44);
  RtlInitUnicodeString(&DestinationString, (PCWSTR)(*(_QWORD *)(v8 + 8) + 18LL));
  GuidSecurityDescriptor = WmipGetGuidSecurityDescriptor((__int64)&DestinationString, &P);
  if ( GuidSecurityDescriptor >= 0 )
  {
    v10 = *(_OWORD *)(a1 + 16);
    *(_OWORD *)Event_8 = *(_OWORD *)a1;
    v11 = *(_OWORD *)(a1 + 32);
    v12 = P;
    *(_DWORD *)&Event_8[28] = HIDWORD(v10);
    *(_DWORD *)&Event_8[24] = 640;
    *(_QWORD *)&Event_8[40] = *((_QWORD *)&v11 + 1);
    *(_QWORD *)&Event_8[32] = P;
    *(_QWORD *)&Event_8[16] = 0LL;
    GuidSecurityDescriptor = SeCreateAccessState(&AccessState, v23, a2, &WmipGenericMapping);
    if ( GuidSecurityDescriptor >= 0 )
    {
      v13 = *(_OWORD *)&AccessState.SubjectSecurityContext.ClientToken;
      v14 = *(_OWORD *)&AccessState.SubjectSecurityContext.PrimaryToken;
      AccessState.SubjectSecurityContext = WmipSystemSubjectContext;
      GuidSecurityDescriptor = ObCreateObjectEx(0, WmipGuidObjectType, Event_8, 0, v17, 168, 0, 0, &Event, 0LL);
      if ( GuidSecurityDescriptor >= 0 )
      {
        v15 = Event;
        memset_0(Event, 0, 0xA8uLL);
        KeInitializeEvent((PRKEVENT)v15, NotificationEvent, 0);
        *((_DWORD *)v15 + 28) = 4096;
        *((_DWORD *)v15 + 36) = 4096;
        *(_OWORD *)(v15 + 24) = *a3;
        GuidSecurityDescriptor = ObInsertObjectEx(v15, &AccessState, a2, 0, 0, 0LL, 0LL);
        if ( GuidSecurityDescriptor >= 0 )
        {
          *a4 = v15;
          GuidSecurityDescriptor = 0;
        }
      }
      *(_OWORD *)&AccessState.SubjectSecurityContext.ClientToken = v13;
      *(_OWORD *)&AccessState.SubjectSecurityContext.PrimaryToken = v14;
      SeDeleteAccessState((__int64)&AccessState);
    }
    if ( v12 && v12 != (PVOID)WmipDefaultAccessSd )
    {
      ExFreePoolWithTag(v12, 0);
    }
  }
  return (unsigned int)GuidSecurityDescriptor;
}

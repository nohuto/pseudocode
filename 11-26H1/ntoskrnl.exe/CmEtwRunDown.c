/*
 * XREFs of CmEtwRunDown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAttachToRegistryProcess
 *     CmpConstructName
 *     CmpDetachFromRegistryProcess
 *     CmpFreeTransientPoolWithTag
 *     CmpGetNextActiveHive
 *     CmpInitializeThreadInfo
 *     CmpLockHiveListShared
 *     CmpLockRegistryExclusive
 *     CmpLogHiveRundownEvent
 *     CmpUnlockHiveList
 *     CmpUnlockRegistry
 *     EtwTraceSiloDcEvent
 *     ExAcquireRundownProtection_0
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int64 __fastcall CmEtwRunDown(int a1, int a2, char a3, char a4, char a5)
{
  char v6; // r14
  char v7; // r15
  int v8; // esi
  _EX_RUNDOWN_REF *NextActiveHive; // rbx
  _EX_RUNDOWN_REF *Count; // rdi
  unsigned int v12; // r14d
  unsigned int v13; // esi
  unsigned __int64 v14; // rdx
  __int64 v15; // rdi
  int v16; // r14d
  unsigned __int16 *v17; // rax
  void *v18; // r15
  int v19; // edx
  NTSTATUS v20; // ebx
  __int16 v23; // [rsp+34h] [rbp-CCh] BYREF
  int v24; // [rsp+38h] [rbp-C8h]
  int v25; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v26; // [rsp+40h] [rbp-C0h]
  ULONG ResultLength; // [rsp+44h] [rbp-BCh] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v29; // [rsp+50h] [rbp-B0h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING ValueName; // [rsp+98h] [rbp-68h] BYREF
  __int128 v33; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v34; // [rsp+B8h] [rbp-48h]
  __int128 v35; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v36; // [rsp+D0h] [rbp-30h]
  __int128 KeyValueInformation; // [rsp+E0h] [rbp-20h] BYREF
  _KAPC_STATE ApcState; // [rsp+F0h] [rbp-10h] BYREF
  __int64 *v39; // [rsp+120h] [rbp+20h] BYREF
  __int64 v40; // [rsp+128h] [rbp+28h]
  __int64 v41; // [rsp+130h] [rbp+30h]
  int v42; // [rsp+138h] [rbp+38h]
  int v43; // [rsp+13Ch] [rbp+3Ch]
  __int16 *v44; // [rsp+140h] [rbp+40h]
  __int64 v45; // [rsp+148h] [rbp+48h]

  v24 = a2;
  v25 = 0;
  v34 = 0LL;
  ResultLength = 0;
  v6 = a4;
  KeyHandle = 0LL;
  v7 = a3;
  v23 = 0;
  v8 = a2;
  v33 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  ValueName = 0LL;
  KeyValueInformation = 0LL;
  DestinationString = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v33);
  if ( !a5 )
  {
    CmpAttachToRegistryProcess(&ApcState);
    v39 = (__int64 *)&v35;
    NextActiveHive = 0LL;
    v35 = 0uLL;
    v44 = &v23;
    v40 = 24LL;
    v45 = 2LL;
    CmpLockHiveListShared();
    Count = (_EX_RUNDOWN_REF *)CmpHiveListHead;
    if ( (__int64 *)CmpHiveListHead != &CmpHiveListHead )
    {
      do
      {
        NextActiveHive = Count - 201;
        if ( ExAcquireRundownProtection_0(Count + 4) )
        {
          break;
        }
        Count = (_EX_RUNDOWN_REF *)Count->Count;
        NextActiveHive = 0LL;
      }
      while ( Count != (_EX_RUNDOWN_REF *)&CmpHiveListHead );
      v7 = a3;
    }
    CmpUnlockHiveList();
    for ( ; NextActiveHive; NextActiveHive = CmpGetNextActiveHive(NextActiveHive) )
    {
      CmpLockRegistryExclusive();
      if ( v6 )
      {
        CmpLogHiveRundownEvent((__int64)NextActiveHive, a1, v8);
      }
      if ( v7 )
      {
        v12 = NextActiveHive[207].Count;
        v13 = 0;
        v14 = NextActiveHive[206].Count;
        v29 = v14;
        v26 = v12;
        if ( v12 )
        {
          do
          {
            v15 = *(_QWORD *)(v14 + 24LL * v13 + 16);
            if ( v15 )
            {
              v16 = v24;
              do
              {
                v17 = (unsigned __int16 *)CmpConstructName(v15 - 16);
                v18 = v17;
                if ( v17 )
                {
                  v19 = *v17;
                  v41 = *((_QWORD *)v17 + 1);
                  v42 = v19;
                  v43 = 0;
                  *(_QWORD *)&v36 = v15 - 16;
                  EtwTraceSiloDcEvent((int)&v39, 3, a1, v16, 2329, 5249026);
                  CmpFreeTransientPoolWithTag(v18, 0x624E4D43u);
                }
                v15 = *(_QWORD *)(v15 + 8);
              }
              while ( v15 );
              v12 = v26;
              v14 = v29;
            }
            ++v13;
          }
          while ( v13 < v12 );
          v7 = a3;
        }
        v6 = a4;
        v8 = v24;
      }
      CmpUnlockRegistry();
    }
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\Select");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
    {
      RtlInitUnicodeString(&ValueName, L"Current");
      v20 = ZwQueryValueKey(
              KeyHandle,
              &ValueName,
              KeyValuePartialInformation,
              &KeyValueInformation,
              0x10u,
              &ResultLength);
      ZwClose(KeyHandle);
      if ( v20 >= 0 )
      {
        v25 = HIDWORD(KeyValueInformation);
        v39 = (__int64 *)&v25;
        v40 = 4LL;
        EtwTraceSiloDcEvent((int)&v39, 1, a1, v8, 2339, 5249026);
      }
    }
  }
  v39 = &CmPerfCounters;
  v40 = 88LL;
  EtwTraceSiloDcEvent((int)&v39, 1, a1, v8, 2338, 5249026);
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v33);
  return 0LL;
}

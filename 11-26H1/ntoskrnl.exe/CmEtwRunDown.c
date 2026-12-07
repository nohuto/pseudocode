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
  __int64 v12; // r8
  unsigned int v13; // r14d
  unsigned int v14; // esi
  __int64 v15; // rdx
  __int64 v16; // rdi
  int v17; // r14d
  unsigned __int16 *v18; // rax
  void *v19; // r15
  int v20; // edx
  NTSTATUS v21; // ebx
  __int16 v24; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h]
  int v26; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v27; // [rsp+40h] [rbp-C0h]
  ULONG ResultLength; // [rsp+44h] [rbp-BCh] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING ValueName; // [rsp+98h] [rbp-68h] BYREF
  __int128 v34; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v35; // [rsp+B8h] [rbp-48h]
  __int128 v36; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v37; // [rsp+D0h] [rbp-30h]
  __int128 KeyValueInformation; // [rsp+E0h] [rbp-20h] BYREF
  _KAPC_STATE ApcState; // [rsp+F0h] [rbp-10h] BYREF
  __int64 *v40; // [rsp+120h] [rbp+20h] BYREF
  __int64 v41; // [rsp+128h] [rbp+28h]
  __int64 v42; // [rsp+130h] [rbp+30h]
  int v43; // [rsp+138h] [rbp+38h]
  int v44; // [rsp+13Ch] [rbp+3Ch]
  __int16 *v45; // [rsp+140h] [rbp+40h]
  __int64 v46; // [rsp+148h] [rbp+48h]

  v25 = a2;
  v26 = 0;
  v35 = 0LL;
  ResultLength = 0;
  v6 = a4;
  KeyHandle = 0LL;
  v7 = a3;
  v24 = 0;
  v8 = a2;
  v34 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  ValueName = 0LL;
  KeyValueInformation = 0LL;
  DestinationString = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v34);
  if ( !a5 )
  {
    CmpAttachToRegistryProcess(&ApcState);
    v40 = (__int64 *)&v36;
    NextActiveHive = 0LL;
    v36 = 0uLL;
    v45 = &v24;
    v41 = 24LL;
    v46 = 2LL;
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
        v13 = NextActiveHive[207].Count;
        v14 = 0;
        v15 = NextActiveHive[206].Count;
        v30 = v15;
        v27 = v13;
        if ( v13 )
        {
          do
          {
            v16 = *(_QWORD *)(v15 + 24LL * v14 + 16);
            if ( v16 )
            {
              v17 = v25;
              do
              {
                v18 = (unsigned __int16 *)CmpConstructName(v16 - 16, v15, v12);
                v19 = v18;
                if ( v18 )
                {
                  v20 = *v18;
                  v42 = *((_QWORD *)v18 + 1);
                  v43 = v20;
                  v44 = 0;
                  *(_QWORD *)&v37 = v16 - 16;
                  EtwTraceSiloDcEvent((int)&v40, 3, a1, v17, 2329, 5249026);
                  CmpFreeTransientPoolWithTag(v19, 0x624E4D43u);
                }
                v16 = *(_QWORD *)(v16 + 8);
              }
              while ( v16 );
              v13 = v27;
              v15 = v30;
            }
            ++v14;
          }
          while ( v14 < v13 );
          v7 = a3;
        }
        v6 = a4;
        v8 = v25;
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
      v21 = ZwQueryValueKey(
              KeyHandle,
              &ValueName,
              KeyValuePartialInformation,
              &KeyValueInformation,
              0x10u,
              &ResultLength);
      ZwClose(KeyHandle);
      if ( v21 >= 0 )
      {
        v26 = HIDWORD(KeyValueInformation);
        v40 = (__int64 *)&v26;
        v41 = 4LL;
        EtwTraceSiloDcEvent((int)&v40, 1, a1, v8, 2339, 5249026);
      }
    }
  }
  v40 = &CmPerfCounters;
  v41 = 88LL;
  EtwTraceSiloDcEvent((int)&v40, 1, a1, v8, 2338, 5249026);
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v34);
  return 0LL;
}

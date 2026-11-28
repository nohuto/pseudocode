/*
 * XREFs of ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328
 * Callers:
 *     RegisterStateChangeNotification @ 0x180001F40 (RegisterStateChangeNotification.c)
 *     GetStateVersion @ 0x180003AD0 (GetStateVersion.c)
 *     GetPublisherRootFolder @ 0x180003B20 (GetPublisherRootFolder.c)
 *     GetStateRootFolder @ 0x180003B90 (GetStateRootFolder.c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180003D3C (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     GetHivePath @ 0x1800041F0 (GetHivePath.c)
 *     GetSerializedAtomBytes @ 0x180004980 (GetSerializedAtomBytes.c)
 *     UnregisterStateLock @ 0x180005500 (UnregisterStateLock.c)
 *     GetSystemAppDataFolder @ 0x1800056E0 (GetSystemAppDataFolder.c)
 *     RegisterStateLock @ 0x180005900 (RegisterStateLock.c)
 *     OpenStateExplicitForUserSid @ 0x1800059E0 (OpenStateExplicitForUserSid.c)
 *     UnregisterStateChangeNotification @ 0x180005AB0 (UnregisterStateChangeNotification.c)
 *     GetAppDataFolder @ 0x180005F60 (GetAppDataFolder.c)
 *     DeleteStateContainer @ 0x1800065E0 (DeleteStateContainer.c)
 *     CreateStateChangeNotification @ 0x18002B8C0 (CreateStateChangeNotification.c)
 *     SharedLocalIsEnabled @ 0x18002CBA0 (SharedLocalIsEnabled.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800379F4 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     CloseStateContainer @ 0x180037AF0 (CloseStateContainer.c)
 *     GetSystemAppDataKey @ 0x180037C40 (GetSystemAppDataKey.c)
 *     OpenStateExplicit @ 0x180037CC0 (OpenStateExplicit.c)
 *     CloseState @ 0x180037D40 (CloseState.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18003A568 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18003A668 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     GetStateFolder @ 0x18003B6D0 (GetStateFolder.c)
 *     GetStateRootFolderBase @ 0x18003BD50 (GetStateRootFolderBase.c)
 *     CreateStateContainer @ 0x18003DAE0 (CreateStateContainer.c)
 *     CreateStateSubcontainer @ 0x18003DB50 (CreateStateSubcontainer.c)
 *     ReadStateContainerValue @ 0x18003DD80 (ReadStateContainerValue.c)
 *     QueryStateContainerItemInfo @ 0x18003DE80 (QueryStateContainerItemInfo.c)
 *     ReleaseStateLock @ 0x18003E090 (ReleaseStateLock.c)
 *     CloseStateLock @ 0x18003E200 (CloseStateLock.c)
 *     CreateStateLock @ 0x18003E250 (CreateStateLock.c)
 *     WriteStateContainerValue @ 0x18003E5A0 (WriteStateContainerValue.c)
 *     WriteStateAtomValue @ 0x18003E790 (WriteStateAtomValue.c)
 *     QueryStateAtomValueInfo @ 0x18003E860 (QueryStateAtomValueInfo.c)
 *     ReadStateAtomValue @ 0x18003E8D0 (ReadStateAtomValue.c)
 *     CloseStateAtom @ 0x18003EF70 (CloseStateAtom.c)
 *     DeleteStateContainerValue @ 0x18003F4E0 (DeleteStateContainerValue.c)
 *     OpenState @ 0x180040590 (OpenState.c)
 *     AcquireStateLock @ 0x1800405F0 (AcquireStateLock.c)
 *     OpenStateAtom @ 0x180040990 (OpenStateAtom.c)
 *     EnumerateStateContainerItems @ 0x180069F70 (EnumerateStateContainerItems.c)
 *     CreateStateAtom @ 0x18006BAA0 (CreateStateAtom.c)
 *     CloseStateChangeNotification @ 0x18006C050 (CloseStateChangeNotification.c)
 *     UnsubscribeStateChangeNotification @ 0x18006C090 (UnsubscribeStateChangeNotification.c)
 *     SubscribeStateChangeNotification @ 0x18006C0E0 (SubscribeStateChangeNotification.c)
 *     ??_GStateChangeNotification@@AEAAPEAXI@Z @ 0x18006C1D4 (--_GStateChangeNotification@@AEAAPEAXI@Z.c)
 *     SetRoamingLastObservedChangeTime @ 0x18006D400 (SetRoamingLastObservedChangeTime.c)
 *     OpenStateExplicitForUserSidString @ 0x18006D450 (OpenStateExplicitForUserSidString.c)
 *     GetSharedLocalFolder @ 0x18006D560 (GetSharedLocalFolder.c)
 *     GetStateContainerDepth @ 0x18006E0A0 (GetStateContainerDepth.c)
 *     CheckIfStateChangeNotificationExists @ 0x1800B0E90 (CheckIfStateChangeNotificationExists.c)
 *     CommitStateAtom @ 0x1800B0F00 (CommitStateAtom.c)
 *     DeleteStateAtomValue @ 0x1800B0FA0 (DeleteStateAtomValue.c)
 *     EnumerateStateAtomValues @ 0x1800B1030 (EnumerateStateAtomValues.c)
 *     GetPublisherCacheFolder @ 0x1800B10D0 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x1800B1180 (GetRoamingLastObservedChangeTime.c)
 *     GetStateSettingsFolder @ 0x1800B11F0 (GetStateSettingsFolder.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x1800B12A0 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x1800B1310 (PublishStateChangeNotification.c)
 *     ResetState @ 0x1800B1390 (ResetState.c)
 *     SetStateVersion @ 0x1800B1410 (SetStateVersion.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800B14AC (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800B150C (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 *     ?LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z @ 0x1800B17E0 (-LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800B19CC (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     ?FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B1CF4 (-FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 *     ?FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext@1@@Z @ 0x1800B1D88 (-FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext.c)
 * Callees:
 *     ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z @ 0x1800384AC (-StringCchLengthW@CommonHelper@@SA-BJPEBG_KPEAI@Z.c)
 *     ?Initialize@Logging@@CAJXZ @ 0x18005E464 (-Initialize@Logging@@CAJXZ.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall Logging::LogEvent(PCEVENT_DESCRIPTOR EventDescriptor, const unsigned __int16 *a2, int a3)
{
  ULONG v5; // ebx
  REGHANDLE v6; // rcx
  unsigned int v8[2]; // [rsp+20h] [rbp-30h] BYREF
  const unsigned __int16 *v9; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-20h]
  int v11; // [rsp+34h] [rbp-1Ch]
  int *v12; // [rsp+38h] [rbp-18h]
  int v13; // [rsp+40h] [rbp-10h]
  int v14; // [rsp+44h] [rbp-Ch]
  int v15; // [rsp+90h] [rbp+40h] BYREF

  v15 = a3;
  v5 = 0;
  RtlAcquireSRWLockShared(&Logging::lock);
  v6 = Logging::eventRegisteredHandle;
  if ( !Logging::eventRegisteredHandle )
  {
    RtlReleaseSRWLockShared(&Logging::lock);
    v5 = Logging::Initialize();
    if ( v5 )
      return v5;
    RtlAcquireSRWLockShared(&Logging::lock);
    v6 = Logging::eventRegisteredHandle;
    if ( !Logging::eventRegisteredHandle )
    {
      RtlReleaseSRWLockShared(&Logging::lock);
      return 1359;
    }
  }
  if ( EtwEventEnabled(v6, EventDescriptor) )
  {
    *(_QWORD *)v8 = 0LL;
    v5 = CommonHelper::StringCchLengthW(a2, 0x7FFFFFFFuLL, v8);
    if ( !v5 )
    {
      v11 = 0;
      v14 = 0;
      v9 = a2;
      v10 = 2 * v8[0] + 2;
      v12 = &v15;
      v13 = 4;
      v5 = EtwEventWrite(Logging::eventRegisteredHandle, EventDescriptor, 2u, (PEVENT_DATA_DESCRIPTOR)&v9);
    }
  }
  RtlReleaseSRWLockShared(&Logging::lock);
  return v5;
}

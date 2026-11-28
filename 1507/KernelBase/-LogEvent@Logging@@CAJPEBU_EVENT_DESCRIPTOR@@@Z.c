/*
 * XREFs of ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005E3D4
 * Callers:
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180003C04 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x18003711C (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800371D0 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x180037414 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x180037800 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180037E08 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA-BJPEBGKPEAPEAGPEAIP.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x1800381B8 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x18003A23C (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18003A3E8 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18003A668 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x18003D6C4 (-ReserveBuffer@StateAtom@@IEAAJI@Z.c)
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18003D9F8 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18003DBD8 (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 *     ReadStateContainerValue @ 0x18003DD80 (ReadStateContainerValue.c)
 *     WriteStateContainerValue @ 0x18003E5A0 (WriteStateContainerValue.c)
 *     WriteStateAtomValue @ 0x18003E790 (WriteStateAtomValue.c)
 *     ReadStateAtomValue @ 0x18003E8D0 (ReadStateAtomValue.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18003F2FC (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     DeleteStateContainerValue @ 0x18003F4E0 (DeleteStateContainerValue.c)
 *     ?Create@?$StateEnumerator@VRegValueItemFetcher@@@@SAJIPEAUtag_STATE_ENUM_ITEM@@PEAVRegValueItemFetcher@@0PEAIPEA_NPEAPEAV1@@Z @ 0x18006B260 (-Create@-$StateEnumerator@VRegValueItemFetcher@@@@SAJIPEAUtag_STATE_ENUM_ITEM@@PEAVRegValueItemF.c)
 *     CreateStateAtom @ 0x18006BAA0 (CreateStateAtom.c)
 *     CommitStateAtom @ 0x1800B0F00 (CommitStateAtom.c)
 *     DeleteStateAtomValue @ 0x1800B0FA0 (DeleteStateAtomValue.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800B1820 (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800B2480 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 *     ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x1800B2880 (-EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z.c)
 * Callees:
 *     ?Initialize@Logging@@CAJXZ @ 0x18005E464 (-Initialize@Logging@@CAJXZ.c)
 */

__int64 __fastcall Logging::LogEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  ULONG v2; // ebx
  REGHANDLE v3; // rcx

  v2 = 0;
  RtlAcquireSRWLockShared(&Logging::lock);
  v3 = Logging::eventRegisteredHandle;
  if ( !Logging::eventRegisteredHandle )
  {
    RtlReleaseSRWLockShared(&Logging::lock);
    v2 = Logging::Initialize();
    if ( v2 )
      return v2;
    RtlAcquireSRWLockShared(&Logging::lock);
    v3 = Logging::eventRegisteredHandle;
    if ( !Logging::eventRegisteredHandle )
    {
      RtlReleaseSRWLockShared(&Logging::lock);
      return 1359;
    }
  }
  if ( EtwEventEnabled(v3, EventDescriptor) )
    v2 = EtwEventWrite(Logging::eventRegisteredHandle, EventDescriptor, 0, 0LL);
  RtlReleaseSRWLockShared(&Logging::lock);
  return v2;
}

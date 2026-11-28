/*
 * XREFs of ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x180226A68
 * Callers:
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1802268B8 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_zzz @ 0x180051A34 (Template_zzz.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z @ 0x180220930 (-ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z.c)
 *     ?_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUXLS_QUEUE_ENTRY@@@@@@@Z @ 0x1802262CC (-_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PP.c)
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x180228478 (-AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z.c)
 */

__int64 __fastcall CUploadQueueManager::_FlushDefaultXLSQueueToXml(
        RTL_SRWLOCK *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        unsigned int *a3)
{
  int v6; // esi
  PVOID Ptr; // rax
  _QWORD **v8; // r15
  unsigned __int64 v9; // r14
  PVOID v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdi
  unsigned __int16 **v13; // r8
  __int64 v14; // rcx
  unsigned __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+38h] [rbp-38h]
  __int64 v18; // [rsp+40h] [rbp-30h]
  _QWORD v19[5]; // [rsp+48h] [rbp-28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+A0h] [rbp+30h] BYREF
  _FILETIME v21; // [rsp+B0h] [rbp+40h]

  v6 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 14, (RTL_SRWLOCK **)&SystemTimeAsFileTime);
  Ptr = this[17].Ptr;
  v8 = (_QWORD **)this[15].Ptr;
  v9 = (unsigned __int64)this[16].Ptr;
  this[15].Ptr = 0LL;
  this[17].Ptr = 0LL;
  this[16].Ptr = 0LL;
  v19[2] = Ptr;
  v10 = this[18].Ptr;
  this[18].Ptr = 0LL;
  v19[3] = v10;
  v19[0] = v8;
  v19[1] = v9;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock((RTL_SRWLOCK **)&SystemTimeAsFileTime);
  *a3 = v9;
  v12 = 0LL;
  do
  {
    if ( (unsigned int)v12 >= v9 )
      break;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v21 = SystemTimeAsFileTime;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    v6 = LoggerHelpers::ULONGLONGToPWSTR(
           (LoggerHelpers *)(*(unsigned __int64 *)&v21 / 0x2710 - 11644473600000LL),
           (wchar_t **)&v16,
           v13);
    if ( v6 >= 0 )
    {
      v6 = XMLSerializer::AddEvent(a2, *v8[v12], v16, v8[v12][3], *((_DWORD *)v8[v12] + 12));
      if ( v6 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_zzz(
          v14,
          &ConnectedSearch_UploadEventDequeued,
          (const wchar_t *)*v8[v12],
          (const wchar_t *)v16,
          (const wchar_t *)v8[v12][3]);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v12 = (unsigned int)(v12 + 1);
  }
  while ( v6 >= 0 );
  if ( v6 >= 0 )
    CUploadQueueManager::_CleanDefaultUserQueue(v11, v19);
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)v19);
  return (unsigned int)v6;
}

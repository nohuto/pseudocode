/*
 * XREFs of ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z
 * Callers:
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ
 * Callees:
 *     ?_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULAYOUT_QUEUE_ENTRY@@@@@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 *     ?StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z
 *     McTemplateU0zzz_EventWriteTransfer
 */

__int64 __fastcall CUploadQueueManager::_FlushLayoutQueueToXml(
        RTL_SRWLOCK *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        unsigned int *a3)
{
  int v6; // esi
  __int64 Ptr; // r14
  unsigned __int64 v8; // r12
  LoggerHelpers *v9; // rcx
  unsigned int v10; // edi
  LoggerHelpers *UnixTimestamp; // r15
  __int64 v12; // rdx
  CJsonSerializer *v13; // rcx
  unsigned __int16 **v14; // r8
  unsigned __int16 *v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v19; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-48h]
  __int64 v21; // [rsp+40h] [rbp-40h]
  unsigned __int16 *v22; // [rsp+48h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h]
  __int64 v24; // [rsp+58h] [rbp-28h]
  __int64 v25[4]; // [rsp+60h] [rbp-20h] BYREF
  RTL_SRWLOCK *v26; // [rsp+B0h] [rbp+30h] BYREF

  v6 = 0;
  wil::AcquireSRWLockExclusive(&v26, this + 10);
  Ptr = (__int64)this[11].Ptr;
  v8 = (unsigned __int64)this[12].Ptr;
  v25[2] = (__int64)this[13].Ptr;
  v25[3] = (__int64)this[14].Ptr;
  v25[0] = Ptr;
  v25[1] = v8;
  this[11].Ptr = 0LL;
  this[13].Ptr = 0LL;
  this[12].Ptr = 0LL;
  this[14].Ptr = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v26);
  *a3 = v8;
  v10 = 0;
  while ( v10 < v8 )
  {
    UnixTimestamp = (LoggerHelpers *)LoggerHelpers::GetUnixTimestamp(v9);
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v12 = *(_QWORD *)(Ptr + 8LL * v10);
    v23 = -1LL;
    v24 = -1LL;
    v6 = CJsonSerializer::StringifyJsonArray(
           v13,
           *(__int64 (__fastcall ****)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))(v12 + 24),
           (const wchar_t **)&v22);
    if ( v6 >= 0 )
    {
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      v20 = -1LL;
      v21 = -1LL;
      v6 = LoggerHelpers::ULONGLONGToPWSTR(UnixTimestamp, &v19, v14);
      if ( v6 >= 0 )
      {
        v15 = v22;
        v6 = XMLSerializer::AddEvent(a2, **(const WCHAR ***)(Ptr + 8LL * v10), (const WCHAR *)v19, v22, 1);
        if ( v6 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          McTemplateU0zzz_EventWriteTransfer(
            v17,
            v16,
            **(const wchar_t ***)(Ptr + 8LL * v10),
            (const wchar_t *)v19,
            v15);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    ++v10;
    if ( v6 < 0 )
    {
      goto LABEL_12;
    }
  }
  CUploadQueueManager::_CleanLayoutQueue((__int64)v9, v25);
LABEL_12:
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v25);
  return (unsigned int)v6;
}

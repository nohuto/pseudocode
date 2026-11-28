/*
 * XREFs of ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180197C48
 * Callers:
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180196C30 (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___::Run @ 0x1801974F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___--Run.c)
 *     ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180198A10 (-_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001D6AC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001D6AC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180031BE4 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801869F4 (McTemplateU0zzq_EventWriteTransfer.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z @ 0x18018E754 (-GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18018F6A4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180196758 (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@W.c)
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180197608 (-_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@D.c)
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x180197984 (-_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801984AC (-_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180199948 (-GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUploadQueueManager::_FlushAndUploadErrors(RTL_SRWLOCK *this)
{
  int CookieValue; // edi
  const struct ERROR_QUEUE_ENTRY **Ptr; // r15
  unsigned __int64 v4; // r13
  DWORD v5; // edx
  INTERNET_COOKIE2 *v6; // rcx
  unsigned int v7; // r14d
  unsigned int v8; // r12d
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING *); // rdi
  UINT32 StringLen; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, HSTRING *); // rdi
  char *v14; // r15
  const wchar_t *v15; // r12
  RTL_SRWLOCK *v16; // rbx
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v18; // rbx
  const wchar_t *v19; // rax
  __int64 v20; // rcx
  char *v22; // [rsp+40h] [rbp-59h] BYREF
  __int64 v23; // [rsp+48h] [rbp-51h]
  __int64 v24; // [rsp+50h] [rbp-49h]
  char *v25; // [rsp+58h] [rbp-41h] BYREF
  __int64 v26; // [rsp+60h] [rbp-39h]
  __int64 v27; // [rsp+68h] [rbp-31h]
  __int64 v28; // [rsp+70h] [rbp-29h] BYREF
  __int64 v29; // [rsp+78h] [rbp-21h]
  __int64 v30; // [rsp+80h] [rbp-19h]
  _QWORD v31[13]; // [rsp+88h] [rbp-11h] BYREF
  HSTRING string; // [rsp+100h] [rbp+67h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v33; // [rsp+108h] [rbp+6Fh] BYREF
  __int64 v34; // [rsp+110h] [rbp+77h] BYREF
  const struct ERROR_QUEUE_ENTRY **v35; // [rsp+118h] [rbp+7Fh]

  CookieValue = 0;
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&string, this + 5);
  Ptr = (const struct ERROR_QUEUE_ENTRY **)this[6].Ptr;
  v4 = (unsigned __int64)this[7].Ptr;
  v31[2] = this[8].Ptr;
  v31[3] = this[9].Ptr;
  v35 = Ptr;
  v31[0] = Ptr;
  v31[1] = v4;
  this[6].Ptr = 0LL;
  this[8].Ptr = 0LL;
  this[7].Ptr = 0LL;
  this[9].Ptr = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&string);
  if ( v4 )
  {
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    v29 = -1LL;
    v30 = -1LL;
    CookieValue = CConnectedSearchTransport::GetCookieValue(v6, v5, (const WCHAR *)L"MUID", &v28);
    if ( CookieValue < 0 )
    {
LABEL_27:
      CUploadQueueManager::_ReQueueAndRetry(this);
    }
    else
    {
      v7 = 0;
      while ( v7 < v4 )
      {
        v33 = 0LL;
        v8 = 0;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
        CookieValue = XMLSerializer::GetOuterXML(v28, 0LL, &v33);
        if ( CookieValue >= 0 )
        {
          v34 = 0LL;
          CookieValue = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
                          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v33,
                          &v34);
          if ( CookieValue >= 0 )
          {
            string = 0LL;
            v9 = v34;
            v10 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v34 + 48LL);
            WindowsDeleteString(0LL);
            string = 0LL;
            CookieValue = v10(v9, &string);
            if ( CookieValue >= 0 )
            {
              StringLen = WindowsGetStringLen(string);
              while ( v7 < v4 && StringLen < 0x186A0 )
              {
                CookieValue = CUploadQueueManager::_AddErrorEventToXml((CJsonSerializer **)this, Ptr[v7], v33);
                if ( CookieValue < 0
                  || (v12 = v34,
                      v8 |= *((_DWORD *)Ptr[v7] + 27),
                      v13 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v34 + 48LL),
                      WindowsDeleteString(string),
                      string = 0LL,
                      CookieValue = v13(v12, &string),
                      CookieValue < 0) )
                {
                  ++v7;
                  break;
                }
                StringLen = WindowsGetStringLen(string);
                ++v7;
              }
              if ( CookieValue >= 0 )
              {
                v25 = 0LL;
                v26 = 0LL;
                v27 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
                v25 = 0LL;
                v26 = -1LL;
                v27 = -1LL;
                v22 = 0LL;
                v14 = 0LL;
                v23 = 0LL;
                v24 = 0LL;
                CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                (__int64)&v22,
                                L"?error=%d",
                                v8);
                v15 = 0LL;
                if ( CookieValue >= 0 )
                {
                  v14 = v22;
                  v25 = v22;
                  v15 = (const wchar_t *)v22;
                  v22 = 0LL;
                  v24 = 0LL;
                  v23 = 0LL;
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
                if ( CookieValue >= 0 )
                {
                  v16 = (RTL_SRWLOCK *)this[23].Ptr;
                  StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
                  CookieValue = CConnectedSearchTransport::_HttpRequest(
                                  v16,
                                  0,
                                  L"POST",
                                  v14,
                                  StringRawBuffer,
                                  1,
                                  0LL,
                                  0LL);
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                  {
                    v18 = (const wchar_t *)&pszDefault;
                    if ( v15 )
                      v18 = v15;
                    v19 = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
                    McTemplateU0zzq_EventWriteTransfer(v20, &ConnectedSearch_UploadPayload, v19, v18, CookieValue);
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
                Ptr = v35;
              }
            }
            WindowsDeleteString(string);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
        if ( CookieValue < 0 )
          goto LABEL_27;
      }
      CUploadQueueManager::_CleanErrorQueue(v7, v31);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v31);
  return (unsigned int)CookieValue;
}

/*
 * XREFs of ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x180197FA4
 * Callers:
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x180196EDC (-EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801970A4 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x1801972AC (-EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArr.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___::Run @ 0x1801974F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___--Run.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180197AFC (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801869F4 (McTemplateU0zzq_EventWriteTransfer.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z @ 0x18018E754 (-GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18018F6A4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180196758 (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@W.c)
 *     ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x180198198 (-_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEA.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x180198308 (-_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z.c)
 *     ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180199948 (-GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUploadQueueManager::_FlushAndUploadUserEvents(RTL_SRWLOCK **this)
{
  DWORD v2; // edx
  INTERNET_COOKIE2 *v3; // rcx
  int CookieValue; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, HSTRING *); // rdi
  RTL_SRWLOCK *v7; // rbx
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v9; // rax
  __int64 v10; // rcx
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h]
  __int64 v14; // [rsp+50h] [rbp-10h]
  HSTRING string; // [rsp+80h] [rbp+20h] BYREF
  __int64 v16; // [rsp+88h] [rbp+28h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v17; // [rsp+90h] [rbp+30h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  CookieValue = CConnectedSearchTransport::GetCookieValue(v3, v2, (const WCHAR *)L"MUID", &v12);
  if ( CookieValue >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    CookieValue = XMLSerializer::GetOuterXML(v12, 0LL, &v17);
    if ( CookieValue >= 0 )
    {
      LODWORD(string) = 0;
      CookieValue = CUploadQueueManager::_FlushLayoutQueueToXml(
                      (CUploadQueueManager *)this,
                      v17,
                      (unsigned int *)&string);
      if ( CookieValue >= 0 )
      {
        LODWORD(v16) = 0;
        CookieValue = CUploadQueueManager::_FlushDefaultXLSQueueToXml(
                        (CUploadQueueManager *)this,
                        v17,
                        (unsigned int *)&v16);
        if ( CookieValue >= 0 )
        {
          if ( (_DWORD)v16 + (_DWORD)string )
          {
            v16 = 0LL;
            CookieValue = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
                            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v17,
                            &v16);
            if ( CookieValue >= 0 )
            {
              v5 = v16;
              v6 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 48LL);
              WindowsDeleteString(0LL);
              string = 0LL;
              CookieValue = v6(v5, &string);
              if ( CookieValue >= 0 )
              {
                v7 = this[23];
                StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
                CookieValue = CConnectedSearchTransport::_HttpRequest(v7, 0, L"POST", 0LL, StringRawBuffer, 0, 0LL, 0LL);
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                {
                  v9 = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
                  McTemplateU0zzq_EventWriteTransfer(
                    v10,
                    &ConnectedSearch_UploadPayload,
                    v9,
                    (const wchar_t *)&pszDefault,
                    CookieValue);
                }
              }
              WindowsDeleteString(string);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return (unsigned int)CookieValue;
}

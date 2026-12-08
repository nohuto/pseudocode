/*
 * XREFs of ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator()
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0zz_EventWriteTransfer
 *     McTemplateU0zzq_EventWriteTransfer
 */

__int64 __fastcall CTemplateDownloadTask::PerformDownload(CTemplateDownloadTask *this, struct IStream **a2)
{
  __int64 *v4; // rdx
  __int64 v5; // rcx
  int v6; // edi
  unsigned __int64 v7; // rsi
  int v8; // eax
  char *v9; // rsi
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  LPVOID v14[4]; // [rsp+40h] [rbp-28h] BYREF

  *a2 = 0LL;
  if ( *((_QWORD *)this + 3) )
  {
    v4 = (__int64 *)*((_QWORD *)this + 2);
    memset(v14, 0, 24);
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v14,
           *v4,
           (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    if ( v6 >= 0 )
    {
      v7 = 1LL;
      while ( v7 < *((_QWORD *)this + 3) )
      {
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
               (wchar_t **)v14,
               L",%s",
               *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v7++));
        v6 = v8;
        if ( v8 < 0 )
        {
          goto LABEL_14;
        }
      }
      v9 = (char *)v14[0];
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McTemplateU0zz_EventWriteTransfer(
          v5,
          &ConnectedSearch_TemplateDownloadStart,
          (const wchar_t *)v14[0],
          *((const wchar_t **)this + 10));
      }
      v10 = CConnectedSearchTransport::_HttpRequest(
              *((RTL_SRWLOCK **)this + 13),
              *((_DWORD *)this + 30),
              L"GET",
              v9,
              0LL,
              0,
              *((_QWORD *)this + 10),
              a2);
      v6 = v10;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McTemplateU0zzq_EventWriteTransfer(
          v11,
          &ConnectedSearch_TemplateDownloadFinish,
          (const wchar_t *)v9,
          *((const wchar_t **)this + 10),
          v10);
      }
      if ( v6 >= 0 )
      {
        v12 = *((_QWORD *)this + 14);
        if ( v12 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v12 + 384LL))(v12, *((_QWORD *)this + 10), v9);
        }
      }
    }
LABEL_14:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v6;
}

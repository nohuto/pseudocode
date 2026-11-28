/*
 * XREFs of ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x18021A93C
 * Callers:
 *     _lambda_bf0b7107da7a6f549a4ac20078e03f6b_::operator() @ 0x180218654 (_lambda_bf0b7107da7a6f549a4ac20078e03f6b_--operator().c)
 * Callees:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800274BC (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_1800274BC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     Template_zz @ 0x180062B00 (Template_zz.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_zzq @ 0x180215230 (Template_zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18021EB4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 */

__int64 __fastcall CTemplateDownloadTask::PerformDownload(CTemplateDownloadTask *this, struct IStream **a2)
{
  int v4; // esi
  __int64 *v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rbx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r14
  const wchar_t *v13[4]; // [rsp+40h] [rbp-28h] BYREF

  *a2 = 0LL;
  if ( *((_QWORD *)this + 3) )
  {
    v5 = (__int64 *)*((_QWORD *)this + 2);
    memset(v13, 0, 24);
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v13,
           *v5,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 >= 0 )
    {
      v7 = 1LL;
      do
      {
        if ( v7 >= *((_QWORD *)this + 3) )
          break;
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
               v13,
               L",%s",
               *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v7++));
        v4 = v8;
      }
      while ( v8 >= 0 );
      if ( v4 >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          Template_zz(v6, &ConnectedSearch_TemplateDownloadStart, v13[0], *((const wchar_t **)this + 10));
        v9 = CConnectedSearchTransport::_HttpRequest(
               *((_QWORD *)this + 13),
               *((unsigned int *)this + 30),
               L"GET",
               v13[0],
               0LL,
               0,
               *((_QWORD *)this + 10),
               a2);
        v4 = v9;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          Template_zzq(v10, &ConnectedSearch_TemplateDownloadFinish, v13[0], *((const wchar_t **)this + 10), v9);
        if ( v4 >= 0 )
        {
          v11 = *((_QWORD *)this + 14);
          if ( v11 )
            (*(void (__fastcall **)(_QWORD, _QWORD, const wchar_t *))(*(_QWORD *)v11 + 384LL))(
              *((_QWORD *)this + 14),
              *((_QWORD *)this + 10),
              v13[0]);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v4;
}

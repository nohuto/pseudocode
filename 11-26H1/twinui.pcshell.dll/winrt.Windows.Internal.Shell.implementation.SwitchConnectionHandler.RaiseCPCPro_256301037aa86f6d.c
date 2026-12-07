/*
 * XREFs of ?RaiseCPCProviderAppClosedTelemetryEvent@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@AEAAXW4DisconnectSource@23456@AEBUhstring@6@1_N@Z
 * Callers:
 *     _lambda_67f0fced1d981ef80ea3a06f45134b83_::operator()
 *     _lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c_::operator()
 *     winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection$_ResumeCoro$1
 * Callees:
 *     ??$CPCProviderAppClose@IHPEBGPEBGAEA_NAEAW4SourceOfDisconnect@CloudPCTelemetryCore@@@CloudPCTelemetryCore@@SAX$$QEAI$$QEAH$$QEAPEBG2AEA_NAEAW4SourceOfDisconnect@0@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?GetCloudPCMode@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAIXZ
 */

char __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::RaiseCPCProviderAppClosedTelemetryEvent(
        __int64 a1,
        int a2,
        __int64 a3,
        winrt::hstring *a4,
        BOOL a5)
{
  winrt::hstring *v5; // r8
  char v7[8]; // [rsp+30h] [rbp-20h] BYREF
  const WCHAR *v8; // [rsp+38h] [rbp-18h] BYREF
  const WCHAR *v9; // [rsp+40h] [rbp-10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+10h] BYREF
  int v11; // [rsp+68h] [rbp+18h] BYREF

  v10 = a1;
  v7[0] = 1;
  a5 = a2 == 1;
  v8 = winrt::hstring::c_str(a4);
  v9 = winrt::hstring::c_str(v5);
  v11 = 0;
  LODWORD(v10) = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCloudPCMode();
  return CloudPCTelemetryCore::CPCProviderAppClose<unsigned int,int,unsigned short const *,unsigned short const *,bool &,enum CloudPCTelemetryCore::SourceOfDisconnect &>(
           (int *)&v10,
           &v11,
           &v9,
           &v8,
           v7,
           &a5);
}

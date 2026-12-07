/*
 * XREFs of ??$ImmersiveIcons_BitmapCreation@PEBG_NAEAJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBG$$QEA_NAEAJ@Z
 * Callers:
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Provider@ImmersiveIconsLogging@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_BitmapCreation<unsigned short const *,bool,long &>(
        __int64 a1,
        const WCHAR **a2,
        char *a3,
        unsigned int *a4)
{
  const struct _tlgProvider_t *v8; // rax
  const WCHAR *v9; // rdx
  __int64 v10; // r9
  const GUID *v11; // r8
  int v13; // [rsp+40h] [rbp-18h] BYREF
  const WCHAR *v14; // [rsp+48h] [rbp-10h] BYREF
  char v15; // [rsp+60h] [rbp+8h] BYREF

  v8 = ImmersiveIconsLogging::Provider(a1);
  if ( *(_DWORD *)v8 > 5u )
  {
    v9 = *a2;
    v10 = *a4;
    v15 = *a3;
    v11 = (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL);
    v14 = v9;
    v13 = v10;
    LODWORD(v8) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
                    (__int64)v8,
                    byte_18087BBF8,
                    v11,
                    v10,
                    &v14,
                    (__int64)&v15,
                    (__int64)&v13);
  }
  return (int)v8;
}

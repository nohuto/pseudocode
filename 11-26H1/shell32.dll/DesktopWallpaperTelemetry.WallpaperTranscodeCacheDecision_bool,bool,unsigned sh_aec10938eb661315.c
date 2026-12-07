/*
 * XREFs of ??$WallpaperTranscodeCacheDecision@_N_NAEAY0BE@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0BE@$$CBG@Z
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapSz@G@@@Z
 *     ?Provider@DesktopWallpaperProvider@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool,unsigned short const (&)[20]>(
        _BYTE *a1,
        char *a2,
        __int64 a3)
{
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // dl
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v11 = a3;
  v5 = DesktopWallpaperProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v5 > 4u )
  {
    v8 = *a2;
    v10 = (__int64)L"SharedCache_Discard";
    LOBYTE(v12) = *a1;
    LOBYTE(v11) = v8;
    LODWORD(v5) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
                    (__int64)v5,
                    byte_1806A8E04,
                    v6,
                    v7,
                    (__int64)&v12,
                    (__int64)&v11,
                    (const WCHAR **)&v10);
  }
  return (int)v5;
}

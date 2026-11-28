/*
 * XREFs of ??$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z @ 0x1800380BC
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180037DD8 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 * Callees:
 *     ?Provider@CloudFileProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x180036E58 (-Provider@CloudFileProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180177E38 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

const struct _tlgProvider_t *__fastcall CloudFilesTelemetry::IconOverlayHandlers_RegistryQueried<int &>(int *a1)
{
  const struct _tlgProvider_t *result; // rax
  int v3; // r8d
  int v4; // r9d
  int v5; // [rsp+48h] [rbp+10h] BYREF

  result = CloudFileProvider::Provider((__int64)a1);
  if ( *(_DWORD *)result > 5u )
  {
    v5 = *a1;
    return (const struct _tlgProvider_t *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                                            (_DWORD)result,
                                            (unsigned int)&unk_18069CD62,
                                            v3,
                                            v4,
                                            (__int64)&v5);
  }
  return result;
}

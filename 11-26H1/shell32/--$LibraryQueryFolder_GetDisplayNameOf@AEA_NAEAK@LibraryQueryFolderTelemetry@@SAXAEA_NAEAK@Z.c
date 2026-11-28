/*
 * XREFs of ??$LibraryQueryFolder_GetDisplayNameOf@AEA_NAEAK@LibraryQueryFolderTelemetry@@SAXAEA_NAEAK@Z @ 0x1802316D0
 * Callers:
 *     ?GetDisplayNameOf@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18047E380 (-GetDisplayNameOf@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18002F9EC (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18007163C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

int __fastcall LibraryQueryFolderTelemetry::LibraryQueryFolder_GetDisplayNameOf<bool &,unsigned long &>(
        char *a1,
        int *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // edx
  char v9; // [rsp+50h] [rbp+18h] BYREF
  int v10; // [rsp+58h] [rbp+20h] BYREF

  v4 = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v4 > 5u )
  {
    v7 = *a2;
    v9 = *a1;
    v10 = v7;
    LODWORD(v4) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
                    (__int64)v4,
                    byte_1806A4C56,
                    v5,
                    v6,
                    (__int64)&v9,
                    (__int64)&v10);
  }
  return (int)v4;
}

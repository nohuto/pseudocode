/*
 * XREFs of ??$DVDropTargetDragEnter@AEAKHAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEAK$$QEAH0AEAJ2AEAPEAUIItem@@@Z @ 0x1801C7E08
 * Callers:
 *     ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803373D8 (-DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18007163C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18015A57C (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6.c)
 */

int __fastcall DefViewTelemetry::DVDropTargetDragEnter<unsigned long &,int,unsigned long &,long &,long &,IItem * &>(
        int *a1,
        int *a2,
        int *a3,
        int *a4,
        unsigned int *a5,
        __int64 *a6)
{
  const struct _tlgProvider_t *v10; // rax
  int v11; // ecx
  __int64 v12; // r11
  __int64 v13; // r8
  int v15; // [rsp+50h] [rbp-28h] BYREF
  int v16; // [rsp+54h] [rbp-24h] BYREF
  int v17; // [rsp+58h] [rbp-20h] BYREF
  int v18; // [rsp+5Ch] [rbp-1Ch] BYREF
  int v19; // [rsp+60h] [rbp-18h] BYREF
  __int64 v20; // [rsp+68h] [rbp-10h] BYREF

  v10 = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v10 > 5u )
  {
    v11 = *a4;
    v18 = *a2;
    v12 = *a6;
    v13 = *a5;
    v19 = *a1;
    v16 = v11;
    v17 = *a3;
    v20 = v12;
    v15 = v13;
    LODWORD(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                     (__int64)v10,
                     byte_18069F0EE,
                     v13,
                     (__int64)a5,
                     (__int64)&v19,
                     (__int64)&v18,
                     (__int64)&v17,
                     (__int64)&v16,
                     (__int64)&v15,
                     (__int64)&v20);
  }
  return (int)v10;
}

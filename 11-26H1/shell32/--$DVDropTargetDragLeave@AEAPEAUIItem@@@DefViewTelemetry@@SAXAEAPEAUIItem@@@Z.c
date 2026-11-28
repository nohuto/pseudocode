/*
 * XREFs of ??$DVDropTargetDragLeave@AEAPEAUIItem@@@DefViewTelemetry@@SAXAEAPEAUIItem@@@Z @ 0x1801D2914
 * Callers:
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x1800A1B8C (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 * Callees:
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18007163C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1801DCB60 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

const struct _tlgProvider_t *__fastcall DefViewTelemetry::DVDropTargetDragLeave<IItem * &>(__int64 *a1)
{
  const struct _tlgProvider_t *result; // rax
  int v3; // r8d
  int v4; // r9d
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  result = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)result > 5u )
  {
    v5 = *a1;
    return (const struct _tlgProvider_t *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
                                            (_DWORD)result,
                                            (unsigned int)&unk_18069F063,
                                            v3,
                                            v4,
                                            (__int64)&v5);
  }
  return result;
}

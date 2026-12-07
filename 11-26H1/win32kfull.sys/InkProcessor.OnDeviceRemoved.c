/*
 * XREFs of ?OnDeviceRemoved@InkProcessor@@QEAAXPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     ?InkProcessorOnInkDeviceRemoved@@YAXPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@55@Z
 *     ?FindInkDeviceByRimDeviceObject@InkProcessor@@AEBAPEAVInkDevice@@PEBURawInputManagerDeviceObject@@@Z
 *     ?RemoveInkFeedbackProvider@InkFeedbackServer@@QEAAJPEAVInkFeedbackProviderBase@@@Z
 *     ?UnlinkAndReleaseInkDevice@InkProcessor@@AEAAXPEAPEAVInkDevice@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall InkProcessor::OnDeviceRemoved(InkProcessor *this, struct RawInputManagerDeviceObject *a2)
{
  struct InkDevice *InkDeviceByRimDeviceObject; // rax
  InkFeedbackServer *v5; // rcx
  InkProcessor *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  _LIST_ENTRY *v9; // rcx
  _LIST_ENTRY *Flink; // [rsp+50h] [rbp-10h] BYREF
  const char *v11; // [rsp+58h] [rbp-8h] BYREF
  struct _LIST_ENTRY v12; // [rsp+80h] [rbp+20h] BYREF
  struct RawInputManagerDeviceObject *v13; // [rsp+90h] [rbp+30h] BYREF
  _LIST_ENTRY *v14; // [rsp+98h] [rbp+38h] BYREF

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  if ( *((_BYTE *)this + 8) )
  {
    InkDeviceByRimDeviceObject = InkProcessor::FindInkDeviceByRimDeviceObject(this, a2);
    v12.Flink = (_LIST_ENTRY *)InkDeviceByRimDeviceObject;
    if ( InkDeviceByRimDeviceObject )
    {
      InkFeedbackServer::RemoveInkFeedbackProvider(v5, (ListEntry ***)InkDeviceByRimDeviceObject + 4);
      InkProcessor::UnlinkAndReleaseInkDevice(v6, &v12);
      if ( (unsigned int)dword_1403B0BA0 > 4 )
      {
        v13 = a2;
        if ( v12.Flink )
        {
          v9 = v12.Flink + 2;
        }
        else
        {
          v9 = 0LL;
        }
        Flink = v12.Flink;
        v14 = v9;
        v11 = "Ink device removed";
        LODWORD(v12.Flink) = 0;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          (__int64)v9,
          byte_14037EADD,
          v7,
          v8,
          (__int64)&v12,
          &v11,
          (__int64)&Flink,
          (__int64)&v14,
          (__int64)&v13);
      }
    }
  }
  W32ReleasePushLockExclusiveEx(this, 0);
}

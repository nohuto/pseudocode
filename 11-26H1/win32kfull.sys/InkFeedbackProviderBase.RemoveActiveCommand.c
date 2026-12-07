/*
 * XREFs of ?RemoveActiveCommand@InkFeedbackProviderBase@@IEAAXPEAVActiveCommand@1@@Z
 * Callers:
 *     ?RemoveAndReleaseActiveCommand@InkFeedbackProviderBase@@IEAAXPEAPEAVActiveCommand@1@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ?Unlink@ListEntry@@YAXPEAU_LIST_ENTRY@@@Z
 */

void __fastcall InkFeedbackProviderBase::RemoveActiveCommand(InkFeedbackProviderBase *this, ListEntry ***a2)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // [rsp+60h] [rbp-20h] BYREF
  __int64 v6; // [rsp+68h] [rbp-18h] BYREF
  const char *v7; // [rsp+70h] [rbp-10h] BYREF
  const char *v8; // [rsp+78h] [rbp-8h] BYREF
  char v9; // [rsp+90h] [rbp+10h] BYREF
  int v10; // [rsp+A0h] [rbp+20h] BYREF
  int v11; // [rsp+A8h] [rbp+28h] BYREF

  --*((_DWORD *)this + 10);
  ListEntry::Unlink(a2, (struct _LIST_ENTRY *)a2);
  if ( (unsigned int)dword_1403B0BA0 > 4 )
  {
    v10 = *(_DWORD *)(v3 + 40);
    v6 = *(_QWORD *)(v4 + 24);
    v11 = *(_DWORD *)(v4 + 20);
    v9 = *(_BYTE *)(v4 + 16);
    v7 = *(const char **)(v3 + 48);
    v8 = "Removed active command";
    v5 = 0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v2,
      byte_14037F139,
      v3,
      v4,
      (__int64)&v5,
      &v8,
      &v7,
      (__int64)&v9,
      (__int64)&v11,
      (__int64)&v6,
      (__int64)&v10);
  }
}

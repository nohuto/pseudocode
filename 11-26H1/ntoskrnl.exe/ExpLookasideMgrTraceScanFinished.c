/*
 * XREFs of ?ExpLookasideMgrTraceScanFinished@@YAXPEAU_EXP_LOOKASIDE_MGR@@_K1@Z
 * Callers:
 *     ?ExpLookasideMgrIoCallback@@YAXPEAX0PEAU_IO_WORKITEM@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@33@Z
 */

void __fastcall ExpLookasideMgrTraceScanFinished(struct _EXP_LOOKASIDE_MGR *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // [rsp+40h] [rbp-28h] BYREF
  __int64 v4; // [rsp+48h] [rbp-20h] BYREF
  struct _EXP_LOOKASIDE_MGR *v5; // [rsp+50h] [rbp-18h] BYREF
  int v6; // [rsp+88h] [rbp+20h] BYREF

  if ( (unsigned int)dword_140E09230 > 4 && (byte_140E09240 & 1) != 0 && (qword_140E09248 & 1) == qword_140E09248 )
  {
    v6 = *((_DWORD *)a1 + 4);
    v4 = a2;
    v3 = a3;
    v5 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      (__int64)a1,
      (unsigned __int8 *)&dword_14005DC9C,
      a3,
      qword_140E09248,
      (__int64)&v5,
      (__int64)&v6,
      (__int64)&v4,
      (__int64)&v3);
  }
}

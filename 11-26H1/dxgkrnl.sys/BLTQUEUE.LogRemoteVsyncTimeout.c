/*
 * XREFs of ?LogRemoteVsyncTimeout@BLTQUEUE@@AEAAXXZ
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 */

void __fastcall BLTQUEUE::LogRemoteVsyncTimeout(BLTQUEUE *this)
{
  unsigned int v1; // r8d
  __int64 v2; // rcx
  __int64 v3; // [rsp+30h] [rbp-68h] BYREF
  __int64 v4; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v5[32]; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v6; // [rsp+60h] [rbp-38h]
  __int64 v7; // [rsp+68h] [rbp-30h]
  __int64 *v8; // [rsp+70h] [rbp-28h]
  __int64 v9; // [rsp+78h] [rbp-20h]

  if ( (unsigned int)dword_1401685B8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1401685B8, 0x400000000800LL) )
    {
      v3 = 33556480LL;
      v8 = &v3;
      v4 = 1LL;
      v6 = &v4;
      v9 = 8LL;
      v7 = 8LL;
      tlgWriteAgg((__int64)&dword_1401685B8, byte_14014B396, 0LL, 4u, (__int64)v5);
      v1 = dword_1401685B8;
    }
    if ( v1 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 2048LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v2,
        byte_14014B3D6);
    }
  }
}

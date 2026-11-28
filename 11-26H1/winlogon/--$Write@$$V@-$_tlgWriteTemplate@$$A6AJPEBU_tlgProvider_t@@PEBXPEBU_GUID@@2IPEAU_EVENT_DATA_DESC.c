/*
 * XREFs of ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x140044138
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14003D6E8 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1400631C4 (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x14006E70C (--$_tlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?IsOOBEWnfPublishedExternally@@YA_NXZ @ 0x1400877FC (-IsOOBEWnfPublishedExternally@@YA_NXZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x14008BF50 (--$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4)
{
  int v4; // eax
  EVENT_DESCRIPTOR v6; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int16 *v7; // [rsp+48h] [rbp-30h] BYREF
  int v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+54h] [rbp-24h]
  unsigned __int8 *v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+60h] [rbp-18h]
  int v12; // [rsp+64h] [rbp-14h]

  *(_DWORD *)&v6.Id = *a2 << 24;
  *(_DWORD *)&v6.Level = *(unsigned __int16 *)(a2 + 1);
  v6.Keyword = *(_QWORD *)(a2 + 3);
  v7 = *(unsigned __int16 **)(a1 + 8);
  v8 = *v7;
  v4 = *(unsigned __int16 *)(a2 + 11);
  v9 = 2;
  v10 = a2 + 11;
  v11 = v4;
  v12 = 1;
  return EtwEventWriteTransfer(*(_QWORD *)(a1 + 32), &v6, a3, a4, 2u, (PEVENT_DATA_DESCRIPTOR)&v7);
}

/*
 * XREFs of ndisFIndicateReceiveFilterCapabilitiesChange
 * Callers:
 *     ?ndisFIndicateStatusInternal@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callees:
 *     memmove
 *     WPP_RECORDER_SF_dDDDq
 *     WPP_RECORDER_SF_dDq
 *     WPP_RECORDER_SF_dq
 */

char __fastcall ndisFIndicateReceiveFilterCapabilitiesChange(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v4; // r11d
  __int64 v5; // rax
  unsigned __int8 *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  size_t v9; // r8
  void *v10; // r9
  int MessageGuid; // [rsp+20h] [rbp-38h]

  v2 = *(_QWORD *)(a2 + 8);
  v4 = *(_DWORD *)(a2 + 20);
  if ( *(_BYTE *)v2 == 5 )
  {
    v5 = *(_QWORD *)(v2 + 16);
    if ( *(_BYTE *)(v5 + 100) <= 6u && (*(_BYTE *)(v5 + 100) != 6 || *(_BYTE *)(v5 + 101) < 0x59u) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x1Au,
          0x36u,
          (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
          *(_DWORD *)(a2 + 20),
          a1);
      }
      return 0;
    }
  }
  if ( *(_DWORD *)(a2 + 56) < 0x38u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dDq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x1Au,
        0x37u,
        (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
        *(_DWORD *)(a2 + 20),
        *(_DWORD *)(a2 + 56),
        a1);
    }
    return 0;
  }
  v6 = *(unsigned __int8 **)(a2 + 48);
  v7 = *v6;
  if ( (_BYTE)v7 != 0x80 || (a2 = *((unsigned __int16 *)v6 + 1), (unsigned __int16)a2 < 0x38u) || !v6[1] )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dDDDq(WPP_GLOBAL_Control->AutoLogContext, a2, v7, 0x38u, MessageGuid, v4);
    }
    return 0;
  }
  v8 = 1248LL;
  if ( v4 != 1073872928 )
  {
    v8 = 1332LL;
  }
  v9 = 84LL;
  v10 = (void *)(a1 + v8);
  if ( (unsigned __int16)a2 < 0x54u )
  {
    v9 = *((unsigned __int16 *)v6 + 1);
  }
  memmove(v10, v6, v9);
  return 1;
}

/*
 * XREFs of ndisFIndicateSriovCapabilitiesChange
 * Callers:
 *     ?ndisFIndicateStatusInternal@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callees:
 *     memmove
 *     WPP_RECORDER_SF_dDDDq
 *     WPP_RECORDER_SF_dDq
 *     WPP_RECORDER_SF_dq
 */

char __fastcall ndisFIndicateSriovCapabilitiesChange(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v4; // r10d
  unsigned __int16 v5; // r9
  __int64 v6; // rax
  unsigned __int8 *v7; // rdx
  __int64 v8; // rcx
  int MessageGuid; // [rsp+20h] [rbp-38h]

  v2 = *(_QWORD *)(a2 + 8);
  v4 = *(_DWORD *)(a2 + 20);
  if ( *(_BYTE *)v2 != 5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 47;
LABEL_9:
      WPP_RECORDER_SF_dq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x1Au,
        v5,
        (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
        *(_DWORD *)(a2 + 20),
        a1);
      return 0;
    }
    return 0;
  }
  v6 = *(_QWORD *)(v2 + 16);
  if ( *(_BYTE *)(v6 + 100) <= 6u && (*(_BYTE *)(v6 + 100) != 6 || *(_BYTE *)(v6 + 101) < 0x59u) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 48;
      goto LABEL_9;
    }
    return 0;
  }
  if ( *(_DWORD *)(a2 + 56) < 0xCu )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dDq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x1Au,
        0x31u,
        (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
        *(_DWORD *)(a2 + 20),
        *(_DWORD *)(a2 + 56),
        a1);
    }
    return 0;
  }
  v7 = *(unsigned __int8 **)(a2 + 48);
  if ( *v7 != 0x80 || *((_WORD *)v7 + 1) < 0xCu || !v7[1] )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dDDDq(WPP_GLOBAL_Control->AutoLogContext, *v7, a1, 0x32u, MessageGuid, v4);
    }
    return 0;
  }
  v8 = 960LL;
  if ( v4 != 1073872980 )
  {
    v8 = 972LL;
  }
  memmove((void *)(a1 + v8), v7, 0xCuLL);
  return 1;
}

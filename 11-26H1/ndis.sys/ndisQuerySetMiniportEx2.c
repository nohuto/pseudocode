/*
 * XREFs of ?ndisQuerySetMiniportEx2@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3KPEAPEAXPEAI5@Z
 * Callers:
 *     ?ndisQueryOidList@@YAHPEAU_NDIS_USER_OPEN_CONTEXT@@@Z
 *     ndisQuerySupportedGuidToOidList
 * Callees:
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     WPP_RECORDER_SF_Ddd
 *     WPP_RECORDER_SF_Ld
 */

__int64 __fastcall ndisQuerySetMiniportEx2(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_CO_VC_PTR_BLOCK *a2,
        struct _NDIS_OID_REQUEST *a3,
        __int64 a4,
        struct _NDIS_FILTER_BLOCK *a5,
        struct _NDIS_FILTER_BLOCK *a6,
        ULONG Tag,
        void **a8,
        unsigned int *a9,
        unsigned int *a10)
{
  void *v10; // rbp
  unsigned int BytesNeeded; // edi
  struct _NDIS_OID_REQUEST *v12; // rsi
  struct _NDIS_MINIPORT_BLOCK *i; // r15
  unsigned int SetMiniport; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // ebx
  PVOID Pool2; // rax
  int MessageGuid; // [rsp+20h] [rbp-38h]
  struct _NDIS_FILTER_BLOCK *v22; // [rsp+28h] [rbp-30h]

  v10 = 0LL;
  BytesNeeded = 0;
  v12 = a3;
  for ( i = a1; ; a1 = i )
  {
    SetMiniport = ndisQuerySetMiniportEx(a1, 0LL, a3, 0, 0LL, 0LL);
    v18 = SetMiniport;
    if ( SetMiniport != -1073676268 && SetMiniport != -1073676266 && SetMiniport != -2147483643 )
    {
      if ( !SetMiniport )
      {
        *a10 = v12->DATA.QUERY_INFORMATION.BytesWritten;
        goto LABEL_7;
      }
      goto LABEL_18;
    }
    if ( v12->DATA.QUERY_INFORMATION.BytesNeeded <= BytesNeeded )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Ddd(WPP_GLOBAL_Control->AutoLogContext, v15, v16, v17, MessageGuid);
      }
      v18 = -1073741823;
LABEL_18:
      *a10 = 0;
      BytesNeeded = 0;
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 0);
        v10 = 0LL;
      }
      goto LABEL_7;
    }
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
    }
    BytesNeeded = v12->DATA.QUERY_INFORMATION.BytesNeeded;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, BytesNeeded, Tag);
    v10 = Pool2;
    if ( !Pool2 )
    {
      break;
    }
    v12->DATA.QUERY_INFORMATION.InformationBuffer = Pool2;
    a3 = v12;
    v12->DATA.QUERY_INFORMATION.InformationBufferLength = BytesNeeded;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v22) = BytesNeeded;
    WPP_RECORDER_SF_Ld(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xBu,
      0xBu,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      v22,
      v12->DATA.QUERY_INFORMATION.Oid);
  }
  v18 = -1073741670;
  *a10 = 0;
  BytesNeeded = 0;
LABEL_7:
  *a8 = v10;
  *a9 = BytesNeeded;
  return v18;
}

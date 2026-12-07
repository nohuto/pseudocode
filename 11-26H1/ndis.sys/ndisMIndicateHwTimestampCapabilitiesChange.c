/*
 * XREFs of ?ndisMIndicateHwTimestampCapabilitiesChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXKEPEAE@Z
 * Callers:
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 *     ?ndisMRawIndicateStatusEx@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callees:
 *     Feature_NDPSfiSpring2026__private_IsEnabledDeviceUsageNoInline
 *     memcmp
 *     memmove
 *     WPP_RECORDER_SF_LLq
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDL
 *     WPP_RECORDER_SF_qDqLLLL
 */

unsigned __int8 __fastcall ndisMIndicateHwTimestampCapabilitiesChange(
        struct _NDIS_MINIPORT_BLOCK *a1,
        int a2,
        unsigned __int16 *Buf2,
        __int64 a4,
        char a5,
        unsigned __int8 *a6)
{
  unsigned int v6; // r15d
  unsigned __int8 v10; // di
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned __int8 result; // al
  size_t v14; // rsi
  _NDIS_TIMESTAMP_CAPABILITIES *HwTimestampCapabilities; // rbx
  _NDIS_TIMESTAMP_CAPABILITIES *Pool2; // rax
  __int64 v17; // rdx
  int MessageGuid; // [rsp+20h] [rbp-68h]
  char v19[8]; // [rsp+28h] [rbp-60h]
  __int64 v20; // [rsp+30h] [rbp-58h]
  char v21[8]; // [rsp+38h] [rbp-50h]
  unsigned __int8 v22; // [rsp+A8h] [rbp+20h]

  v6 = a4;
  v22 = 0;
  v10 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDqLLLL(
      WPP_GLOBAL_Control->AutoLogContext,
      Buf2[1],
      (__int64)Buf2,
      a4,
      MessageGuid,
      (char)a1,
      a2,
      (char)Buf2);
  }
  if ( a6 )
  {
    *a6 = 0;
  }
  if ( v6 < 0x36 || *(_BYTE *)Buf2 != 0x80 || Buf2[1] < 0x36u || !*((_BYTE *)Buf2 + 1) )
  {
    result = 0;
    goto LABEL_38;
  }
  if ( (unsigned int)Feature_NDPSfiSpring2026__private_IsEnabledDeviceUsageNoInline() && Buf2[1] > v6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v20) = v6;
      *(_DWORD *)v19 = Buf2[1];
      WPP_RECORDER_SF_LLq(
        WPP_GLOBAL_Control->AutoLogContext,
        v11,
        v12,
        0x106u,
        (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
        *(_QWORD *)v19,
        v20,
        a1);
    }
    return 0;
  }
  if ( !a5 )
  {
    HwTimestampCapabilities = a1->HwTimestampCapabilities;
    if ( a2 == 1074073601 )
    {
      if ( !HwTimestampCapabilities )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x18u,
            0x107u,
            (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
            a1);
        }
        return 0;
      }
      HwTimestampCapabilities = a1->HwTimestampCurrentConfig;
      v14 = 56LL;
      if ( HwTimestampCapabilities )
      {
        goto LABEL_30;
      }
      Pool2 = (_NDIS_TIMESTAMP_CAPABILITIES *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'stDN');
      a1->HwTimestampCurrentConfig = Pool2;
    }
    else
    {
      v14 = 56LL;
      if ( HwTimestampCapabilities )
      {
        goto LABEL_30;
      }
      Pool2 = (_NDIS_TIMESTAMP_CAPABILITIES *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'stDN');
      a1->HwTimestampCapabilities = Pool2;
    }
LABEL_18:
    HwTimestampCapabilities = Pool2;
    if ( !Pool2 )
    {
      return 0;
    }
    goto LABEL_31;
  }
  v14 = 56LL;
  if ( a2 != 1074073601 )
  {
    HwTimestampCapabilities = a1->TopHwTimestampCapabilities;
    if ( HwTimestampCapabilities )
    {
      goto LABEL_30;
    }
    Pool2 = (_NDIS_TIMESTAMP_CAPABILITIES *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'stDN');
    a1->TopHwTimestampCapabilities = Pool2;
    goto LABEL_18;
  }
  HwTimestampCapabilities = a1->TopTimestampConfig;
  if ( !HwTimestampCapabilities )
  {
    Pool2 = (_NDIS_TIMESTAMP_CAPABILITIES *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'stDN');
    a1->TopTimestampConfig = Pool2;
    goto LABEL_18;
  }
LABEL_30:
  if ( memcmp(HwTimestampCapabilities, Buf2, Buf2[1]) )
  {
LABEL_31:
    v10 = 1;
  }
  if ( HwTimestampCapabilities )
  {
    if ( Buf2[1] < 0x38u )
    {
      v14 = Buf2[1];
    }
    memmove(HwTimestampCapabilities, Buf2, v14);
    result = 1;
    v22 = 1;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_38;
    }
    *(_DWORD *)v21 = v10;
    LODWORD(v20) = a2;
    WPP_RECORDER_SF_qDL(
      WPP_GLOBAL_Control->AutoLogContext,
      v17,
      0x18u,
      0x108u,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      a1,
      v20,
      *(_QWORD *)v21);
  }
  result = v22;
LABEL_38:
  if ( a6 )
  {
    *a6 = v10;
  }
  return result;
}

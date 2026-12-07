/*
 * XREFs of ?ndisIsValidMulticastFilter@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisSetMiniportEthMulticastList@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 *     ?ndisSetOpenEthAddDeleteMulticast@@YAEPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 *     ?ndisSetOpenEthMulticastList@@YAEPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callees:
 *     WPP_RECORDER_SF_qqq
 */

__int64 __fastcall ndisIsValidMulticastFilter(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OPEN_BLOCK *a2,
        struct _NDIS_OID_REQUEST *a3)
{
  UINT InformationBufferLength; // ecx
  KIRQL v8; // al

  if ( a2 )
  {
    if ( (a2->OpenFlags & 0x2000000) != 0 && (*(_DWORD *)&a3->NdisReserved[16] & 0x20) != 0 )
    {
      return 3221225659LL;
    }
    if ( (*(_DWORD *)&a3->NdisReserved[16] & 0x20) != 0 )
    {
      v8 = KeAcquireSpinLockRaiseToDpc(&a2->SpinLock);
      a2->OpenFlags |= 0x1000000u;
      KeReleaseSpinLock(&a2->SpinLock, v8);
    }
  }
  if ( a1->MediaType )
  {
    *(_QWORD *)&a3->DATA.METHOD_INFORMATION.OutputBufferLength = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x47u,
        (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
        a1,
        a2,
        a3);
    }
    return 3221225659LL;
  }
  InformationBufferLength = a3->DATA.QUERY_INFORMATION.InformationBufferLength;
  if ( InformationBufferLength == 6 * (InformationBufferLength / 6) )
  {
    if ( InformationBufferLength / 6 > a1->EthDB->MaxMulticastAddresses )
    {
      *(_QWORD *)&a3->DATA.METHOD_INFORMATION.OutputBufferLength = 0LL;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qqq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xBu,
          0x49u,
          (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
          a1,
          a2,
          a3);
      }
      return 3221291017LL;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    *(_QWORD *)&a3->DATA.METHOD_INFORMATION.OutputBufferLength = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x48u,
        (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
        a1,
        a2,
        a3);
    }
    return 3221291028LL;
  }
}

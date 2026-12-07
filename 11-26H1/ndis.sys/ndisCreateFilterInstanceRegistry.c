/*
 * XREFs of ?ndisCreateFilterInstanceRegistry@@YAHPEBU_UNICODE_STRING@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callees:
 *     ?ndisGetOrCreateFilterInstanceKey@@YAHPEBU_UNICODE_STRING@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@EPEAEPEAU1@@Z
 *     ?ndisSetAllFilterDefaultParameters@@YAHPEBU_UNICODE_STRING@@00E@Z
 *     WPP_RECORDER_SF_qqq
 *     WPP_RECORDER_SF_qqqL
 */

__int64 __fastcall ndisCreateFilterInstanceRegistry(
        const struct _UNICODE_STRING *a1,
        struct _NDIS_FILTER_BLOCK *a2,
        struct _NDIS_MINIPORT_BLOCK *a3)
{
  unsigned __int8 v7; // r14
  __int64 v8; // rdx
  unsigned int v9; // ebp
  _NDIS_FILTER_DRIVER_BLOCK *FilterDriver; // rcx
  struct _UNICODE_STRING v11; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int8 v12; // [rsp+A8h] [rbp+20h] BYREF

  if ( RtlIsStateSeparationEnabled() )
  {
    return 0LL;
  }
  v7 = 1;
  *(_QWORD *)&v11.Length = 0LL;
  v11.Buffer = 0LL;
  v12 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x5Cu,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      a1,
      a3,
      a2);
  }
  v9 = ndisGetOrCreateFilterInstanceKey(a1, a2, a3, 1, &v12, &v11);
  if ( !v9 && !v12 )
  {
    FilterDriver = a2->FilterDriver;
    if ( FilterDriver->DefaultFilterCharacteristics.MajorNdisVersion <= 6u
      && (FilterDriver->DefaultFilterCharacteristics.MajorNdisVersion != 6
       || FilterDriver->DefaultFilterCharacteristics.MinorNdisVersion < 0x28u) )
    {
      v7 = 0;
    }
    v9 = ndisSetAllFilterDefaultParameters(a1, &v11, &ndisFilterInstanceParamsStr, v7);
  }
  if ( v11.Buffer )
  {
    ExFreePoolWithTag(v11.Buffer, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqL(
      WPP_GLOBAL_Control->AutoLogContext,
      v8,
      1u,
      0x5Du,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      a1,
      a3,
      a2,
      v9);
  }
  return v9;
}

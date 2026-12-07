/*
 * XREFs of ?ndisFInvokeAttach@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_FILTER_ATTACH_PARAMETERS@@@Z
 * Callers:
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall ndisFInvokeAttach(struct _NDIS_FILTER_BLOCK *a1, struct _NDIS_FILTER_ATTACH_PARAMETERS *a2)
{
  _NDIS_FILTER_DRIVER_BLOCK *FilterDriver; // rdi
  __int64 result; // rax
  unsigned int v6; // edi
  char v7[4]; // [rsp+30h] [rbp-18h]

  FilterDriver = a1->FilterDriver;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x6Du,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      a1);
  }
  result = ((__int64 (__fastcall *)(struct _NDIS_FILTER_BLOCK *, void *, struct _NDIS_FILTER_ATTACH_PARAMETERS *))FilterDriver->DefaultFilterCharacteristics.AttachHandler)(
             a1,
             FilterDriver->FilterDriverContext,
             a2);
  v6 = result;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = result;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x6Eu,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      a1,
      *(_DWORD *)v7);
    return v6;
  }
  return result;
}

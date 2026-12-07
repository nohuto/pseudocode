/*
 * XREFs of ??_GNDIS_PD_FILTER@@QEAAPEAXI@Z
 * Callers:
 *     ?NdisPDPIClearReceiveFilter@@YAXPEAUNDIS_PD_FILTER_HANDLE__@@@Z
 *     ?NdisPDPISetReceiveFilter@@YAJPEAUNDIS_PD_PROVIDER_HANDLE__@@PEBU_NDIS_PD_FILTER_PARAMETERS@@PEAPEAUNDIS_PD_FILTER_HANDLE__@@@Z
 * Callees:
 *     ??1NDIS_PD_FILTER@@QEAA@XZ
 */

NDIS_PD_FILTER *__fastcall NDIS_PD_FILTER::`scalar deleting destructor'(NDIS_PD_FILTER *P)
{
  NDIS_PD_FILTER::~NDIS_PD_FILTER(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 'fADN');
  }
  return P;
}

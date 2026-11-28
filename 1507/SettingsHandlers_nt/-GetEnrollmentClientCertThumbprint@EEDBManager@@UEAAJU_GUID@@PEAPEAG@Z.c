/*
 * XREFs of ?GetEnrollmentClientCertThumbprint@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z @ 0x180246610
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEnrollmentString@EEDBManager@@AEAAJU_GUID@@PEBGPEAPEAG@Z @ 0x18024689C (-GetEnrollmentString@EEDBManager@@AEAAJU_GUID@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall EEDBManager::GetEnrollmentClientCertThumbprint(
        EEDBManager *this,
        struct _GUID *a2,
        unsigned __int16 **a3)
{
  struct _GUID v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a2;
  return EEDBManager::GetEnrollmentString(this, &v4, L"DMPCertThumbPrint", a3);
}

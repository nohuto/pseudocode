/*
 * XREFs of ?GetEnrollmentCertStore@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z @ 0x1805E1A20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEnrollmentString@EEDBManager@@AEAAJU_GUID@@PEBGPEAPEAG@Z @ 0x1805E1CDC (-GetEnrollmentString@EEDBManager@@AEAAJU_GUID@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall EEDBManager::GetEnrollmentCertStore(EEDBManager *this, struct _GUID *a2, unsigned __int16 **a3)
{
  struct _GUID v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a2;
  return EEDBManager::GetEnrollmentString(this, &v4, L"SslCertStore", a3);
}

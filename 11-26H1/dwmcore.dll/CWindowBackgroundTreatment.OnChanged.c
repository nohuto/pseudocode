/*
 * XREFs of ?OnChanged@CWindowBackgroundTreatment@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?UpdateBackdropFlags@CWindowBackgroundTreatment@@AEAAXXZ
 */

__int64 __fastcall CWindowBackgroundTreatment::OnChanged(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v3; // rcx

  v3 = *(volatile signed __int32 **)(a1 + 80);
  *(_QWORD *)(a1 + 80) = 0LL;
  if ( v3 )
  {
    CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v3);
  }
  CWindowBackgroundTreatment::UpdateBackdropFlags((CBrush **)a1, a2);
  return 1LL;
}

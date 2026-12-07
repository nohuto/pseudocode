/*
 * XREFs of ?NotifyOnChanged@CVisualSurface@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CVisualSurface::NotifyOnChanged(__int64 a1, unsigned int a2, __int64 a3)
{
  if ( a3 && a3 == *(_QWORD *)(a1 + 72) )
  {
    a2 = 6;
  }
  return CResource::NotifyOnChanged(a1, a2, a3);
}

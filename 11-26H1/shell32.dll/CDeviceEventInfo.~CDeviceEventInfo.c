/*
 * XREFs of ??1CDeviceEventInfo@@UEAA@XZ
 * Callers:
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CDeviceEventInfo::~CDeviceEventInfo(LPVOID *this)
{
  *this = &CDeviceEventInfo::`vftable';
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[6]);
}

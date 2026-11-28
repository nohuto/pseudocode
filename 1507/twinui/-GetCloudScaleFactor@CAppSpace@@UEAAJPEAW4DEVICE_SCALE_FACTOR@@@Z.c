/*
 * XREFs of ?GetCloudScaleFactor@CAppSpace@@UEAAJPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180314990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppSpace::GetCloudScaleFactor(enum DEVICE_SCALE_FACTOR *this, enum DEVICE_SCALE_FACTOR *a2)
{
  *a2 = this[39];
  return *((_DWORD *)this + 39) == 0 ? 0x8000000A : 0;
}

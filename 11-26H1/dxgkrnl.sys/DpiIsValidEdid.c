/*
 * XREFs of DpiIsValidEdid
 * Callers:
 *     DpiFdoValidateIntegratedDisplayDescriptor
 *     DpiPdoGetDeviceDescriptor
 *     DpiPdoGetDeviceIdFromDescriptor
 * Callees:
 *     ?DpiEdidCheckSum@@YAEPEADK@Z
 */

bool __fastcall DpiIsValidEdid(__int64 a1)
{
  return *(_DWORD *)a1 == -256 && *(_DWORD *)(a1 + 4) == 0xFFFFFF && DpiEdidCheckSum((char *)a1);
}

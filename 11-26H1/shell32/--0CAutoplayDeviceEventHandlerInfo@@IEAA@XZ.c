/*
 * XREFs of ??0CAutoplayDeviceEventHandlerInfo@@IEAA@XZ @ 0x1804201A8
 * Callers:
 *     CAutoplayDeviceEventHandlerInfo_CreateInstance @ 0x180424E90 (CAutoplayDeviceEventHandlerInfo_CreateInstance.c)
 * Callees:
 *     <none>
 */

CAutoplayDeviceEventHandlerInfo *__fastcall CAutoplayDeviceEventHandlerInfo::CAutoplayDeviceEventHandlerInfo(
        CAutoplayDeviceEventHandlerInfo *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CAutoplayDeviceEventHandlerInfo::`vftable';
  return this;
}

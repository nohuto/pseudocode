/*
 * XREFs of ??0CDeviceEventHandler@@QEAA@H@Z @ 0x180198D54
 * Callers:
 *     CDeviceEventHandler_CreateInstance @ 0x180198CE0 (CDeviceEventHandler_CreateInstance.c)
 *     CDeviceEventHandlerCancelled_CreateInstance @ 0x180357B60 (CDeviceEventHandlerCancelled_CreateInstance.c)
 * Callees:
 *     <none>
 */

CDeviceEventHandler *__fastcall CDeviceEventHandler::CDeviceEventHandler(CDeviceEventHandler *this, int a2)
{
  CDeviceEventHandler *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CDeviceEventHandler::`vftable';
  result = this;
  *(GUID *)((char *)this + 24) = GUID_NULL;
  *((_DWORD *)this + 12) = a2;
  *((_QWORD *)this + 2) = 0LL;
  return result;
}

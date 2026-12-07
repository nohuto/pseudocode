/*
 * XREFs of ??0CDeviceEventHandler@@QEAA@H@Z
 * Callers:
 *     CDeviceEventHandler_CreateInstance
 *     CDeviceEventHandlerCancelled_CreateInstance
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

/*
 * XREFs of ?Release@CDeviceEventHandler@@UEAAKXZ @ 0x180198D90
 * Callers:
 *     CDeviceEventHandler_CreateInstance @ 0x180198CE0 (CDeviceEventHandler_CreateInstance.c)
 *     CDeviceEventHandlerCancelled_CreateInstance @ 0x180357B60 (CDeviceEventHandlerCancelled_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDeviceEventHandler::Release(CDeviceEventHandler *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CDeviceEventHandler::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 2));
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return v2;
}

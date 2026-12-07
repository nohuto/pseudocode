/*
 * XREFs of ??_GUSB4_HOST_ROUTER@@QEAAPEAXI@Z
 * Callers:
 *     ?AddHostRouter@USB4_HOSTROUTER_MGR@@AEAAJPEBU_UNICODE_STRING@@@Z
 *     ?RemoveHostRouter@USB4_HOSTROUTER_MGR@@AEAAJPEBU_UNICODE_STRING@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     _guard_dispatch_icall
 */

USB4_HOST_ROUTER *__fastcall USB4_HOST_ROUTER::`scalar deleting destructor'(USB4_HOST_ROUTER *this)
{
  ((void (__fastcall *)(char *))RtlFreeUnicodeString)((char *)this + 16);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  return this;
}

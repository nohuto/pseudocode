/*
 * XREFs of ??1XLS_QUEUE_ENTRY@@QEAA@XZ @ 0x180196B4C
 * Callers:
 *     ??_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x180196C08 (--_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall XLS_QUEUE_ENTRY::~XLS_QUEUE_ENTRY(XLS_QUEUE_ENTRY *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
}

/*
 * XREFs of ??_GCOpenLocationTask@@QEAAPEAXI@Z
 * Callers:
 *     ?_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall COpenLocationTask::`scalar deleting destructor'(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 2);
  operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}

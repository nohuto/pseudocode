/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CRefCountedObject<CAutoHandle<void *>>::Release(void *a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1 + 4);
  if ( !v2 && a1 )
  {
    CAutoHandle<void *>::~CAutoHandle<void *>((void **)a1 + 1);
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}

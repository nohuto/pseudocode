/*
 * XREFs of ?Release@CMountedVolume@@UEAAKXZ @ 0x18040FA30
 * Callers:
 *     ?Release@CMountedVolume@@W7EAAKXZ @ 0x18040FA80 (-Release@CMountedVolume@@W7EAAKXZ.c)
 *     CMountedVolume_CreateInstance @ 0x18040FA90 (CMountedVolume_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CMountedVolume::Release(CMountedVolume *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CMountedVolume::`vftable'{for `IMountedVolume'};
    *((_QWORD *)this + 1) = &CMountedVolume::`vftable'{for `IDataObject'};
    operator delete(this, (const struct std::nothrow_t *)0x220);
  }
  return v1;
}

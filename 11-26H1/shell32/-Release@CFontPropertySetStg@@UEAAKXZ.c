/*
 * XREFs of ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x1801B91C0
 * Callers:
 *     ?Release@CFontPropertySetStg@@W7EAAKXZ @ 0x18041F1A0 (-Release@CFontPropertySetStg@@W7EAAKXZ.c)
 *     ?Release@CFontPropertySetStg@@WBA@EAAKXZ @ 0x18041F1B0 (-Release@CFontPropertySetStg@@WBA@EAAKXZ.c)
 *     ?Release@CFontPropertyStg@@UEAAKXZ @ 0x18041F1C0 (-Release@CFontPropertyStg@@UEAAKXZ.c)
 *     CFontPropertySetStg_CreateInstance @ 0x18041FCE0 (CFontPropertySetStg_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFontPropertySetStg@@AEAA@XZ @ 0x18041E2C0 (--1CFontPropertySetStg@@AEAA@XZ.c)
 */

__int64 __fastcall CFontPropertySetStg::Release(CFontPropertySetStg *this)
{
  unsigned __int32 v2; // edi
  __int64 *v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( v2 == *((_DWORD *)this + 7) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 6);
    v4 = (__int64 *)((char *)this + 40);
    if ( *v4 )
    {
      _InterlockedDecrement((volatile signed __int32 *)this + 7);
      SafeRelease<IUpdatableItemSet>(v4);
    }
    v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
    if ( this )
    {
      CFontPropertySetStg::~CFontPropertySetStg(this);
      operator delete(this, (const struct std::nothrow_t *)0x30);
    }
  }
  return v2;
}

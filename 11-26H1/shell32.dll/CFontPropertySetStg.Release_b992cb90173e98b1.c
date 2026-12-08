/*
 * XREFs of ?Release@CFontPropertySetStg@@UEAAKXZ
 * Callers:
 *     ?Release@CFontPropertySetStg@@W7EAAKXZ
 *     ?Release@CFontPropertySetStg@@WBA@EAAKXZ
 *     ?Release@CFontPropertyStg@@UEAAKXZ
 *     CFontPropertySetStg_CreateInstance
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1CFontPropertySetStg@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CFontPropertySetStg::Release(CFontPropertySetStg *this)
{
  unsigned __int32 v2; // edi
  IUnknown *v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( v2 == *((_DWORD *)this + 7) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 6);
    v4 = (IUnknown *)((char *)this + 40);
    if ( v4->lpVtbl )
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

/*
 * XREFs of ?Release@CCancelWithEvent@@UEAAKXZ
 * Callers:
 *     ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CCancelWithEvent@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CCancelWithEvent::Release(CCancelWithEvent *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CCancelWithEvent::~CCancelWithEvent(this);
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}

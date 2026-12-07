/*
 * XREFs of ?Release@GFAGVICALL@@QEAAXXZ
 * Callers:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ
 *     ?_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z
 * Callees:
 *     ??1GFAGVICALL@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall GFAGVICALL::Release(GFAGVICALL *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this, 0xFFFFFFFF) == 1 )
  {
    if ( this )
    {
      GFAGVICALL::~GFAGVICALL(this);
      operator delete(this, (const struct std::nothrow_t *)0x20);
    }
  }
}

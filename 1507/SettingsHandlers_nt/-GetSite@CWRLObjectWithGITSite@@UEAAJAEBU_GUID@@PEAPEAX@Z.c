/*
 * XREFs of ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003B9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Unmarshal@GlobalInterfaceTable@@SAJKAEBU_GUID@@PEAPEAX@Z @ 0x18003E9B8 (-Unmarshal@GlobalInterfaceTable@@SAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CWRLObjectWithGITSite::GetSite(RTL_SRWLOCK *this, const struct _GUID *a2, void **a3)
{
  RTL_SRWLOCK *v3; // rbp
  unsigned int Ptr; // esi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v3 = this + 1;
  Ptr = 0;
  AcquireSRWLockShared(this + 1);
  if ( this[3].Ptr )
  {
    v8 = (**(__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))this[3].Ptr)(this[3].Ptr, a2, a3);
  }
  else
  {
    Ptr = (unsigned int)this[2].Ptr;
    v8 = -2147467259;
  }
  ReleaseSRWLockShared(v3);
  if ( Ptr )
    return (unsigned int)GlobalInterfaceTable::Unmarshal(Ptr, a2, a3);
  return v8;
}

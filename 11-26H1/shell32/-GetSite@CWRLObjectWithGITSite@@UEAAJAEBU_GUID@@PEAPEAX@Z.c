/*
 * XREFs of ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B3920
 * Callers:
 *     <none>
 * Callees:
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x1800B39CC (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWRLObjectWithGITSite::GetSite(RTL_SRWLOCK *this, const struct _GUID *a2, void **a3)
{
  RTL_SRWLOCK *v6; // rbp
  __int64 (__fastcall ***Ptr)(_QWORD, const struct _GUID *, void **); // rcx
  int v8; // ebx
  unsigned int v9; // edi

  *a3 = 0LL;
  v6 = this + 2;
  AcquireSRWLockShared(this + 2);
  Ptr = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))this[4].Ptr;
  if ( Ptr )
  {
    v9 = 0;
    v8 = (**Ptr)(Ptr, a2, a3);
  }
  else
  {
    v8 = -2147467259;
    v9 = (unsigned int)this[3].Ptr;
  }
  ReleaseSRWLockShared(v6);
  if ( v9 )
  {
    *a3 = 0LL;
    v8 = GlobalInterfaceTable::s_Retrieve();
    if ( v8 >= 0 )
      return ((unsigned int (__fastcall *)(struct IGlobalInterfaceTable *, _QWORD, const struct _GUID *, void **))GlobalInterfaceTable::s_pGlobalInterfaceTable->lpVtbl[1].Release)(
               GlobalInterfaceTable::s_pGlobalInterfaceTable,
               v9,
               a2,
               a3);
  }
  return (unsigned int)v8;
}

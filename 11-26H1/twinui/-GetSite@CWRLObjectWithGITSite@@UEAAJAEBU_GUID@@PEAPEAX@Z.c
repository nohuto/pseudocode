/*
 * XREFs of ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180068160
 * Callers:
 *     <none>
 * Callees:
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x1800A6080 (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWRLObjectWithGITSite::GetSite(RTL_SRWLOCK *this, const struct _GUID *a2, void **a3)
{
  RTL_SRWLOCK *v6; // rdi
  __int64 (__fastcall ***Ptr)(_QWORD, const struct _GUID *, void **); // rcx
  unsigned int v8; // ebx
  __int64 result; // rax
  unsigned int v10; // ebx

  *a3 = 0LL;
  v6 = this + 2;
  AcquireSRWLockShared(this + 2);
  Ptr = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))this[4].Ptr;
  if ( Ptr )
  {
    v8 = (**Ptr)(Ptr, a2, a3);
    ReleaseSRWLockShared(v6);
    return v8;
  }
  else
  {
    v10 = (unsigned int)this[3].Ptr;
    ReleaseSRWLockShared(v6);
    if ( v10 )
    {
      *a3 = 0LL;
      result = GlobalInterfaceTable::s_Retrieve();
      if ( (int)result >= 0 )
        return ((__int64 (__fastcall *)(struct IGlobalInterfaceTable *, _QWORD, const struct _GUID *, void **))GlobalInterfaceTable::s_pGlobalInterfaceTable->GetInterfaceFromGlobal)(
                 GlobalInterfaceTable::s_pGlobalInterfaceTable,
                 v10,
                 a2,
                 a3);
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}

/*
 * XREFs of ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180079260
 * Callers:
 *     ?v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180079230 (-v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferServic.c)
 * Callees:
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x180079444 (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 *     ?Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x1800A6024 (-Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x180104620 (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CWRLObjectWithGITSite::SetSite(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  PVOID v4; // r14
  PVOID v5; // rbx
  unsigned int v6; // ebp
  int v7; // edi
  bool v9; // di
  PVOID v10; // rcx
  PVOID v11; // rcx
  unsigned int Ptr; // ebp
  PVOID v13; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v13 = 0LL;
    v9 = !this
      || (*(int (__fastcall **)(RTL_SRWLOCK *, GUID *, PVOID *))this->Ptr)(
           this,
           &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90,
           &v13) >= 0;
    v10 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( v9 && !IsAgile(a2) )
    {
      LODWORD(v13) = 0;
      v7 = GlobalInterfaceTable::Marshal(a2, &GUID_00000000_0000_0000_c000_000000000046, (unsigned int *)&v13);
      if ( v7 >= 0 )
      {
        AcquireSRWLockExclusive(this + 2);
        Ptr = (unsigned int)this[3].Ptr;
        LODWORD(this[3].Ptr) = (_DWORD)v13;
        ReleaseSRWLockExclusive(this + 2);
        if ( Ptr )
          GlobalInterfaceTable::Revoke(Ptr);
      }
    }
    else
    {
      AcquireSRWLockExclusive(this + 2);
      if ( this[4].Ptr != a2 )
      {
        ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
        v11 = this[4].Ptr;
        this[4].Ptr = a2;
        if ( v11 )
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v11 + 16LL))(v11);
      }
      ReleaseSRWLockExclusive(this + 2);
      return 0;
    }
  }
  else
  {
    AcquireSRWLockExclusive(this + 2);
    v4 = this[4].Ptr;
    this[4].Ptr = 0LL;
    v5 = v4;
    v13 = v4;
    v6 = (unsigned int)this[3].Ptr;
    LODWORD(this[3].Ptr) = 0;
    ReleaseSRWLockExclusive(this + 2);
    if ( v6 )
    {
      GlobalInterfaceTable::Revoke(v6);
    }
    else if ( v4 )
    {
      v5 = 0LL;
      v13 = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v7 = 0;
    if ( v5 )
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v7;
}

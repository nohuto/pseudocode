/*
 * XREFs of ?WUSearchCompleted_CB@CDataDeployment@@MEAAJPEAUIUpdateCollection@@J@Z @ 0x18020B830
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?THROW_HR_IF_FAILED@@YAXJ@Z @ 0x18020B664 (-THROW_HR_IF_FAILED@@YAXJ@Z.c)
 *     ?TryMatchAndAddUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z @ 0x18020B690 (-TryMatchAndAddUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z.c)
 *     ?GetUpdate@WUUtil@@YA?AV?$CComPtr@UIUpdate@@@ATL@@PEAUIUpdateCollection@@J@Z @ 0x180213F1C (-GetUpdate@WUUtil@@YA-AV-$CComPtr@UIUpdate@@@ATL@@PEAUIUpdateCollection@@J@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDataDeployment::WUSearchCompleted_CB(RTL_SRWLOCK *this, struct IUpdateCollection *a2, int a3)
{
  RTL_SRWLOCK *v5; // r14
  RTL_SRWLOCK *v6; // rdi
  int v7; // eax
  int i; // r12d
  void (__fastcall *Ptr)(PVOID); // rbx
  RTL_SRWLOCK *v11; // [rsp+20h] [rbp-58h]
  long *v12; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+90h] [rbp+18h] BYREF
  struct IUpdate *v15; // [rsp+98h] [rbp+20h] BYREF

  v5 = this;
  v6 = this + 2;
  v11 = this + 2;
  AcquireSRWLockShared(this + 2);
  if ( a3 >= 0 )
  {
    if ( a2 )
    {
      a3 = 0;
      try
      {
        v7 = ((__int64 (__fastcall *)(struct IUpdateCollection *, int *))a2->lpVtbl->get_Count)(a2, &v14);
        THROW_HR_IF_FAILED(v7);
        for ( i = 0; i < v14; ++i )
        {
          WUUtil::GetUpdate(&v15, a2, (unsigned int)i);
          CDataDeployment::TryMatchAndAddUpdate((__int64 **)v5, v15);
          if ( v15 )
            ((void (__fastcall *)(struct IUpdate *))v15->lpVtbl->Release)(v15);
        }
      }
      catch ( long *v12 )
      {
        v14 = *(_DWORD *)v12;
        a3 = v14;
        v6 = v11;
        v5 = this;
      }
      catch ( std::bad_alloc )
      {
        v14 = -2147024882;
        a3 = -2147024882;
        v6 = v11;
        v5 = this;
      }
    }
    else
    {
      a3 = -2147467259;
    }
  }
  AcquireSRWLockExclusive(v5 + 6);
  LODWORD(v5[5].Ptr) = (a3 < 0) + 2;
  ReleaseSRWLockExclusive(v5 + 6);
  Ptr = (void (__fastcall *)(PVOID))v5[1].Ptr;
  if ( Ptr )
    Ptr(v5[9].Ptr);
  ReleaseSRWLockShared(v6);
  return (unsigned int)a3;
}

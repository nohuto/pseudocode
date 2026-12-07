/*
 * XREFs of ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CImmersiveProxyMonitor::QueryService(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // ebx
  __int64 v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rcx
  int Service; // ebx
  IUnknown *v13; // rcx
  _QWORD *Ptr; // rax
  __int64 v16; // rcx
  IUnknown *v17; // rcx
  IUnknown *v18; // rcx
  IUnknown *v19; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-10h] BYREF

  v8 = -2147467262;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1 )
  {
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4;
  }
  if ( v9 )
  {
    Service = AgileProfferServiceImpl::QueryService(this - 7, a2, a3, a4);
    if ( Service < 0 )
    {
      v19 = 0LL;
      AcquireSRWLockShared(&SRWLock);
      Ptr = this[2].Ptr;
      if ( Ptr )
      {
        v16 = Ptr[1];
        if ( v16 )
        {
          Service = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(v16 + 16))(
                      *(_QWORD *)(v16 + 16),
                      &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
                      &v19);
        }
      }
      ReleaseSRWLockShared(&SRWLock);
      v17 = v19;
      if ( v19 )
      {
        Service = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, const struct _GUID *, void **))v19->lpVtbl[10].QueryInterface)(
                    v19,
                    a2,
                    a3,
                    a4);
        v17 = v19;
      }
      if ( Service < 0 )
      {
        punk = 0LL;
        (*((void (__fastcall **)(RTL_SRWLOCK *, GUID *, IUnknown **))this[-13].Ptr + 4))(
          this - 13,
          &GUID_00000000_0000_0000_c000_000000000046,
          &punk);
        Service = IUnknown_QueryService(punk, a2, a3, a4);
        v18 = punk;
        if ( punk )
        {
          punk = 0LL;
          ((void (__fastcall *)(IUnknown *))v18->lpVtbl->Release)(v18);
        }
        v17 = v19;
      }
      if ( v17 )
      {
        v19 = 0LL;
        ((void (__fastcall *)(IUnknown *))v17->lpVtbl->Release)(v17);
      }
    }
  }
  else
  {
    AcquireSRWLockShared(&SRWLock);
    v19 = 0LL;
    v10 = this[2].Ptr;
    if ( v10 )
    {
      v11 = v10[1];
      if ( v11 )
      {
        v8 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(v11 + 16))(
               *(_QWORD *)(v11 + 16),
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               &v19);
      }
    }
    ReleaseSRWLockShared(&SRWLock);
    if ( v8 < 0 || (Service = IUnknown_QueryService(v19, a2, a3, a4), Service < 0) )
    {
      Service = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, const struct _GUID *, void **))this[-17].Ptr)(
                  this - 17,
                  a3,
                  a4);
    }
    v13 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      ((void (__fastcall *)(IUnknown *))v13->lpVtbl->Release)(v13);
    }
  }
  return (unsigned int)Service;
}

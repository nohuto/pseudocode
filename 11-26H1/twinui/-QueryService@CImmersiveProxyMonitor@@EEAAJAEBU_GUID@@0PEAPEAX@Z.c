/*
 * XREFs of ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180052E50
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180053340 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CImmersiveProxyMonitor::QueryService(
        CImmersiveProxyMonitor *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  HRESULT Service; // ebx
  IUnknown *v13; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  IUnknown *v17; // rcx
  IUnknown *v18; // rcx
  IUnknown *v19; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-10h] BYREF

  v8 = -2147467262;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4;
  if ( v9 )
  {
    Service = AgileProfferServiceImpl::QueryService((CImmersiveProxyMonitor *)((char *)this - 56), a2, a3, a4);
    if ( Service < 0 )
    {
      v19 = 0LL;
      AcquireSRWLockShared(&SRWLock);
      v15 = *((_QWORD *)this + 2);
      if ( v15 )
      {
        v16 = *(_QWORD *)(v15 + 8);
        if ( v16 )
          Service = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(v16 + 16))(
                      *(_QWORD *)(v16 + 16),
                      &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
                      &v19);
      }
      ReleaseSRWLockShared(&SRWLock);
      v17 = v19;
      if ( v19 )
      {
        Service = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, const struct _GUID *, void **))v19->__vftable[10].QueryInterface)(
                    v19,
                    a2,
                    a3,
                    a4);
        v17 = v19;
      }
      if ( Service < 0 )
      {
        punk = 0LL;
        (*(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this - 13) + 32LL))(
          (char *)this - 104,
          &GUID_00000000_0000_0000_c000_000000000046,
          &punk);
        Service = IUnknown_QueryService(punk, a2, a3, a4);
        v18 = punk;
        if ( punk )
        {
          punk = 0LL;
          ((void (__fastcall *)(IUnknown *))v18->Release)(v18);
        }
        v17 = v19;
      }
      if ( v17 )
      {
        v19 = 0LL;
        ((void (__fastcall *)(IUnknown *))v17->Release)(v17);
      }
    }
  }
  else
  {
    AcquireSRWLockShared(&SRWLock);
    v19 = 0LL;
    v10 = *((_QWORD *)this + 2);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v10 + 8);
      if ( v11 )
        v8 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(v11 + 16))(
               *(_QWORD *)(v11 + 16),
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               &v19);
    }
    ReleaseSRWLockShared(&SRWLock);
    if ( v8 < 0 || (Service = IUnknown_QueryService(v19, a2, a3, a4), Service < 0) )
      Service = (**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 17))(
                  (char *)this - 136,
                  a3,
                  a4);
    v13 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      ((void (__fastcall *)(IUnknown *))v13->Release)(v13);
    }
  }
  return (unsigned int)Service;
}

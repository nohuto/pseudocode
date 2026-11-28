/*
 * XREFs of ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800530F0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180053340 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CImmersiveMonitor::QueryService(
        __int64 (__fastcall ***this)(char *, const struct _GUID *, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v8; // rax
  __int64 result; // rax
  char *v10; // r12
  bool v11; // bl
  IUnknown *v12; // rcx
  HRESULT Service; // ebx
  __int64 v14; // rcx
  IUnknown *v15; // rcx
  IUnknown *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // [rsp+30h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-8h] BYREF
  __int64 v20; // [rsp+88h] [rbp+48h] BYREF

  LODWORD(v20) = 0;
  *a4 = 0LL;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4;
  if ( !v8 )
    return (**(this - 17))((char *)this - 136, a3, a4);
  result = AgileProfferServiceImpl::QueryService((AgileProfferServiceImpl *)(this - 7), a2, a3, a4);
  if ( (int)result < 0 )
  {
    v18 = 0LL;
    v10 = (char *)(this - 13);
    punk = 0LL;
    LODWORD(v20) = 2;
    (*(this - 13))[4]((char *)this - 104, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
    v11 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->QueryInterface)(
            punk,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            &v18) >= 0;
    v12 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v12->Release)(v12);
    }
    if ( !v11 )
      goto LABEL_18;
    punk = 0LL;
    Service = (*(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v18 + 64LL))(v18, &punk);
    if ( Service >= 0 )
    {
      v20 = 0LL;
      Service = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->QueryInterface)(
                  punk,
                  &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
                  &v20);
      if ( Service >= 0 )
        Service = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v20 + 240LL))(
                    v20,
                    a2,
                    a3,
                    a4);
      v14 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    v15 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v15->Release)(v15);
    }
    if ( Service < 0 )
    {
LABEL_18:
      punk = 0LL;
      LODWORD(v20) = 9;
      (*(void (__fastcall **)(char *, GUID *, IUnknown **))(*(_QWORD *)v10 + 32LL))(
        v10,
        &GUID_00000000_0000_0000_c000_000000000046,
        &punk);
      Service = IUnknown_QueryService(punk, a2, a3, a4);
      v16 = punk;
      if ( punk )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v16->Release)(v16);
      }
    }
    v17 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    return (unsigned int)Service;
  }
  return result;
}

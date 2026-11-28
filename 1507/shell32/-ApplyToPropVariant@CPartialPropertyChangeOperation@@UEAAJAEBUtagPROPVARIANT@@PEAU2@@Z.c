/*
 * XREFs of ?ApplyToPropVariant@CPartialPropertyChangeOperation@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x18050BFA0
 * Callers:
 *     <none>
 * Callees:
 *     CMultipleValues_CreateInstance @ 0x18008BB70 (CMultipleValues_CreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@PEAPEAU2@PEAH@Z @ 0x18050C6A0 (-_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@PEAPEAU2@PEAH@.c)
 *     ?_InsertValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@H@Z @ 0x18050C8FC (-_InsertValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@H@Z.c)
 */

__int64 __fastcall CPartialPropertyChangeOperation::ApplyToPropVariant(
        CPartialPropertyChangeOperation *this,
        struct tagPROPVARIANT *a2,
        struct tagPROPVARIANT *a3)
{
  int Instance; // esi
  struct IMultipleValues *v6; // rdi
  struct IMultipleValues *v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+50h] [rbp+8h] BYREF
  struct IMultipleValues *v10; // [rsp+68h] [rbp+20h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  *(_OWORD *)&a3->decVal.Lo32 = 0uLL;
  Instance = CMultipleValues_CreateInstance(
               a2,
               (__int64)this + 32,
               &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
               (void **)&v10);
  if ( Instance >= 0 )
  {
    v9 = 0;
    Instance = CPartialPropertyChangeOperation::_CopyUnmodifiedValues(this, v10, &v8, &v9);
    if ( Instance >= 0 )
    {
      v6 = v8;
      Instance = CPartialPropertyChangeOperation::_InsertValues(this, v8, v9);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(struct IMultipleValues *, struct tagPROPVARIANT *))(*(_QWORD *)v6 + 40LL))(
                     v6,
                     a3);
      (*(void (__fastcall **)(struct IMultipleValues *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(struct IMultipleValues *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)Instance;
}

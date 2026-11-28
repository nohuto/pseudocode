/*
 * XREFs of ?ApplyToPropVariant@CPartialPropertyChangeOperation@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x1804394E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180092610 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@PEAPEAU2@PEAH@Z @ 0x18043B950 (-_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@PEAPEAU2@PEAH@.c)
 *     ?_InsertValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@H@Z @ 0x18043D5A0 (-_InsertValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPartialPropertyChangeOperation::ApplyToPropVariant(
        CPartialPropertyChangeOperation *this,
        const struct tagPROPVARIANT *a2,
        struct tagPROPVARIANT *a3)
{
  int Instance; // ebx
  struct IMultipleValues *v6; // rdi
  struct IMultipleValues *v8; // [rsp+20h] [rbp-38h] BYREF
  struct IMultipleValues *v9; // [rsp+28h] [rbp-30h] BYREF
  int v10; // [rsp+30h] [rbp-28h] BYREF

  v9 = 0LL;
  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  Instance = CMultipleValues_CreateInstance(
               a2,
               (const struct _tagpropertykey *)((char *)this + 32),
               &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
               (void **)&v9);
  if ( Instance >= 0 )
  {
    v10 = 0;
    v8 = 0LL;
    Instance = CPartialPropertyChangeOperation::_CopyUnmodifiedValues(this, v9, &v8, &v10);
    if ( Instance >= 0 )
    {
      v6 = v8;
      Instance = CPartialPropertyChangeOperation::_InsertValues(this, v8, v10);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(struct IMultipleValues *, struct tagPROPVARIANT *))(*(_QWORD *)v6 + 40LL))(
                     v6,
                     a3);
      (*(void (__fastcall **)(struct IMultipleValues *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(struct IMultipleValues *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)Instance;
}

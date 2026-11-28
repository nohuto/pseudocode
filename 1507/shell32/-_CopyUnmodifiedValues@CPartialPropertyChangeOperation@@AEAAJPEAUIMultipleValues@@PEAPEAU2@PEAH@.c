/*
 * XREFs of ?_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@PEAPEAU2@PEAH@Z @ 0x18050C6A0
 * Callers:
 *     ?ApplyToPropVariant@CPartialPropertyChangeOperation@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x18050BFA0 (-ApplyToPropVariant@CPartialPropertyChangeOperation@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     CMultipleValues_CreateInstance @ 0x18008BB70 (CMultipleValues_CreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPartialPropertyChangeOperation::_CopyUnmodifiedValues(
        CPartialPropertyChangeOperation *this,
        struct IMultipleValues *a2,
        struct IMultipleValues **a3,
        int *a4)
{
  int Instance; // ebx
  unsigned int v9; // esi
  int v10; // eax
  struct IMultipleValues *v11; // rax
  unsigned int v13; // [rsp+20h] [rbp-30h] BYREF
  struct IMultipleValues *v14; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF
  char v16; // [rsp+90h] [rbp+40h] BYREF
  int v17; // [rsp+A0h] [rbp+50h] BYREF

  *a3 = 0LL;
  Instance = CMultipleValues_CreateInstance(
               0LL,
               (__int64)this + 32,
               &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
               (void **)&v14);
  if ( Instance < 0 )
    return (unsigned int)Instance;
  v9 = 0;
  Instance = (*(__int64 (__fastcall **)(struct IMultipleValues *, int *))(*(_QWORD *)a2 + 96LL))(a2, &v17);
  if ( Instance < 0 )
    goto LABEL_16;
  while ( (int)v9 < v17 )
  {
    Instance = (*(__int64 (__fastcall **)(struct IMultipleValues *, _QWORD, PROPVARIANT *))(*(_QWORD *)a2 + 88LL))(
                 a2,
                 v9,
                 &pvar);
    if ( Instance >= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD, PROPVARIANT *, unsigned int *))(**((_QWORD **)this + 3) + 56LL))(
             *((_QWORD *)this + 3),
             &pvar,
             &v13) )
      {
        v10 = (*(__int64 (__fastcall **)(struct IMultipleValues *, PROPVARIANT *))(*(_QWORD *)v14 + 72LL))(v14, &pvar);
LABEL_11:
        Instance = v10;
      }
      else
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 3) + 104LL))(
                     *((_QWORD *)this + 3),
                     v13,
                     &v16);
        if ( (v16 & 2) == 0 && (v16 & 4) == 0 )
        {
          Instance = (*(__int64 (__fastcall **)(struct IMultipleValues *, PROPVARIANT *))(*(_QWORD *)v14 + 72LL))(
                       v14,
                       &pvar);
          if ( Instance >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(struct IMultipleValues *, int *))(*(_QWORD *)v14 + 96LL))(v14, a4);
            goto LABEL_11;
          }
        }
      }
      PropVariantClear(&pvar);
    }
    ++v9;
    if ( Instance < 0 )
      break;
  }
  if ( Instance >= 0 )
  {
    v11 = v14;
    v14 = 0LL;
    *a3 = v11;
  }
LABEL_16:
  SafeRelease<IUpdatableItemSet>((__int64 *)&v14);
  return (unsigned int)Instance;
}

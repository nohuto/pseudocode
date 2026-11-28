/*
 * XREFs of ?InsertValue@CAggregateMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x18050C540
 * Callers:
 *     ?AppendValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18050BF30 (-AppendValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x1800ADD10 (DSA_DeleteItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAggregateMultipleValues::InsertValue(HDSA *this, unsigned int a2, const struct tagPROPVARIANT *a3)
{
  int inserted; // ebx
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  inserted = DSA_InsertItem(this[3], a2, &v8);
  if ( inserted >= 0 )
  {
    inserted = (*(__int64 (__fastcall **)(HDSA, _QWORD, const struct tagPROPVARIANT *))(*(_QWORD *)this[2] + 64LL))(
                 this[2],
                 a2,
                 a3);
    if ( inserted < 0 )
      g_pfn_DSA_DeleteItem(this[3], a2);
  }
  return (unsigned int)inserted;
}

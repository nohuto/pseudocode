/*
 * XREFs of ?PropStgReadCP@@YAJPEAUIPropertyStorage@@PEAI@Z @ 0x1804E198C
 * Callers:
 *     SHPropStgCreate @ 0x1804E1BE0 (SHPropStgCreate.c)
 *     SHPropStgReadMultiple @ 0x1804E1D60 (SHPropStgReadMultiple.c)
 *     SHPropStgWriteMultiple @ 0x1804E1EC0 (SHPropStgWriteMultiple.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall PropStgReadCP(struct IPropertyStorage *a1, unsigned int *a2)
{
  unsigned int v2; // esi
  _WORD v5[20]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  *a2 = 0;
  if ( ((unsigned int (__fastcall *)(struct IPropertyStorage *, __int64, void *, _WORD *))a1->lpVtbl[1].QueryInterface)(
         a1,
         1LL,
         &unk_180632210,
         v5) )
  {
    *a2 = 1200;
  }
  else if ( v5[0] == 2 )
  {
    *a2 = v5[4];
  }
  if ( !*a2 )
    return (unsigned int)-2147467259;
  return v2;
}

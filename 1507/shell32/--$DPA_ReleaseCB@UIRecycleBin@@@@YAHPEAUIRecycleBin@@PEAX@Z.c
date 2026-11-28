/*
 * XREFs of ??$DPA_ReleaseCB@UIRecycleBin@@@@YAHPEAUIRecycleBin@@PEAX@Z @ 0x180033C80
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x1800353C0 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall DPA_ReleaseCB<IRecycleBin>(CRecycleBinBase *p, void *pData)
{
  unsigned int (__fastcall *v2)(CRecycleBinBase *__hidden); // rdi

  if ( p )
  {
    v2 = *(unsigned int (__fastcall **)(CRecycleBinBase *__hidden))(*(_QWORD *)p + 16LL);
    if ( v2 == CRecycleBinBase::Release )
      CRecycleBinBase::Release(p);
    else
      ((void (__fastcall *)(CRecycleBinBase *, void *))v2)(p, pData);
  }
  return 1LL;
}

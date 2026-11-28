/*
 * XREFs of ??$DPA_ReleaseCB@UIUnknown@@@@YAHPEAUIUnknown@@PEAX@Z @ 0x1800C9800
 * Callers:
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 * Callees:
 *     ?Release@CFSInterruptSource@@UEAAKXZ @ 0x1800CA110 (-Release@CFSInterruptSource@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall DPA_ReleaseCB<IUnknown>(CFSInterruptSource *p, void *pData)
{
  unsigned int (*v2)(CFSInterruptSource *__hidden); // rdi

  if ( p )
  {
    v2 = *(unsigned int (**)(CFSInterruptSource *__hidden))(*(_QWORD *)p + 16LL);
    if ( v2 == CFSInterruptSource::Release )
      CFSInterruptSource::Release(p);
    else
      ((void (__fastcall *)(CFSInterruptSource *, void *))v2)(p, pData);
  }
  return 1LL;
}

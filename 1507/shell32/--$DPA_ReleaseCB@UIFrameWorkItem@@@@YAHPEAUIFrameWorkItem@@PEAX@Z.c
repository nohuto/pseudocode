/*
 * XREFs of ??$DPA_ReleaseCB@UIFrameWorkItem@@@@YAHPEAUIFrameWorkItem@@PEAX@Z @ 0x180094710
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFrameWorkItem@@UEAAKXZ @ 0x180094FC0 (-Release@CFrameWorkItem@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall DPA_ReleaseCB<IFrameWorkItem>(CFrameWorkItem *p, void *pData)
{
  unsigned int (*v2)(CFrameWorkItem *__hidden); // rdi

  if ( p )
  {
    v2 = *(unsigned int (**)(CFrameWorkItem *__hidden))(*(_QWORD *)p + 16LL);
    if ( v2 == CFrameWorkItem::Release )
      CFrameWorkItem::Release(p);
    else
      ((void (__fastcall *)(CFrameWorkItem *, void *))v2)(p, pData);
  }
  return 1LL;
}

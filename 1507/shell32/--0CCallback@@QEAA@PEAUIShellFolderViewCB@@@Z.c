/*
 * XREFs of ??0CCallback@@QEAA@PEAUIShellFolderViewCB@@@Z @ 0x18006301C
 * Callers:
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x180086E38 (--0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z.c)
 * Callees:
 *     ?QueryInterface@CSharePointViewFVCB@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800632F0 (-QueryInterface@CSharePointViewFVCB@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CCallback *__fastcall CCallback::CCallback(CCallback *this, struct IShellFolderViewCB *a2)
{
  void **v2; // r14
  __int64 (__fastcall *v4)(CSharePointViewFVCB *__hidden, const struct _GUID *, void **); // rsi

  v2 = (void **)((char *)this + 8);
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = 0LL;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IShellFolderViewCB *))a2->lpVtbl[1].MessageSFVCB)(a2);
    v4 = ***(__int64 (__fastcall ****)(CSharePointViewFVCB *__hidden, const struct _GUID *, void **))this;
    if ( v4 == CSharePointViewFVCB::QueryInterface )
      CSharePointViewFVCB::QueryInterface(*(CSharePointViewFVCB **)this, &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e, v2);
    else
      v4(*(CSharePointViewFVCB **)this, &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e, v2);
  }
  return this;
}

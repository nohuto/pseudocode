/*
 * XREFs of ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x18006868C
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x180067B90 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180067FD0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDUIViewFrame::_SetElementProvider(CDUIViewFrame *this, IUnknown *a2)
{
  IUnknown **v2; // rsi
  __int64 v4; // rdi

  v2 = (IUnknown **)((char *)this + 264);
  v4 = *((_QWORD *)this + 33);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 32LL))(*((_QWORD *)this + 33));
  IUnknown_Set(v2, a2);
}

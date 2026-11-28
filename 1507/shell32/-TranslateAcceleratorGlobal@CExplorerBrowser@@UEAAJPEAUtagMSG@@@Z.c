/*
 * XREFs of ?TranslateAcceleratorGlobal@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x1800F3480
 * Callers:
 *     <none>
 * Callees:
 *     ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800F2FF0 (-TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CExplorerBrowser::TranslateAcceleratorGlobal(CExplorerBrowser *this, struct tagMSG *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v4)(CDUIViewFrame *, struct tagMSG *); // rdi

  v2 = *((_QWORD *)this + 31);
  result = 1LL;
  if ( v2 )
  {
    v4 = *(__int64 (__fastcall **)(CDUIViewFrame *, struct tagMSG *))(*(_QWORD *)v2 + 80LL);
    if ( v4 == CDUIViewFrame::TranslateAcceleratorGlobalVF )
      return CDUIViewFrame::TranslateAcceleratorGlobalVF(*((CDUIViewFrame **)this + 31), a2);
    else
      return v4(*((CDUIViewFrame **)this + 31), a2);
  }
  return result;
}

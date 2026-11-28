/*
 * XREFs of ?Release@CUIElement@@UEAAKXZ @ 0x180113F80
 * Callers:
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x180113B78 (-Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEA.c)
 *     ?Release@CUICommand@@UEAAKXZ @ 0x180113F70 (-Release@CUICommand@@UEAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CUIElement::Release(CUIElement *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this != (CUIElement *)8 )
    (**((void (__fastcall ***)(char *, __int64))this - 1))((char *)this - 8, 1LL);
  return v1;
}

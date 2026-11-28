/*
 * XREFs of ??0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z @ 0x18006925C
 * Callers:
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180066CD0 (-_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180066E00 (-QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CCallbackPropertyBag *__fastcall CCallbackPropertyBag::CCallbackPropertyBag(
        CCallbackPropertyBag *this,
        void (*a2)(__int64, const unsigned __int16 *),
        __int64 a3,
        struct IPropertyBag *a4)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CCallbackPropertyBag::`vftable';
  *((_QWORD *)this + 2) = a3;
  *((_QWORD *)this + 3) = CDUIViewFrame::s_PropertyWriteCallback;
  *((_QWORD *)this + 4) = a4;
  ((void (__fastcall *)(struct IPropertyBag *, void (*)(__int64, const unsigned __int16 *)))a4->lpVtbl->AddRef)(a4, a2);
  return this;
}

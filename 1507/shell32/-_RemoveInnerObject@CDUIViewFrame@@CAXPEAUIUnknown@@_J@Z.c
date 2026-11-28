/*
 * XREFs of ?_RemoveInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180095480
 * Callers:
 *     <none>
 * Callees:
 *     ?SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z @ 0x180097130 (-SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDUIViewFrame::_RemoveInnerObject(struct IUnknown *a1)
{
  int (*v1)(CFrameModule *__hidden, struct IUnknown *); // rdi
  CFrameModule *v2; // [rsp+20h] [rbp-18h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CFrameModule **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_60ce96bb_b6f9_42dc_b84e_5e5d9c370a6f,
         &v2) >= 0 )
  {
    v1 = *(int (**)(CFrameModule *__hidden, struct IUnknown *))(*(_QWORD *)v2 + 32LL);
    if ( v1 == CFrameModule::SetInnerObject )
      CFrameModule::SetInnerObject(v2, 0LL);
    else
      ((void (__fastcall *)(CFrameModule *, _QWORD))v1)(v2, 0LL);
    (*(void (__fastcall **)(CFrameModule *))(*(_QWORD *)v2 + 16LL))(v2);
  }
}

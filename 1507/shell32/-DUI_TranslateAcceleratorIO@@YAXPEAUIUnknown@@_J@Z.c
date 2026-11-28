/*
 * XREFs of ?DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z @ 0x1800FE4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?HasFocusIO@CProperTreeModuleInner@@UEAAJXZ @ 0x1800FDA90 (-HasFocusIO@CProperTreeModuleInner@@UEAAJXZ.c)
 *     ?HasFocusIO@CSaveControlsModule@@UEAAJXZ @ 0x1800FDB20 (-HasFocusIO@CSaveControlsModule@@UEAAJXZ.c)
 *     ?TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z @ 0x1800FDBB0 (-TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall DUI_TranslateAcceleratorIO(struct IUnknown *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 (__fastcall *v4)(CProperTreeModuleInner *); // rdi
  int HasFocusIO; // eax
  __int64 (__fastcall *v6)(CSaveControlsModule *, struct tagMSG *); // rdi
  int v7; // eax
  CProperTreeModuleInner *v8; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)a2
    && ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CProperTreeModuleInner **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
         &v8) >= 0 )
  {
    v4 = *(__int64 (__fastcall **)(CProperTreeModuleInner *))(*(_QWORD *)v8 + 32LL);
    if ( (char *)v4 == (char *)CProperTreeModuleInner::HasFocusIO )
    {
      HasFocusIO = CProperTreeModuleInner::HasFocusIO(v8);
    }
    else if ( (char *)v4 == (char *)CSaveControlsModule::HasFocusIO )
    {
      HasFocusIO = CSaveControlsModule::HasFocusIO(v8, v3);
    }
    else
    {
      HasFocusIO = v4(v8);
    }
    if ( !HasFocusIO )
    {
      v6 = *(__int64 (__fastcall **)(CSaveControlsModule *, struct tagMSG *))(*(_QWORD *)v8 + 40LL);
      if ( v6 == CSaveControlsModule::TranslateAcceleratorIO )
        v7 = CSaveControlsModule::TranslateAcceleratorIO(v8, *(struct tagMSG **)(a2 + 8));
      else
        v7 = v6(v8, *(struct tagMSG **)(a2 + 8));
      *(_DWORD *)a2 = v7;
    }
    (*(void (__fastcall **)(CProperTreeModuleInner *))(*(_QWORD *)v8 + 16LL))(v8);
  }
}

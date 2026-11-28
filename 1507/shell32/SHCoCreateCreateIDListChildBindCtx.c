/*
 * XREFs of SHCoCreateCreateIDListChildBindCtx @ 0x1804F8CFC
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x18006B3F0 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ILGetSizeAndDepth @ 0x1800C67A4 (ILGetSizeAndDepth.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SHCoCreateCreateIDListChildBindCtx(_WORD *pv, IBindCtx *a2, _QWORD *a3)
{
  HRESULT inited; // esi
  UINT v6; // eax
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-20h] BYREF
  LPBC ppbc; // [rsp+68h] [rbp+28h] BYREF
  void *ppv; // [rsp+70h] [rbp+30h] BYREF

  ppbc = a2;
  *a3 = 0LL;
  inited = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( inited >= 0 )
  {
    memset(&ppropvar, 0, sizeof(ppropvar));
    v6 = ILGetSizeAndDepth(pv, 0LL);
    inited = InitPropVariantFromBuffer(pv, v6, &ppropvar);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &unk_1806AD2C0,
                 &ppropvar);
      if ( inited >= 0 )
      {
        inited = CreateBindCtx(0, &ppbc);
        if ( inited >= 0 )
        {
          inited = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))ppbc->lpVtbl->RegisterObjectParam)(
                     ppbc,
                     L"Enumerate with respect to the IDList",
                     ppv);
          if ( inited >= 0 )
            inited = ((__int64 (__fastcall *)(LPBC, GUID *, _QWORD *))ppbc->lpVtbl->QueryInterface)(
                       ppbc,
                       &GUID_0000000e_0000_0000_c000_000000000046,
                       a3);
          ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
        }
      }
      PropVariantClear(&ppropvar);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)inited;
}

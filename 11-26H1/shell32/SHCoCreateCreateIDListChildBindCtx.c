/*
 * XREFs of SHCoCreateCreateIDListChildBindCtx @ 0x18053413C
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x18019C060 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHCoCreateCreateIDListChildBindCtx(const ITEMIDLIST *pv, IBindCtx *a2, _QWORD *a3)
{
  HRESULT inited; // ebx
  UINT v6; // eax
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-20h] BYREF
  LPBC ppbc; // [rsp+68h] [rbp+28h] BYREF
  void *ppv; // [rsp+70h] [rbp+30h] BYREF

  ppbc = a2;
  *a3 = 0LL;
  ppv = 0LL;
  inited = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( inited >= 0 )
  {
    memset(&ppropvar, 0, sizeof(ppropvar));
    v6 = ILGetSize(pv);
    inited = InitPropVariantFromBuffer(pv, v6, &ppropvar);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &unk_180681F70,
                 &ppropvar);
      if ( inited >= 0 )
      {
        ppbc = 0LL;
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

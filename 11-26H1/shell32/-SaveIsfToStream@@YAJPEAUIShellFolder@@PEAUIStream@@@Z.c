/*
 * XREFs of ?SaveIsfToStream@@YAJPEAUIShellFolder@@PEAUIStream@@@Z @ 0x18055A354
 * Callers:
 *     ?Save@CISFBand@@UEAAJPEAUIStream@@H@Z @ 0x18055A170 (-Save@CISFBand@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SaveIsfToStream(struct IShellFolder *a1, struct IStream *a2)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  HRESULT v4; // ebx
  LPPERSISTSTREAM pPStm; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  pPStm = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, LPPERSISTSTREAM *))lpVtbl->QueryInterface)(
         a1,
         &GUID_00000109_0000_0000_c000_000000000046,
         &pPStm);
  if ( v4 >= 0 )
  {
    v4 = OleSaveToStream(pPStm, a2);
    ((void (__fastcall *)(LPPERSISTSTREAM))pPStm->lpVtbl->Release)(pPStm);
  }
  return (unsigned int)v4;
}

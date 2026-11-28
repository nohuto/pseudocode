/*
 * XREFs of ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z @ 0x1802F51E8
 * Callers:
 *     SHDoDragDropWithPreferredEffect @ 0x1802F6510 (SHDoDragDropWithPreferredEffect.c)
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x180081828 (IDLData_InitializeClipboardFormats.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _SetPreferredDropEffect(struct IDataObject *a1, int a2)
{
  int v4; // edi
  _DWORD *v5; // rax
  void *v6; // rbx
  struct IDataObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *SetData)(IDataObject *, FORMATETC *, STGMEDIUM *, BOOL); // rax
  __int16 v10; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+32h] [rbp-3Eh]
  __int16 v12; // [rsp+36h] [rbp-3Ah]
  __int64 v13; // [rsp+38h] [rbp-38h]
  int v14; // [rsp+40h] [rbp-30h]
  int v15; // [rsp+44h] [rbp-2Ch]
  __int64 v16; // [rsp+48h] [rbp-28h]
  _QWORD v17[3]; // [rsp+50h] [rbp-20h] BYREF

  IDLData_InitializeClipboardFormats();
  v4 = -2147024882;
  v5 = GlobalAlloc(0x40u, 4uLL);
  v6 = v5;
  if ( v5 )
  {
    v10 = word_180723EDC;
    *v5 = a2;
    v11 = 0;
    v12 = 0;
    v13 = 0LL;
    v17[2] = 0LL;
    lpVtbl = a1->lpVtbl;
    v17[0] = 1LL;
    v14 = 1;
    v15 = -1;
    SetData = lpVtbl->SetData;
    v16 = 1LL;
    v17[1] = v6;
    v4 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, _QWORD *))SetData)(a1, &v10, v17);
    if ( v4 < 0 )
      GlobalFree(v6);
  }
  return (unsigned int)v4;
}

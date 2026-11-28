/*
 * XREFs of ?_AddExtensionToDPA@CCDBurn@@AEAAXPEAUIWizardExtension@@PEAPEAU_PSP@@IPEAI@Z @ 0x1802C6050
 * Callers:
 *     ?_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z @ 0x1802CA6F8 (-_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     DestroyPropertySheetPage @ 0x18057B3F8 (DestroyPropertySheetPage.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CCDBurn::_AddExtensionToDPA(HDPA *this, IUnknown *a2, struct _PSP **a3, __int64 a4, unsigned int *a5)
{
  __int64 v8; // rax
  unsigned int i; // edi
  unsigned int v10; // [rsp+30h] [rbp-38h] BYREF

  if ( *a5 < 0x11 )
  {
    IUnknown_SetSite(
      a2,
      (IUnknown *)((unsigned __int64)(this + 12) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    v8 = *a5;
    v10 = 0;
    if ( ((int (__fastcall *)(IUnknown *, struct _PSP **, _QWORD, unsigned int *))a2->lpVtbl[1].QueryInterface)(
           a2,
           &a3[v8],
           (unsigned int)(17 - v8),
           &v10) >= 0
      && v10 )
    {
      if ( DPA_InsertPtr(this[99], 0x7FFFFFFF, a2) != -1 )
      {
        *a5 += v10;
        ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
        return;
      }
      for ( i = 0; i < v10; ++i )
        DestroyPropertySheetPage(*(&a3[i] + *a5));
    }
    IUnknown_SetSite(a2, 0LL);
  }
}

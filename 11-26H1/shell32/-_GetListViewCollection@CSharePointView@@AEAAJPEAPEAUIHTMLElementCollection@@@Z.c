/*
 * XREFs of ?_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z @ 0x18049C328
 * Callers:
 *     ?_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z @ 0x18049C5E4 (-_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z.c)
 *     ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x18049CE44 (-_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18014967C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18049C1B0 (-_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSharePointView::_GetListViewCollection(CSharePointView *this, struct IHTMLElementCollection **a2)
{
  int Document; // ebx
  __int64 v4; // rax
  VARIANTARG v6; // [rsp+30h] [rbp-29h] BYREF
  __int16 v7; // [rsp+50h] [rbp-9h] BYREF
  int v8; // [rsp+52h] [rbp-7h]
  __int16 v9; // [rsp+56h] [rbp-3h]
  __int16 v10; // [rsp+58h] [rbp-1h]
  __int64 v11; // [rsp+5Ah] [rbp+1h]
  int v12; // [rsp+62h] [rbp+9h]
  __int16 v13; // [rsp+66h] [rbp+Dh]
  __int64 *v14; // [rsp+70h] [rbp+17h] BYREF
  __int64 v15; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v16; // [rsp+80h] [rbp+27h] BYREF
  void *v17; // [rsp+88h] [rbp+2Fh] BYREF
  VARIANTARG pvarg; // [rsp+90h] [rbp+37h] BYREF

  *a2 = 0LL;
  v17 = 0LL;
  Document = CSharePointView::_GetDocument(this, (const struct _GUID *)a2, &v17);
  if ( Document >= 0 )
  {
    v14 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 **))(*(_QWORD *)v17 + 64LL))(v17, &v14) >= 0 && v14 )
    {
      memset(&pvarg, 0, sizeof(pvarg));
      Document = InitVariantFromString(L"FileDialogViewTable", &pvarg);
      if ( Document >= 0 )
      {
        v16 = 0LL;
        memset(&v6.decVal.scale, 0, 22);
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v12 = 0;
        v13 = 0;
        v7 = 3;
        v11 = *(ULONGLONG *)((char *)&v6.decVal.Lo64 + 2);
        v4 = *v14;
        v6 = pvarg;
        if ( (*(int (__fastcall **)(__int64 *, VARIANTARG *, __int16 *, __int64 *))(v4 + 88))(v14, &v6, &v7, &v16) >= 0
          && v16 )
        {
          v15 = 0LL;
          Document = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v16)(
                       v16,
                       &GUID_3050f21e_98b5_11cf_bb82_00aa00bdce0b,
                       &v15);
          if ( Document >= 0 )
          {
            Document = (*(__int64 (__fastcall **)(__int64, struct IHTMLElementCollection **))(*(_QWORD *)v15 + 256LL))(
                         v15,
                         a2);
            if ( Document >= 0 && !*a2 )
              Document = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        else
        {
          Document = -2147418113;
        }
        VariantClear(&pvarg);
      }
      (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
    }
    else
    {
      Document = -2147418113;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)Document;
}

/*
 * XREFs of ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x18008F4C4
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1800C9070 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_PopulateUIFromContentType@CAutoplayDialog@@AEAAJK@Z @ 0x1800C9938 (-_PopulateUIFromContentType@CAutoplayDialog@@AEAAJK@Z.c)
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x180168F00 (-_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z @ 0x18008F6A0 (-AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18008F868 (SHFormatResMessageArgAlloc.c)
 *     ?_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x18008F8B0 (-_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 *     ?ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ @ 0x180163FD0 (-ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ.c)
 *     WPP_SF_ @ 0x180165328 (WPP_SF_.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1801699E0 (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayDialog::_PopulateUIFromContentHandler(
        CAutoplayDialog *this,
        struct IAutoplayContentHandler *a2,
        int a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v7)(struct IAutoplayContentHandler *, struct IAutoplayHandlerList **); // rbx
  int v8; // ebx
  int v9; // eax
  unsigned int v10; // esi
  HLOCAL v11; // r8
  struct IAutoplayHandlerList *v12; // rcx
  struct IAutoplayHandlerList *v14[2]; // [rsp+20h] [rbp-10h] BYREF
  int v15; // [rsp+68h] [rbp+38h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp+48h] BYREF

  v3 = *(_QWORD *)a2;
  v14[0] = 0LL;
  v7 = *(__int64 (__fastcall **)(struct IAutoplayContentHandler *, struct IAutoplayHandlerList **))(v3 + 120);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v14);
  v8 = v7(a2, v14);
  if ( v8 >= 0 )
  {
    v9 = *((_DWORD *)this + 88);
    v10 = 4;
    v15 = 0;
    if ( (v9 & 0x20CE) != 0 && (v9 & 0xFFFFDF31) == 0 )
    {
      LODWORD(hMem) = 0;
      if ( (*(int (__fastcall **)(struct IAutoplayHandlerList *, const wchar_t *, HLOCAL *))(*(_QWORD *)v14[0] + 40LL))(
             v14[0],
             L"MSOpenFolder",
             &hMem) >= 0
        && (*(int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD))(*(_QWORD *)v14[0] + 56LL))(
             v14[0],
             (unsigned int)hMem) >= 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 20LL, &WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids);
      }
    }
    if ( *((_QWORD *)this + 3) )
      CAutoplayDialog::_TryAddRecommendedFromList(this, v14[0]);
    v8 = (*(__int64 (__fastcall **)(struct IAutoplayContentHandler *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v15);
    if ( v8 >= 0 )
    {
      v11 = 0LL;
      hMem = 0LL;
      if ( (v15 & 1) != 0 )
      {
        *((_DWORD *)this + 82) |= 8u;
        CAutoPlayHandlerChooser::ShowOtherChoicesHeader(this);
        v8 = SHFormatResMessageArgAlloc(&_ImageBase, (unsigned int)(a3 != 0) + 9926, &hMem);
        v10 = 3;
        if ( v8 < 0 )
        {
LABEL_21:
          LocalFree(hMem);
          goto LABEL_22;
        }
        v11 = hMem;
      }
      else if ( (v15 & 0x8000) != 0 )
      {
        v10 = 5;
      }
      v8 = CAutoPlayHandlerChooser::AddHandlerGroup(this, v14[0], v11, v10);
      if ( v8 >= 0 && (v15 & 0x8000) != 0 )
        CAutoplayDialog::_CountGeneralHandlers(this, v14[0]);
      goto LABEL_21;
    }
  }
LABEL_22:
  v12 = v14[0];
  if ( v14[0] )
  {
    v14[0] = 0LL;
    (*(void (__fastcall **)(struct IAutoplayHandlerList *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v8;
}

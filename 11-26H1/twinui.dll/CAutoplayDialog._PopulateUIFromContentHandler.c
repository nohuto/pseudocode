/*
 * XREFs of ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z
 * Callers:
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z
 *     ?_PopulateUIFromContentType@CAutoplayDialog@@AEAAJK@Z
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 * Callees:
 *     ?_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHFormatResMessageArgAlloc
 *     WPP_SF_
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
  int v10; // esi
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
        && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[1].Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control[1].Logger, 0x14u, (__int64)&WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids);
      }
    }
    if ( *((_QWORD *)this + 3) )
    {
      CAutoplayDialog::_TryAddRecommendedFromList(this, v14[0]);
    }
    v8 = (*(__int64 (__fastcall **)(struct IAutoplayContentHandler *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v15);
    if ( v8 >= 0 )
    {
      v11 = 0LL;
      hMem = 0LL;
      if ( (v15 & 1) != 0 )
      {
        *((_DWORD *)this + 82) |= 8u;
        CAutoPlayHandlerChooser::ShowOtherChoicesHeader(this);
        v8 = SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, (unsigned int)(a3 != 0) + 9926, (WCHAR *)&hMem);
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
      v8 = CAutoPlayHandlerChooser::AddHandlerGroup((__int64)this, (__int64 *)v14[0], (__int64)v11, v10);
      if ( v8 >= 0 && (v15 & 0x8000) != 0 )
      {
        CAutoplayDialog::_CountGeneralHandlers(this, v14[0]);
      }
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

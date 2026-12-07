/*
 * XREFs of ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z
 *     ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z
 * Callees:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z
 *     ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddHandler(
        const unsigned __int16 **a1,
        __int64 a2,
        struct IAutoplayHandler *a3,
        int a4)
{
  __int64 v4; // rax
  int v9; // ebx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v15[5]; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+18h] BYREF

  v4 = *(_QWORD *)a3;
  pv = 0LL;
  v9 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, LPVOID *))(v4 + 32))(a3, &pv);
  if ( v9 >= 0 && !(*((unsigned int (__fastcall **)(const unsigned __int16 **, LPVOID))*a1 + 16))(a1, pv) )
  {
    v11 = AutoPlayTile::CreateAndInit(v10, a2, a3, a1[38], a4, v15, 0LL);
    v13 = v15[0];
    v9 = v11;
    if ( v11 < 0
      || (v9 = DirectUI::Element::Add(a2, v15[0]), v9 < 0)
      || (v9 = CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight((CAutoPlayHandlerChooser *)a1, v12), v9 < 0) )
    {
      if ( v13 )
      {
        LOBYTE(v12) = 1;
        DirectUI::Element::Destroy(v13, v12);
      }
    }
  }
  CoTaskMemFree(pv);
  return (unsigned int)v9;
}

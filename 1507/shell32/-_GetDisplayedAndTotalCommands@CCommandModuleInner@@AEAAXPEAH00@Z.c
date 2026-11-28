/*
 * XREFs of ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x1801118E4
 * Callers:
 *     ?GetAdjacent@CCommandModuleInner@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x180112110 (-GetAdjacent@CCommandModuleInner@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x18035EBF4 (-_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18035EDC0 (-_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x180113628 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CCommandModuleInner::_GetDisplayedAndTotalCommands(
        CCommandModuleInner *this,
        int *a2,
        int *a3,
        int *a4)
{
  int v4; // esi
  int v5; // ebp
  int v6; // edi
  int i; // ebx
  _DWORD *v10; // rax
  DirectUI::Element *v11; // r12
  char *Ptr; // rax
  const struct tagSIZE *Extent; // rax
  struct DirectUI::Value *v16; // [rsp+30h] [rbp-58h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0;
  for ( i = 0; ; ++i )
  {
    v10 = (_DWORD *)*((_QWORD *)this + 29);
    if ( v10 )
      LODWORD(v10) = *v10;
    if ( i >= (int)v10 )
      break;
    v11 = (DirectUI::Element *)*((_QWORD *)g_pfn_DPA_GetPtr(*((HDPA *)this + 29), i) + 3);
    if ( v11 )
    {
      Ptr = (char *)g_pfn_DPA_GetPtr(*((HDPA *)this + 29), i);
      if ( !(unsigned int)IsRightSideCommand((const struct _GUID *)(Ptr + 8)) )
        ++v6;
      v16 = 0LL;
      Extent = DirectUI::Element::GetExtent(v11, &v16);
      if ( Extent->cx > 0 && Extent->cy > 0 )
        ++v4;
      ++v5;
      CValuePtr::Release(&v16);
    }
  }
  if ( a2 )
    *a2 = v4;
  if ( a3 )
    *a3 = v5;
  if ( a4 )
    *a4 = v6;
}

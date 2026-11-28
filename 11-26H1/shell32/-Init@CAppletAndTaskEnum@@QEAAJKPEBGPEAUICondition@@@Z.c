/*
 * XREFs of ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x1804007C4
 * Callers:
 *     ?CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18040004C (-CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1801AC19C (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x1801B2FA8 (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x180400FAC (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ??0CControlPanelTasks@@QEAA@XZ @ 0x1804820FC (--0CControlPanelTasks@@QEAA@XZ.c)
 *     ??0CControlPanelAppletList@@QEAA@XZ @ 0x1804A5C7C (--0CControlPanelAppletList@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppletAndTaskEnum::Init(
        CAppletAndTaskEnum *this,
        __int64 a2,
        const unsigned __int16 *a3,
        struct ICondition *a4)
{
  unsigned int v5; // ebp
  int v7; // ebx
  CControlPanelAppletList *v8; // rax
  CControlPanelTasks *v9; // rax
  struct IShellFolder2 *v11; // [rsp+28h] [rbp-40h] BYREF
  struct IEnumIDList *v12; // [rsp+30h] [rbp-38h] BYREF

  v5 = a2;
  if ( !a3
    || (*((_BYTE *)this + 72) = 1, v7 = _AllocString<CTCoAllocPolicy>((__int64)this, a2, a3, (_QWORD *)this + 7),
                                   v7 >= 0)
    && (!a4
     || (v7 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, char *))a4->lpVtbl->QueryInterface)(
                a4,
                &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                (char *)this + 64),
         v7 >= 0)) )
  {
    v11 = 0LL;
    v12 = 0LL;
    if ( !*((_BYTE *)this + 72) )
      goto LABEL_10;
    v8 = (CControlPanelAppletList *)operator new(0x88uLL);
    if ( v8 )
      v8 = CControlPanelAppletList::CControlPanelAppletList(v8);
    *((_QWORD *)this + 4) = v8;
    if ( !v8 )
      return (unsigned int)-2147024882;
    v7 = CControlPanelAppletList::EnsureLoaded(v8, v5, (LPVOID *)&v11, &v12);
    if ( v7 >= 0 )
    {
LABEL_10:
      v9 = (CControlPanelTasks *)operator new(0xB0uLL);
      if ( v9 )
        v9 = CControlPanelTasks::CControlPanelTasks(v9);
      *((_QWORD *)this + 5) = v9;
      if ( v9 )
      {
        v7 = CControlPanelTasks::EnsureLoaded(v9, (struct IShellFolder *)v11, v12, v5);
        if ( v7 < 0 && *((_BYTE *)this + 72) )
          v7 = 0;
      }
      else
      {
        v7 = -2147024882;
      }
      SafeRelease<IUpdatableItemSet>((__int64 *)&v11);
      SafeRelease<IUpdatableItemSet>((__int64 *)&v12);
      if ( v7 >= 0 && *((_BYTE *)this + 72) )
        return (unsigned int)CAppletAndTaskEnum::_FilterAndSortAppletsAndTasks(this);
    }
  }
  return (unsigned int)v7;
}

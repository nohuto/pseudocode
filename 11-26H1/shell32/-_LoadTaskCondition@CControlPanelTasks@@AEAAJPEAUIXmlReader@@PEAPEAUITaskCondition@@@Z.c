/*
 * XREFs of ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x18012B1C0
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18012BB4C (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x18012B488 (-_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x18012BA64 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z @ 0x180180258 (-_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTaskCondition(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        struct ITaskCondition **a3)
{
  int v3; // ebx
  struct IXmlReaderVtbl *lpVtbl; // rax
  CControlPanelTasks *v7; // rcx
  int v8; // r14d
  __int64 v9; // rdx
  __int64 v10; // rcx
  BOOL v11; // esi
  CControlPanelTasks *v12; // rcx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  struct INamedPropertyStore *v17; // [rsp+48h] [rbp-18h] BYREF

  v3 = 0;
  while ( !CPL_MoveToNextElement(a2, 0LL) )
  {
    lpVtbl = a2->lpVtbl;
    lpString1 = 0LL;
    v3 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))lpVtbl->GetLocalName)(a2, &lpString1, 0LL);
    if ( v3 < 0 )
      break;
    if ( CompareStringOrdinal(lpString1, -1, L"conditions", -1, 1) == 2 )
    {
      if ( CControlPanelTasks::_ReachedEndElement(v7, a2) )
        return (unsigned int)v3;
      v3 = -2147467259;
      goto LABEL_22;
    }
    if ( CompareStringOrdinal(lpString1, -1, L"condition", -1, 1) == 2 )
    {
      v8 = ((__int64 (__fastcall *)(struct IXmlReader *))a2->lpVtbl->IsEmptyElement)(a2);
      v3 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
             a2,
             L"name",
             0LL);
      if ( !v3 )
      {
        v3 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL);
        if ( v3 < 0 )
          return (unsigned int)v3;
        pv = 0LL;
        v3 = _AllocString<CTCoAllocPolicy>(v10, v9, lpString1, &pv);
        if ( v3 < 0 )
          return (unsigned int)v3;
        v11 = 0;
        if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                a2,
                L"invert",
                0LL)
          && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL) >= 0 )
        {
          v11 = CompareStringOrdinal(lpString1, -1, L"true", -1, 1) == 2;
        }
        v17 = 0LL;
        if ( v8 || (v3 = CControlPanelTasks::_LoadTaskConditionParams(v12, a2, &v17), v3 >= 0) )
        {
          ppv = 0LL;
          v3 = CoCreateInstance(&CLSID_CTaskCondition, 0LL, 1u, &GUID_7a671aca_6d0f_45d6_beed_6d1abdd70fd8, &ppv);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(LPVOID, LPVOID, BOOL, struct INamedPropertyStore *))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   pv,
                   v11,
                   v17);
            if ( v3 >= 0 )
              v3 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct ITaskCondition **))ppv)(
                     ppv,
                     &GUID_e998ed4d_45f6_404b_8c70_7f9a3946edc8,
                     a3);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          SafeRelease<IUpdatableItemSet>((__int64 *)&v17);
        }
        CoTaskMemFree(pv);
      }
LABEL_22:
      if ( v3 < 0 )
        return (unsigned int)v3;
    }
  }
  return (unsigned int)v3;
}

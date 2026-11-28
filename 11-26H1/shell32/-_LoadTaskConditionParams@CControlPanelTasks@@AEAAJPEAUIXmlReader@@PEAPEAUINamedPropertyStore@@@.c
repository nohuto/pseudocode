/*
 * XREFs of ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x18012B488
 * Callers:
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x18012B1C0 (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x18012BA64 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z @ 0x180180258 (-_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     INamedPropertyStore_SetString @ 0x18053A4D4 (INamedPropertyStore_SetString.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTaskConditionParams(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        struct INamedPropertyStore **a3)
{
  unsigned int v5; // esi
  struct IXmlReaderVtbl *lpVtbl; // rax
  CControlPanelTasks *v7; // rcx
  HRESULT v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  void *v11; // rcx
  void *v13; // rcx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-18h] BYREF
  void *ppv; // [rsp+40h] [rbp-10h] BYREF

  ppv = 0LL;
  v5 = -2147467259;
  while ( 1 )
  {
    if ( CPL_MoveToNextElement(a2, 0LL) )
      goto LABEL_9;
    lpVtbl = a2->lpVtbl;
    lpString1 = 0LL;
    if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))lpVtbl->GetLocalName)(a2, &lpString1, 0LL) < 0 )
      goto LABEL_9;
    if ( CompareStringOrdinal(lpString1, -1, L"condition", -1, 1) == 2 )
      break;
    if ( CompareStringOrdinal(lpString1, -1, L"parameter", -1, 1) == 2 )
    {
      v8 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
             a2,
             L"name",
             0LL);
      if ( !v8 )
      {
        if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL) < 0 )
          goto LABEL_9;
        pv = 0LL;
        if ( (int)_AllocString<CTCoAllocPolicy>(v10, v9, lpString1, &pv) < 0 )
          goto LABEL_9;
        v8 = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
               a2,
               L"value",
               0LL);
        if ( !v8 )
        {
          v8 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                 a2,
                 &lpString1,
                 0LL);
          if ( v8 >= 0 )
          {
            v13 = ppv;
            if ( ppv )
              goto LABEL_23;
            v8 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
            if ( v8 >= 0 )
            {
              v13 = ppv;
LABEL_23:
              v8 = INamedPropertyStore_SetString(v13, pv, lpString1);
            }
          }
        }
        CoTaskMemFree(pv);
      }
LABEL_15:
      if ( v8 < 0 )
        goto LABEL_9;
    }
  }
  if ( !CControlPanelTasks::_ReachedEndElement(v7, a2) )
  {
    v8 = -2147467259;
    goto LABEL_15;
  }
  if ( !ppv )
  {
LABEL_9:
    *a3 = 0LL;
    goto LABEL_10;
  }
  v5 = (**(__int64 (__fastcall ***)(void *, GUID *, struct INamedPropertyStore **))ppv)(
         ppv,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         a3);
LABEL_10:
  v11 = ppv;
  ppv = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  return v5;
}

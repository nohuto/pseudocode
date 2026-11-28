/*
 * XREFs of ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x180108508
 * Callers:
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x18010816C (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800DB470 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z @ 0x1801088CC (-_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x180109CCC (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTaskConditionParams(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        struct INamedPropertyStore **a3)
{
  int v3; // ebx
  __int64 (__fastcall ***v4)(void *, GUID *, struct INamedPropertyStore **); // rdi
  char v5; // r13
  CControlPanelTasks *v7; // rcx
  char *v8; // r12
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r15
  char *v11; // r14
  char *v12; // rax
  int v13; // edi
  void *v14; // rdi
  HRESULT v15; // eax
  unsigned int v16; // ebx
  __int16 v19; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v20[14]; // [rsp+4Ah] [rbp-36h]
  __int16 v21; // [rsp+58h] [rbp-28h]
  int v22; // [rsp+5Ah] [rbp-26h]
  __int16 v23; // [rsp+5Eh] [rbp-22h]
  void *ppv; // [rsp+60h] [rbp-20h] BYREF
  LPCWCH lpString1; // [rsp+68h] [rbp-18h] BYREF

  v3 = 0;
  ppv = 0LL;
  v4 = 0LL;
  v5 = 0;
  while ( !v5 )
  {
    if ( CPL_MoveToNextElement(a2, 0LL) )
      goto LABEL_35;
    v3 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString1, 0LL);
    if ( v3 < 0 )
      goto LABEL_32;
    if ( CompareStringOrdinal(lpString1, -1, L"condition", -1, 1) == 2 )
    {
      if ( CControlPanelTasks::_ReachedEndElement(v7, a2) )
        v5 = 1;
      else
        v3 = -2147467259;
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"parameter", -1, 1) == 2 )
    {
      v3 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
             a2,
             L"name",
             0LL);
      if ( !v3 )
      {
        if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL) < 0 )
          goto LABEL_32;
        v8 = (char *)lpString1;
        v9 = -1LL;
        do
          ++v9;
        while ( lpString1[v9] );
        v10 = v9 + 1;
        if ( v9 + 1 < v9 )
          goto LABEL_32;
        v11 = 0LL;
        if ( is_mul_ok(v10, 2uLL) )
        {
          v12 = (char *)CoTaskMemAlloc(2 * v10);
          v11 = v12;
          if ( !v12 )
            goto LABEL_32;
          v13 = 0;
          StringCchCopyNExW(v12, v9 + 1, v8, v9, 0LL, 0LL, 0x300u);
        }
        else
        {
          v13 = -2147024362;
        }
        if ( v13 < 0 )
          goto LABEL_32;
        v3 = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
               a2,
               L"value",
               0LL);
        if ( !v3 )
        {
          v3 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                 a2,
                 &lpString1,
                 0LL);
          if ( v3 >= 0 )
          {
            v14 = ppv;
            if ( !ppv )
            {
              v15 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
              v14 = ppv;
              v3 = v15;
            }
            if ( v3 >= 0 )
            {
              *(_QWORD *)v20 = 0LL;
              v21 = 0;
              v22 = 0;
              v23 = 0;
              v19 = 31;
              *(_QWORD *)&v20[6] = lpString1;
              v3 = (*(__int64 (__fastcall **)(void *, char *, __int16 *))(*(_QWORD *)v14 + 32LL))(v14, v11, &v19);
            }
          }
        }
        CoTaskMemFree(v11);
      }
    }
    if ( v3 < 0 )
    {
LABEL_35:
      v4 = (__int64 (__fastcall ***)(void *, GUID *, struct INamedPropertyStore **))ppv;
      break;
    }
    v4 = (__int64 (__fastcall ***)(void *, GUID *, struct INamedPropertyStore **))ppv;
  }
  if ( v3 >= 0 && v5 && v4 )
  {
    v16 = (**v4)(v4, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, a3);
    goto LABEL_31;
  }
LABEL_32:
  v16 = -2147467259;
  *a3 = 0LL;
LABEL_31:
  SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
  return v16;
}

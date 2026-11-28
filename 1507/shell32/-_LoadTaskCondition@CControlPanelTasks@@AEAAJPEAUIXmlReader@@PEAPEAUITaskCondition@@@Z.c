/*
 * XREFs of ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x18010816C
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x180108CD0 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800DB470 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x180108508 (-_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x180109CCC (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?Init@CTaskCondition@@UEAAJPEBGHPEAUINamedPropertyStore@@@Z @ 0x180109FA0 (-Init@CTaskCondition@@UEAAJPEBGHPEAUINamedPropertyStore@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTaskCondition(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        struct ITaskCondition **a3)
{
  char v3; // al
  HRESULT v5; // esi
  bool v6; // r13
  char *v7; // r12
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rdi
  unsigned __int16 *v10; // r15
  int v11; // eax
  bool v12; // di
  CControlPanelTasks *v13; // rcx
  unsigned int v14; // esi
  int (*v15)(CTaskCondition *__hidden, const unsigned __int16 *, int, struct INamedPropertyStore *); // rdi
  int v16; // eax
  struct INamedPropertyStore *v17; // rdi
  char v19; // [rsp+40h] [rbp-40h]
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  struct ITaskCondition **v21; // [rsp+50h] [rbp-30h]
  LPCWCH lpString1; // [rsp+58h] [rbp-28h] BYREF
  struct INamedPropertyStore *v23; // [rsp+60h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-18h] BYREF
  int v25; // [rsp+70h] [rbp-10h] BYREF

  v21 = a3;
  v3 = 0;
  v5 = 0;
  v19 = 0;
  do
  {
    if ( v3 )
      break;
    if ( CPL_MoveToNextElement(a2, 0LL) )
      break;
    v5 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString1, 0LL);
    if ( v5 < 0 )
      break;
    if ( CompareStringOrdinal(lpString1, -1, L"conditions", -1, 1) == 2 )
    {
      if ( ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v25) >= 0 && v25 == 15 )
      {
        v3 = 1;
        v19 = 1;
        continue;
      }
      v5 = -2147467259;
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"condition", -1, 1) == 2 )
    {
      v6 = ((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->IsEmptyElement)(a2) == 0;
      v5 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
             a2,
             L"name",
             0LL);
      if ( !v5 )
      {
        v5 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL);
        if ( v5 < 0 )
          return (unsigned int)v5;
        v7 = (char *)lpString1;
        v8 = -1LL;
        do
          ++v8;
        while ( lpString1[v8] );
        v9 = v8 + 1;
        if ( v8 + 1 < v8 )
          return (unsigned int)-2147024362;
        pv = 0LL;
        v10 = 0LL;
        if ( is_mul_ok(v9, 2uLL) )
        {
          v11 = CTCoAllocPolicy::Alloc(0LL, (v9 * (unsigned __int128)2uLL) >> 64, 2 * v9, &pv);
          v10 = (unsigned __int16 *)pv;
          v5 = v11;
          if ( v11 >= 0 )
            StringCchCopyNExW((char *)pv, v8 + 1, v7, v8, 0LL, 0LL, 0x300u);
        }
        else
        {
          v5 = -2147024362;
        }
        if ( v5 < 0 )
          return (unsigned int)v5;
        v12 = 0;
        if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                a2,
                L"invert",
                0LL)
          && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL) >= 0 )
        {
          v12 = CompareStringOrdinal(lpString1, -1, L"true", -1, 1) == 2;
        }
        v23 = 0LL;
        if ( v6 )
          v5 = CControlPanelTasks::_LoadTaskConditionParams(v13, a2, &v23);
        if ( v5 >= 0 )
        {
          v5 = CoCreateInstance(&CLSID_CTaskCondition, 0LL, 1u, &GUID_7a671aca_6d0f_45d6_beed_6d1abdd70fd8, &ppv);
          if ( v5 >= 0 )
          {
            v14 = v12;
            v15 = *(int (**)(CTaskCondition *__hidden, const unsigned __int16 *, int, struct INamedPropertyStore *))(*(_QWORD *)ppv + 24LL);
            if ( v15 == CTaskCondition::Init )
              v16 = CTaskCondition::Init((CTaskCondition *)ppv, v10, v14, v23);
            else
              v16 = ((__int64 (__fastcall *)(LPVOID, unsigned __int16 *, _QWORD, struct INamedPropertyStore *))v15)(
                      ppv,
                      v10,
                      v14,
                      v23);
            v5 = v16;
            if ( v16 >= 0 )
              v5 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct ITaskCondition **))ppv)(
                     ppv,
                     &GUID_e998ed4d_45f6_404b_8c70_7f9a3946edc8,
                     v21);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          v17 = v23;
          v23 = 0LL;
          if ( v17 )
            ((void (__fastcall *)(struct INamedPropertyStore *))v17->lpVtbl->Release)(v17);
        }
        CoTaskMemFree(v10);
      }
    }
    v3 = v19;
  }
  while ( v5 >= 0 );
  return (unsigned int)v5;
}

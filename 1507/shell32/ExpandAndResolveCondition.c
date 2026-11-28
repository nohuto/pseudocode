/*
 * XREFs of ExpandAndResolveCondition @ 0x1804F83DC
 * Callers:
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18010C8B4 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateConditionFactory @ 0x180129560 (SHCreateConditionFactory.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetKeyArrayFromPropertyKeyStore @ 0x1804E9514 (GetKeyArrayFromPropertyKeyStore.c)
 *     ExpandWordWheelCondition @ 0x180518370 (ExpandWordWheelCondition.c)
 */

__int64 __fastcall ExpandAndResolveCondition(
        IUnknown *punk,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        _QWORD *a8)
{
  struct IConditionFactory2 *v8; // r14
  int v9; // ebx
  HRESULT v10; // esi
  int KeyArrayFromPropertyKeyStore; // eax
  int v14; // [rsp+28h] [rbp-48h]
  BOOL v15[2]; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *ppunk; // [rsp+48h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-20h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-18h] BYREF

  v8 = 0LL;
  v9 = 0;
  *(_QWORD *)v15 = 0LL;
  v10 = 0;
  LODWORD(ppunk) = 0;
  *a8 = 0LL;
  if ( !a2 )
  {
LABEL_4:
    ppunk = 0LL;
    if ( v9 )
    {
      v10 = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, (LPVOID *)v15);
      if ( v10 < 0 )
      {
LABEL_13:
        SafeRelease<IShellItemArray>((__int64 *)&ppunk);
        goto LABEL_14;
      }
      v10 = ExpandWordWheelCondition(
              (struct _tagpropertykey *)v8,
              v9,
              (struct ICondition *)punk,
              *(struct IConditionFactory2 **)v15,
              1,
              v14,
              (void **)&ppunk);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 16LL))(*(_QWORD *)v15);
    }
    else
    {
      IUnknown_Set(&ppunk, punk);
    }
    if ( v10 >= 0 )
    {
      GetLocalTime(&SystemTime);
      v10 = CoCreateInstance(&CLSID_StructuredQueryHelper, 0LL, 1u, &GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(LPVOID, IUnknown *, __int64, _SYSTEMTIME *, BOOL *))(*(_QWORD *)ppv + 48LL))(
                ppv,
                ppunk,
                128LL,
                &SystemTime,
                v15);
        if ( v10 >= 0 )
        {
          v10 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))v15)(
                  *(_QWORD *)v15,
                  &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                  a8);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 16LL))(*(_QWORD *)v15);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    goto LABEL_13;
  }
  KeyArrayFromPropertyKeyStore = GetKeyArrayFromPropertyKeyStore(a2, v15, &ppunk);
  v8 = *(struct IConditionFactory2 **)v15;
  v10 = KeyArrayFromPropertyKeyStore;
  if ( KeyArrayFromPropertyKeyStore >= 0 )
  {
    v9 = (int)ppunk;
    goto LABEL_4;
  }
LABEL_14:
  LocalFree(v8);
  return (unsigned int)v10;
}

/*
 * XREFs of ?ExpandAndResolveCondition@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@HHHPEBGAEBU_GUID@@PEAPEAXH@Z @ 0x1803A3774
 * Callers:
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1803A56CC (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ExpandWordWheelCondition @ 0x1801EE6C0 (ExpandWordWheelCondition.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetKeyArrayFromPropertyKeyStore@@YAJPEAUIPropertyKeyStore@@PEAPEAU_tagpropertykey@@PEAI@Z @ 0x1803A3970 (-GetKeyArrayFromPropertyKeyStore@@YAJPEAUIPropertyKeyStore@@PEAPEAU_tagpropertykey@@PEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ExpandAndResolveCondition(
        struct ICondition *a1,
        struct IPropertyKeyStore *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const unsigned __int16 *a6,
        const struct _GUID *a7,
        void **a8)
{
  struct _tagpropertykey *v8; // rdi
  int v9; // esi
  HRESULT v10; // ebx
  int KeyArrayFromPropertyKeyStore; // eax
  int v14; // [rsp+28h] [rbp-48h]
  HLOCAL hMem; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *ppunk; // [rsp+48h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-20h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-18h] BYREF

  v8 = 0LL;
  v9 = 0;
  hMem = 0LL;
  v10 = 0;
  LODWORD(ppunk) = 0;
  *a8 = 0LL;
  if ( !a2 )
  {
LABEL_4:
    ppunk = 0LL;
    if ( v9 )
    {
      hMem = 0LL;
      v10 = CoCreateInstance(
              &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
              0LL,
              1u,
              &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
              &hMem);
      if ( v10 < 0 )
      {
LABEL_13:
        SafeRelease<IUpdatableItemSet>((__int64 *)&ppunk);
        goto LABEL_14;
      }
      v10 = ExpandWordWheelCondition(v8, v9, a1, (struct IConditionFactory2 *)hMem, 1, v14, (void **)&ppunk);
      (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
    }
    else
    {
      IUnknown_Set(&ppunk, (IUnknown *)a1);
    }
    if ( v10 >= 0 )
    {
      SystemTime = 0LL;
      GetLocalTime(&SystemTime);
      ppv = 0LL;
      v10 = CoCreateInstance(
              &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
              0LL,
              1u,
              &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
              &ppv);
      if ( v10 >= 0 )
      {
        hMem = 0LL;
        v10 = (*(__int64 (__fastcall **)(LPVOID, IUnknown *, __int64, _SYSTEMTIME *, HLOCAL *))(*(_QWORD *)ppv + 48LL))(
                ppv,
                ppunk,
                128LL,
                &SystemTime,
                &hMem);
        if ( v10 >= 0 )
        {
          v10 = (**(__int64 (__fastcall ***)(HLOCAL, GUID *, void **))hMem)(
                  hMem,
                  &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                  a8);
          (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    goto LABEL_13;
  }
  KeyArrayFromPropertyKeyStore = GetKeyArrayFromPropertyKeyStore(
                                   a2,
                                   (struct _tagpropertykey **)&hMem,
                                   (unsigned int *)&ppunk);
  v8 = (struct _tagpropertykey *)hMem;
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

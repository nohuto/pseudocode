/*
 * XREFs of ExpandWordWheelFilter @ 0x180518494
 * Callers:
 *     ?_ExpandTextCondition@CItemStoreFilter@@AEAAJXZ @ 0x18041BA38 (-_ExpandTextCondition@CItemStoreFilter@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18011EC1C (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     SHCreateConditionFactory @ 0x180129560 (SHCreateConditionFactory.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ExpandWordWheelCondition @ 0x180518370 (ExpandWordWheelCondition.c)
 */

__int64 __fastcall ExpandWordWheelFilter(struct _tagpropertykey *a1, int a2, __int64 *a3, void **a4)
{
  int Instance; // esi
  int v9; // eax
  LPVOID v10; // rdi
  __int64 v11; // rax
  int v13; // [rsp+28h] [rbp-48h]
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  LPVOID v15; // [rsp+48h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-20h] BYREF
  struct ICondition *v17; // [rsp+58h] [rbp-18h] BYREF

  *a4 = 0LL;
  Instance = (*(__int64 (__fastcall **)(__int64 *, struct ICondition **))(*a3 + 88))(a3, &v17);
  if ( Instance >= 0 )
  {
    Instance = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
    if ( Instance >= 0 )
    {
      if ( (unsigned int)ExpandWordWheelCondition(a1, a2, v17, (struct IConditionFactory2 *)ppv, 0, v13, &pv) )
      {
        Instance = -2147467259;
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, LPVOID *))(*a3 + 64))(a3, 0LL, &v15);
        v10 = pv;
        Instance = v9;
        if ( v9 >= 0 )
        {
          v11 = *a3;
          pv = 0LL;
          (*(void (__fastcall **)(__int64 *, __int64, LPVOID *))(v11 + 64))(a3, 1LL, &pv);
          Instance = CFilterCondition::s_CreateInstance(
                       (__int64)v15,
                       (__int64)pv,
                       (__int64)&PKEY_Null,
                       6,
                       (__int64)v10,
                       &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                       a4);
          CoTaskMemFree(pv);
          CoTaskMemFree(v15);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(struct ICondition *))v17->lpVtbl->Release)(v17);
  }
  return (unsigned int)Instance;
}

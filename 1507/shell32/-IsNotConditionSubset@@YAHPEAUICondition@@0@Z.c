/*
 * XREFs of ?IsNotConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180517624
 * Callers:
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180517014 (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180517014 (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
 */

__int64 __fastcall IsNotConditionSubset(struct ICondition *a1, struct ICondition *a2)
{
  unsigned int v4; // esi
  struct IConditionVtbl *lpVtbl; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF
  struct ICondition *v8; // [rsp+28h] [rbp-30h] BYREF
  int v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+34h] [rbp-24h] BYREF

  v4 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, int *))a1->lpVtbl->GetConditionType)(a1, &v9) >= 0
    && ((int (__fastcall *)(struct ICondition *, int *))a2->lpVtbl->GetConditionType)(a2, &v10) >= 0
    && v9 == v10
    && ((int (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))a1->lpVtbl->GetSubConditions)(
         a1,
         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
         &v8) >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    *(_QWORD *)SecuritySet = 0LL;
    if ( ((int (__fastcall *)(struct ICondition *, GUID *, BOOL *))lpVtbl->GetSubConditions)(
           a2,
           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           SecuritySet) >= 0 )
    {
      v4 = IsConditionSubset(v8, *(struct ICondition **)SecuritySet);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    ((void (__fastcall *)(struct ICondition *))v8->lpVtbl->Release)(v8);
  }
  return v4;
}

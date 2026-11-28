/*
 * XREFs of ?_IsEqualNotCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1804FA6EC
 * Callers:
 *     IsEqualCondition @ 0x1804FA7B8 (IsEqualCondition.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IsEqualCondition @ 0x1804FA7B8 (IsEqualCondition.c)
 */

__int64 __fastcall _IsEqualNotCondition(struct ICondition *a1, struct ICondition *a2, struct IPropertyKeyStore *a3)
{
  unsigned int v5; // esi
  struct ICondition *v7; // [rsp+40h] [rbp+8h] BYREF
  struct ICondition *v8; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))a1->lpVtbl->GetSubConditions)(
         a1,
         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
         &v8) >= 0 )
  {
    if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))a2->lpVtbl->GetSubConditions)(
           a2,
           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           &v7) >= 0 )
    {
      v5 = IsEqualCondition(v8, v7, a3);
      ((void (__fastcall *)(struct ICondition *))v7->lpVtbl->Release)(v7);
    }
    ((void (__fastcall *)(struct ICondition *))v8->lpVtbl->Release)(v8);
  }
  return v5;
}

/*
 * XREFs of ?ExpandWordWheelNotCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180516C0C
 * Callers:
 *     ExpandWordWheelCondition @ 0x180518370 (ExpandWordWheelCondition.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ExpandWordWheelCondition @ 0x180518370 (ExpandWordWheelCondition.c)
 *     SHCreateNotConditionEx @ 0x180521BD0 (SHCreateNotConditionEx.c)
 */

__int64 __fastcall ExpandWordWheelNotCondition(
        struct _tagpropertykey *a1,
        int a2,
        struct ICondition *a3,
        struct IConditionFactory2 *a4,
        BOOL a5,
        const struct _GUID *a6,
        void **a7)
{
  void *v8; // rbp
  struct IConditionVtbl *lpVtbl; // rax
  int v12; // esi
  void *v14; // [rsp+40h] [rbp-78h] BYREF
  const struct _GUID *v15; // [rsp+48h] [rbp-70h]
  struct ICondition *v16; // [rsp+50h] [rbp-68h] BYREF
  void *v17; // [rsp+58h] [rbp-60h] BYREF

  v8 = 0LL;
  v15 = a6;
  lpVtbl = a3->lpVtbl;
  v14 = 0LL;
  v12 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))lpVtbl->GetSubConditions)(
          a3,
          &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
          &v16);
  if ( v12 >= 0 )
  {
    v12 = ExpandWordWheelCondition(a1, a2, v16, a4, a5, (int)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v17);
    if ( !v12 )
    {
      v12 = SHCreateNotConditionEx(v17, a4, v15, &v14);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
      v8 = v14;
    }
    ((void (__fastcall *)(struct ICondition *))v16->lpVtbl->Release)(v16);
  }
  *a7 = v8;
  return (unsigned int)v12;
}

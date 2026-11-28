/*
 * XREFs of ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F8DA8
 * Callers:
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F8C9C (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B2C40 (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHCreateAndOrConditionEx(
        unsigned int a1,
        struct IObjectArray *a2,
        struct IConditionFactory2 *a3,
        const struct _GUID *a4,
        void **a5)
{
  return ((__int64 (__fastcall *)(struct IConditionFactory2 *, _QWORD, struct IObjectArray *, _QWORD, GUID *, void **))a3->lpVtbl->CreateCompoundFromObjectArray)(
           a3,
           a1,
           a2,
           0LL,
           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           a5);
}

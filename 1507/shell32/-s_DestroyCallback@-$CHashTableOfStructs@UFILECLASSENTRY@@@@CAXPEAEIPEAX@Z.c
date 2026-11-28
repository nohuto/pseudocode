/*
 * XREFs of ?s_DestroyCallback@?$CHashTableOfStructs@UFILECLASSENTRY@@@@CAXPEAEIPEAX@Z @ 0x180066580
 * Callers:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800656EC (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 * Callees:
 *     sub_1800665C0 @ 0x1800665C0 (sub_1800665C0.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback(
        unsigned __int8 *a1,
        __int64 a2,
        void (__fastcall **a3)(unsigned __int8 *))
{
  if ( (char *)*a3 == (char *)sub_1800665C0 )
    sub_1800665C0();
  else
    (*a3)(a1);
}

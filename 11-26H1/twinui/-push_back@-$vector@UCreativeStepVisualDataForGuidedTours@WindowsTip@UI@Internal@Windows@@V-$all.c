/*
 * XREFs of ?push_back@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@QEAAX$$QEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@Z @ 0x180349840
 * Callers:
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration @ 0x18034859C (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForCdmLiteMigrati.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours @ 0x180348654 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForGuidedTours.c)
 * Callees:
 *     ??0CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@$$QEAU01234@@Z @ 0x180347A3C (--0CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@$$QEAU01234@@Z.c)
 */

char *__fastcall std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::push_back(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v3; // rcx
  char *result; // rax
  __int64 v5; // r9

  v3 = a1[1];
  if ( v3 == a1[2] )
    return std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Emplace_reallocate<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>(
             a1,
             v3,
             (__int64)a2);
  result = (char *)Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::CreativeStepVisualDataForGuidedTours(
                     v3,
                     a2);
  *(_QWORD *)(v5 + 8) += 112LL;
  return result;
}

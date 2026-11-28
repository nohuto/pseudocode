/*
 * XREFs of ?IsValidActionName@IAction@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005E084
 * Callers:
 *     ?ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180054728 (-ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorI.c)
 *     ?ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecutionType@@PEAVCParsingErrorInfo@23@@Z @ 0x180055000 (-ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecu.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::IAction::IsValidActionName(_QWORD *a1)
{
  unsigned __int64 v1; // r11
  _QWORD *v2; // r8
  unsigned __int64 v3; // r9
  _WORD *v4; // rax
  _WORD *v5; // rax
  _WORD *v6; // rax
  _WORD *v7; // rcx
  unsigned __int64 v8; // rbx

  v1 = a1[2];
  v2 = a1;
  if ( v1 > 0x40 )
    return 0;
  v3 = a1[3];
  v4 = v3 < 8 ? a1 : (_WORD *)*a1;
  if ( *v4 == 46 )
    return 0;
  v5 = v3 < 8 ? a1 : (_WORD *)*a1;
  if ( *v5 == 32 )
    return 0;
  if ( v3 < 8 )
    v6 = a1;
  else
    v6 = (_WORD *)*a1;
  if ( v3 >= 8 )
    a1 = (_QWORD *)*a1;
  v7 = (_WORD *)a1 + v1;
  while ( v6 != v7 )
  {
    if ( (unsigned __int16)(*v6 - 32) > 0x3Fu
      || (v8 = 0x87FFFFFE03FF4001uLL, !_bittest64((const __int64 *)&v8, (unsigned __int16)(*v6 - 32))) )
    {
      if ( (unsigned __int16)(*v6 - 97) > 0x19u )
        return 0;
    }
    ++v6;
  }
  if ( v3 >= 8 )
    v2 = (_QWORD *)*v2;
  return *((_WORD *)v2 + v1 - 1) != 32;
}

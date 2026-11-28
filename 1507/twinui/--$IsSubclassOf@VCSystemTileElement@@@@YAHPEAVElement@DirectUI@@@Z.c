/*
 * XREFs of ??$IsSubclassOf@VCSystemTileElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180109EFC
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@UEAAXXZ @ 0x18010BCC0 (-DoInvoke@-$InvokeHelper@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@UEAAXXZ.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@CSafeElementProxy@@UEAAXXZ @ 0x1803069F0 (-DoInvoke@-$InvokeHelper@V_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     ?GetClassInfoW@CSystemTileElement@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180063EB0 (-GetClassInfoW@CSystemTileElement@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<CSystemTileElement>(CSystemTileElement *a1)
{
  struct DirectUI::IClassInfo *(__fastcall *v1)(CSystemTileElement *); // rdi
  struct DirectUI::IClassInfo *ClassInfoW; // rax

  v1 = *(struct DirectUI::IClassInfo *(__fastcall **)(CSystemTileElement *))(*(_QWORD *)a1 + 280LL);
  if ( v1 == CSystemTileElement::GetClassInfoW )
    ClassInfoW = CSystemTileElement::GetClassInfoW(a1);
  else
    ClassInfoW = v1(a1);
  return (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)ClassInfoW + 80LL))(
           ClassInfoW,
           CSystemTileElement::s_pClassInfo);
}

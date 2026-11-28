/*
 * XREFs of ?DoMethod@CGridGroupInvokeProxy@@UEAAJHPEAD@Z @ 0x180304A20
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50 (--$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CGridGroupInvokeProxy::DoMethod(CGridGroupInvokeProxy *this, int a2, char *a3)
{
  DirectUI::Element *v4; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  char v7; // [rsp+30h] [rbp-18h]

  if ( a2 != 26 )
    return 2147942487LL;
  v4 = (DirectUI::Element *)element_cast<CGridGroup>(*((_QWORD *)this + 1));
  v6 = CGridGroupInvokeOperationEvent::CGridGroupInvokeOperation;
  DirectUI::Element::FireEvent(v4, (struct DirectUI::Event *)v5, 1, 0);
  return v7 == 0 ? 0x80004005 : 0;
}

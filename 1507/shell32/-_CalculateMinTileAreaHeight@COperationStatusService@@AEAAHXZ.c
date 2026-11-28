/*
 * XREFs of ?_CalculateMinTileAreaHeight@COperationStatusService@@AEAAHXZ @ 0x180337FBC
 * Callers:
 *     ?_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z @ 0x18033E50C (-_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall COperationStatusService::_CalculateMinTileAreaHeight(DirectUI::Element **this, __int64 a2)
{
  int v3; // edi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v7; // r14
  int v8; // edx
  __int64 v9; // rsi
  _DWORD *v10; // rbx
  DirectUI::Element *v11; // rbx
  const struct tagSIZE *DesiredSize; // r13
  __int64 v13; // rdx
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rbx
  const struct tagSIZE *v16; // rbp
  LONG cy; // ecx
  DirectUI::Value *v19; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  v19 = 0LL;
  v4 = StrToID(L"eltTileArea", a2);
  Descendent = DirectUI::Element::FindDescendent(this[29], v4);
  Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v19);
  v7 = Children;
  if ( Children )
  {
    v8 = *Children;
    v9 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v8 & 0x10000000) != 0 )
          v10 = (_DWORD *)*((_QWORD *)v7 + 1);
        else
          v10 = v7 + 2;
        v11 = *(DirectUI::Element **)&v10[2 * v9];
        if ( v11 && DirectUI::Element::GetLayoutPos(v11) != -3 )
        {
          DesiredSize = DirectUI::Element::GetDesiredSize(v11);
          v14 = StrToID(L"eltDivider", v13);
          v15 = DirectUI::Element::FindDescendent(v11, v14);
          v16 = DirectUI::Element::GetDesiredSize(v15);
          if ( DirectUI::Element::GetLayoutPos(v15) == -3 )
            cy = 0;
          else
            cy = v16->cy;
          if ( DesiredSize->cy - cy > v3 )
            v3 = DesiredSize->cy - cy;
        }
        v8 = *v7;
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 < (*v7 & 0xFFFFFFFu) );
    }
  }
  CValuePtr::Release(&v19);
  return (unsigned int)v3;
}

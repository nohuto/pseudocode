/*
 * XREFs of ?GetSummaryText@COperationStatusTile@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusTile::GetSummaryText(COperationStatusTile *this, unsigned __int16 **a2)
{
  __int64 v3; // rbx
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  const WCHAR *ContentString; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  v3 = *((_QWORD *)this + 16);
  v4 = StrToID((__int64)L"eltSummary");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  ContentString = (const WCHAR *)DirectUI::Element::GetContentString(Descendent, (__int64)&v12);
  if ( ContentString )
  {
    v9 = _AllocString<CTCoAllocPolicy>(v8, v7, ContentString, a2);
  }
  else
  {
    v9 = -2147467259;
  }
  v10 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    DirectUI::Value::Release(v10);
  }
  return v9;
}

/*
 * XREFs of ?IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z @ 0x1800031AC
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x1800028CC (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?IsRecommended@CAssocHandler@@UEAAJXZ @ 0x1802562F0 (-IsRecommended@CAssocHandler@@UEAAJXZ.c)
 * Callees:
 *     ?QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800309B0 (-QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAssocHandler::IsRecommendedNew(CAssocHandler *this, char a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 (__fastcall *v4)(_QWORD, __int64, const WCHAR *); // rbp
  int Exists; // eax

  v2 = *((_DWORD *)this + 22);
  v3 = 0;
  if ( v2 <= 0 )
  {
    return 1;
  }
  else if ( a2 && (unsigned int)(v2 - 1) <= 1 )
  {
    v4 = *(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(**((_QWORD **)this + 10) + 48LL);
    if ( (char *)v4 == (char *)CAssocProgidElement::QueryExists )
      Exists = CAssocProgidElement::QueryExists(*((_QWORD *)this + 10), 17760256LL, L"AllowSilentDefaultTakeOver");
    else
      Exists = v4(*((_QWORD *)this + 10), 17760256LL, L"AllowSilentDefaultTakeOver");
    if ( Exists >= 0 )
      return 1;
  }
  return v3;
}

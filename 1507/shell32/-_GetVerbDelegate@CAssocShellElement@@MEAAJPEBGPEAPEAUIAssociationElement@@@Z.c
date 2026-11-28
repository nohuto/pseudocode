/*
 * XREFs of ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x180004880
 * Callers:
 *     ?QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800046E0 (-QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$_QueryVerb@V_lambda_0ab7c682af32e8853465221c815f484f_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ab7c682af32e8853465221c815f484f_@@@Z @ 0x1800047BC (--$_QueryVerb@V_lambda_0ab7c682af32e8853465221c815f484f_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 *     ?_GetVerbDelegate@CAssocPerceivedElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x180216630 (-_GetVerbDelegate@CAssocPerceivedElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?QSOpen2@@YAJPEAUIQuerySource@@PEBG1PEAPEAU1@@Z @ 0x180003D98 (-QSOpen2@@YAJPEAUIQuerySource@@PEBG1PEAPEAU1@@Z.c)
 *     ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z @ 0x180004998 (-_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z.c)
 *     ??0CAssocShellVerbElement@@QEAA@PEAVCAssocShellElement@@PEAUIQuerySource@@PEAUHKEY__@@PEBG@Z @ 0x180005944 (--0CAssocShellVerbElement@@QEAA@PEAVCAssocShellElement@@PEAUIQuerySource@@PEAUHKEY__@@PEBG@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocShellElement::_GetVerbDelegate(
        CAssocShellElement *this,
        const unsigned __int16 *a2,
        struct IAssociationElement **a3)
{
  struct IAssociationElement *v3; // rbx
  struct IQuerySource *v6; // rcx
  const unsigned __int16 *v7; // rdi
  unsigned __int64 v8; // rdx
  signed int v9; // esi
  CAssocShellVerbElement *v10; // rax
  CAssocShellVerbElement *v11; // rax
  struct IQuerySource *v12; // rdi
  struct IQuerySource *v14; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF

  v3 = 0LL;
  *a3 = 0LL;
  v6 = (struct IQuerySource *)*((_QWORD *)this + 3);
  v7 = a2;
  if ( !v6 )
    return (unsigned int)-2147467259;
  pv = 0LL;
  if ( a2 )
  {
    v9 = QSOpen2(v6, a2, a2, &v14);
LABEL_5:
    if ( v9 >= 0 )
    {
      v10 = (CAssocShellVerbElement *)DirectUI::HAllocAndZero((DirectUI *)0xB8, v8);
      if ( v10 )
        v11 = CAssocShellVerbElement::CAssocShellVerbElement(v10, this, v14, *((HKEY *)this + 6), v7);
      else
        v11 = 0LL;
      if ( v11 )
        v3 = (CAssocShellVerbElement *)((char *)v11 + 8);
      v12 = v14;
      *a3 = v3;
      v9 = v3 == 0LL ? 0x8007000E : 0;
      (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v12 + 16LL))(v12);
      CoTaskMemFree(pv);
    }
    goto LABEL_11;
  }
  v9 = CAssocShellElement::_DefaultVerbSource(this, &v14, (unsigned __int16 **)&pv);
  if ( v9 >= 0 )
  {
    v7 = (const unsigned __int16 *)pv;
    goto LABEL_5;
  }
LABEL_11:
  if ( v9 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v9;
}

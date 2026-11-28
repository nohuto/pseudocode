/*
 * XREFs of GetTypeInfoFromLibId @ 0x18015AAF8
 * Callers:
 *     ?GetIDsOfNames@CImpIDispatch@@IEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x18015A6A0 (-GetIDsOfNames@CImpIDispatch@@IEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18015A83C (-Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?GetTypeInfo@CImpIDispatch@@IEAAJIKPEAPEAUITypeInfo@@@Z @ 0x18015A9FC (-GetTypeInfo@CImpIDispatch@@IEAAJIKPEAPEAUITypeInfo@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetTypeInfoFromLibId(__int16 a1, const GUID *a2, WORD a3, WORD a4, __int64 a5, _QWORD *a6)
{
  WORD v6; // di
  __int64 v8; // rax
  HRESULT v9; // ebx
  ITypeLib *pptlib; // [rsp+30h] [rbp-278h] BYREF
  unsigned __int16 v12[12]; // [rsp+38h] [rbp-270h] BYREF
  OLECHAR szFile[264]; // [rsp+50h] [rbp-258h] BYREF

  v6 = a3;
  pptlib = 0LL;
  *a6 = 0LL;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v8 )
  {
    v9 = LoadRegTypeLib(a2, a3, a4, a1 & 0x3FF, &pptlib);
    if ( v9 >= 0 )
    {
LABEL_5:
      v9 = ((__int64 (__fastcall *)(ITypeLib *, __int64, _QWORD *))pptlib->lpVtbl[2].QueryInterface)(pptlib, a5, a6);
      ((void (__fastcall *)(ITypeLib *))pptlib->lpVtbl->Release)(pptlib);
      return (unsigned int)v9;
    }
    v6 = 0;
  }
  else
  {
    v9 = -2147467259;
  }
  if ( g_hinst
    && GetModuleFileNameW(g_hinst, szFile, 0x104u) - 1 <= 0x102
    && (!v6 || (int)StringCchPrintfW(v12, 0xAuLL, L"\\%d", v6) >= 0 && (int)StringCchCatW(szFile, 260LL, v12) >= 0)
    && ((a1 & 0x3FF) == 0 || (a1 & 0x3FF) == 9) )
  {
    v9 = LoadTypeLib(szFile, &pptlib);
    if ( v9 >= 0 )
      goto LABEL_5;
  }
  return (unsigned int)v9;
}

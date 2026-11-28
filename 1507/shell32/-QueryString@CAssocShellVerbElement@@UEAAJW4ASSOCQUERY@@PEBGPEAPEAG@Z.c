/*
 * XREFs of ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180005370
 * Callers:
 *     ??$_QueryVerb@V_lambda_0ab7c682af32e8853465221c815f484f_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ab7c682af32e8853465221c815f484f_@@@Z @ 0x1800047BC (--$_QueryVerb@V_lambda_0ab7c682af32e8853465221c815f484f_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x18000505C (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000509C (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180005370 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180005638 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800057BC (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180003E80 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180004680 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000509C (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180005320 (-QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180005370 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180005638 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800057BC (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x18001D3F4 (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 *     ??$_QuerySourceAny@V_lambda_150405e11e90d6b0af054961130acbf5_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_150405e11e90d6b0af054961130acbf5_@@@Z @ 0x180031654 (--$_QuerySourceAny@V_lambda_150405e11e90d6b0af054961130acbf5_@@@CAssocElement@@IEAAJW4ASSOCQUERY.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800318D0 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocShellVerbElement::QueryString(_QWORD **a1, unsigned int a2, void *a3, LPWSTR *a4)
{
  int Source; // esi
  char v7; // al
  char *v8; // rdi
  LPWSTR *v9; // rbx
  void *v11; // rcx
  __int64 v12; // rsi
  int StringNoDelegate; // eax
  HRESULT (__fastcall *v14)(__int64, int, __int64, LPWSTR *); // rdi
  HRESULT String; // eax
  const WCHAR *v16; // rcx
  void *v18; // rbp
  CAssocShellVerbElement *v20; // [rsp+38h] [rbp-60h]
  _QWORD v21[2]; // [rsp+40h] [rbp-58h] BYREF
  void *v22; // [rsp+50h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-40h]

  *a4 = 0LL;
  pv = a1;
  v21[1] = a4;
  v22 = a3;
  v20 = (CAssocShellVerbElement *)(a1 - 1);
  v21[0] = a1 - 1;
  Source = CAssocElement::_QuerySourceAny<_lambda_150405e11e90d6b0af054961130acbf5_>(a1 - 1, 327680LL, a2, a3, v21);
  if ( Source >= 0 )
    return (unsigned int)Source;
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(*a1[4] + 72LL))(a1[4]);
  v8 = (char *)pv;
  if ( !v7 )
    goto LABEL_9;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)pv + 4) + 64LL))(*((_QWORD *)pv + 4))
    || a2 != 35061768 && a2 != 458757 && a2 != 34013211 && a2 != 35061785 )
  {
    v8 = (char *)pv;
LABEL_9:
    v9 = a4;
    goto LABEL_10;
  }
  v8 = (char *)pv;
  v12 = *((_QWORD *)pv + 4);
  pv = *(LPVOID *)(*(_QWORD *)v12 + 56LL);
  v9 = a4;
  if ( pv == CAssocProgidElement::QueryStringNoDelegate )
    StringNoDelegate = CAssocProgidElement::QueryStringNoDelegate(v12, a2, (__int64)v22, (__int64)a4);
  else
    StringNoDelegate = ((__int64 (__fastcall *)(__int64, _QWORD, void *, LPWSTR *))pv)(v12, a2, v22, a4);
  Source = StringNoDelegate;
LABEL_10:
  if ( Source >= 0 )
    return (unsigned int)Source;
  if ( (int)a2 > 34013202 )
  {
    if ( a2 == 34013210 )
      return (unsigned int)CAssocShellVerbElement::_GetHandlerModule((CAssocShellVerbElement *)(v8 - 8), v9);
    if ( a2 != 34013211 )
    {
      if ( (a2 == 35061768 || a2 == 35061785)
        && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)v8 + 4) + 64LL))(*((_QWORD *)v8 + 4)) )
      {
        Source = CAssocShellVerbElement::_GetAppDelegate(v20, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v22);
        if ( Source >= 0 )
        {
          v14 = *(HRESULT (__fastcall **)(__int64, int, __int64, LPWSTR *))(*(_QWORD *)v22 + 24LL);
          if ( v14 == CAssocApplicationElement::QueryString )
            String = CAssocApplicationElement::QueryString((__int64)v22, a2, 0LL, a4);
          else
            String = v14((__int64)v22, a2, 0LL, a4);
          Source = String;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
        }
      }
      return (unsigned int)Source;
    }
LABEL_19:
    pv = 0LL;
    Source = CAssocElement::QueryString(v8);
    if ( Source >= 0 )
      Source = _ExeFromCmd(pv, a2 == 34013211, v9);
    v11 = pv;
    pv = 0LL;
    CoTaskMemFree(v11);
    return (unsigned int)Source;
  }
  switch ( a2 )
  {
    case 0x2070012u:
      v18 = v22;
      if ( (int)CAssocShellVerbElement::QueryExists((__int64)v8, 33685521) < 0 )
        return (unsigned int)Source;
      return (unsigned int)CAssocShellVerbElement::QueryString(v8, 34013184LL, v18, v9);
    case 0x2010007u:
      goto LABEL_19;
    case 0x201001Cu:
      return (unsigned int)CAssocShellVerbElement::_GetSupportedProtocols((CAssocShellVerbElement *)(v8 - 8), v9);
  }
  if ( a2 != 34013187 )
  {
    if ( a2 == 34013188 )
    {
      v16 = L"System";
    }
    else
    {
      if ( a2 != 34013195 )
        return (unsigned int)Source;
      v16 = (const WCHAR *)(v8 + 40);
    }
    return (unsigned int)SHStrDupW(v16, v9);
  }
  Source = CAssocShellVerbElement::QueryString(v8, 33619975LL, 0LL, v9);
  if ( Source >= 0 )
  {
    PathRemoveExtensionW(*v9);
    PathStripPathW(*v9);
  }
  return (unsigned int)Source;
}

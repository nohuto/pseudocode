/*
 * XREFs of ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180061B34
 * Callers:
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180061B34 (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180066FC0 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x1800671A0 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180061B34 (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 *     GetLayoutDefinition @ 0x180061BC4 (GetLayoutDefinition.c)
 *     ?GetPossibleRedirectTarget@CCommonLayoutDefinition@@UEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180062320 (-GetPossibleRedirectTarget@CCommonLayoutDefinition@@UEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetLayoutDefinitionAllowRedirect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct _GUID *a4,
        CCommonLayoutDefinition **a5)
{
  CCommonLayoutDefinition **v5; // rsi
  CCommonLayoutDefinition **v7; // r9
  int LayoutDefinition; // ebx
  __int64 (__fastcall *v9)(CCommonLayoutDefinition *__hidden, const struct _GUID *, int *, struct _ITEMIDLIST_ABSOLUTE **); // rdi
  int PossibleRedirectTarget; // eax
  LPVOID pv[5]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+60h] [rbp+8h]

  v13 = a1;
  v5 = a5;
  v7 = a5;
  *a5 = 0LL;
  LayoutDefinition = GetLayoutDefinition(a1, a2, a3, v7);
  if ( LayoutDefinition >= 0 )
  {
    v9 = *(__int64 (__fastcall **)(CCommonLayoutDefinition *__hidden, const struct _GUID *, int *, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)*v5 + 32LL);
    if ( v9 == CCommonLayoutDefinition::GetPossibleRedirectTarget )
      PossibleRedirectTarget = CCommonLayoutDefinition::GetPossibleRedirectTarget(
                                 *v5,
                                 a4,
                                 (int *)&a5,
                                 (struct _ITEMIDLIST_ABSOLUTE **)pv);
    else
      PossibleRedirectTarget = v9(*v5, a4, (int *)&a5, (struct _ITEMIDLIST_ABSOLUTE **)pv);
    LayoutDefinition = PossibleRedirectTarget;
    if ( PossibleRedirectTarget >= 0 && (_DWORD)a5 )
    {
      (*(void (__fastcall **)(CCommonLayoutDefinition *))(*(_QWORD *)*v5 + 16LL))(*v5);
      LayoutDefinition = GetLayoutDefinitionAllowRedirect(v13, pv[0], a3, a4, v5);
      CoTaskMemFree(pv[0]);
    }
  }
  return (unsigned int)LayoutDefinition;
}

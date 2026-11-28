/*
 * XREFs of ?CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z @ 0x1800C3848
 * Callers:
 *     ?_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z @ 0x1800C323C (-_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x1800C3A94 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     IsNavPaneAvailable @ 0x180539C10 (IsNavPaneAvailable.c)
 * Callees:
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x1800C401C (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CanShowPaneAux(
        LPCWSTR propName,
        const struct _GUID *a2,
        struct _GUID *a3,
        const struct _GUID *a4,
        struct IUnknown *punk,
        int *a6)
{
  __int128 v6; // xmm0
  __int64 v9; // rax
  bool v10; // zf
  void *ppvOut[2]; // [rsp+20h] [rbp-20h] BYREF
  BOOL value; // [rsp+30h] [rbp-10h] BYREF

  v6 = (__int128)*a3;
  value = 0;
  *(_OWORD *)ppvOut = v6;
  *a6 = 2;
  IUnknown_GetExplorerPaneState(punk, (struct _GUID *)ppvOut, (unsigned int *)&value);
  if ( (value & 0x20000) == 0 )
  {
    v9 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&a2->Data1 )
      v9 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)a2->Data4;
    if ( !v9 || !(unsigned int)SHWindowsPolicy(a2) )
    {
      ppvOut[0] = 0LL;
      if ( IUnknown_QueryService(
             punk,
             &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             ppvOut) >= 0 )
      {
        value = 0;
        if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut[0], propName, &value) >= 0 )
        {
          v10 = !value;
          *a6 = 4;
          if ( !v10 )
            *a6 = 12;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
      }
    }
  }
  return 0LL;
}

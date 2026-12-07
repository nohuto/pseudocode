/*
 * XREFs of ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z
 * Callers:
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callees:
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetLayoutDefinitionAllowRedirect(
        unsigned int a1,
        const ITEMIDLIST *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  int LayoutDefinition; // ebx
  __int64 v9; // rcx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-48h] BYREF
  int v12; // [rsp+38h] [rbp-40h] BYREF

  *a5 = 0LL;
  LayoutDefinition = GetLayoutDefinition(a1, a2, a3, a5);
  if ( LayoutDefinition >= 0 )
  {
    v9 = *a5;
    v12 = 0;
    pidl = 0LL;
    LayoutDefinition = (*(__int64 (__fastcall **)(__int64, __int64, int *, LPITEMIDLIST *))(*(_QWORD *)v9 + 32LL))(
                         v9,
                         a4,
                         &v12,
                         &pidl);
    if ( LayoutDefinition >= 0 )
    {
      if ( v12 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 16LL))(*a5);
        LayoutDefinition = GetLayoutDefinitionAllowRedirect(a1, pidl, a3, a4, a5);
        ILFree(pidl);
      }
    }
  }
  return (unsigned int)LayoutDefinition;
}

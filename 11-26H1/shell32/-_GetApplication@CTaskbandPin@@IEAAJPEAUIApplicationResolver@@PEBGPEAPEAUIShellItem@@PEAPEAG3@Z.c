/*
 * XREFs of ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x18015E5EC
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x18015DB30 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x18042F638 (-_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathGetLongPathName @ 0x1800E5968 (PathGetLongPathName.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x18015E7B4 (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x18030D3A0 (-GenerateAppID@@YAJPEBG00PEAPEAG@Z.c)
 *     ?_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x18042F58C (-_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTaskbandPin::_GetApplication(
        CTaskbandPin *this,
        struct IApplicationResolver *a2,
        unsigned __int16 *a3,
        struct IShellItem **a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  int ShellItem; // ebx
  DWORD v10; // r10d
  __int64 v11; // rax
  CTaskbandPin *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct IShellItem *v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v17[264]; // [rsp+40h] [rbp-C0h] BYREF

  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  ShellItem = -2147467259;
  if ( CPinnedList::_IsLocalHardDisk(this, a3) )
  {
    ShellItem = StringCchCopyW(v17, 0x104uLL, a3);
    if ( ShellItem >= 0 )
    {
      if ( a6 )
        PathGetLongPathName(v17, v17, v10);
      v11 = *(_QWORD *)a2;
      v16[0] = 0LL;
      ShellItem = (*(__int64 (__fastcall **)(struct IApplicationResolver *, unsigned __int16 *, struct IShellItem **, unsigned __int16 **))(v11 + 72))(
                    a2,
                    v17,
                    v16,
                    a5);
      if ( ShellItem >= 0 )
      {
        if ( a4 )
        {
          *a4 = v16[0];
          v16[0] = 0LL;
        }
        SafeRelease<IUpdatableItemSet>((__int64 *)v16);
        goto LABEL_15;
      }
      ShellItem = CTaskbandPin::_GetShellItem(v12, v17, v16);
      if ( ShellItem >= 0 )
      {
        ShellItem = (*(__int64 (__fastcall **)(struct IApplicationResolver *, struct IShellItem *))(*(_QWORD *)a2 + 80LL))(
                      a2,
                      v16[0]);
        if ( ShellItem >= 0 && a4 )
        {
          *a4 = v16[0];
          v16[0] = 0LL;
        }
        SafeRelease<IUpdatableItemSet>((__int64 *)v16);
        if ( ShellItem >= 0 )
        {
          if ( !a5 || (ShellItem = GenerateAppID(v17, 0LL, 0LL, a5), ShellItem >= 0) )
          {
LABEL_15:
            if ( a6 )
              return (unsigned int)_AllocString<CTCoAllocPolicy>(v14, v13, v17, a6);
            return (unsigned int)ShellItem;
          }
          if ( a4 )
            SafeRelease<IUpdatableItemSet>((__int64 *)a4);
        }
      }
    }
  }
  return (unsigned int)ShellItem;
}

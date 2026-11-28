/*
 * XREFs of ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x1803897A8
 * Callers:
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x180389A04 (-_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x18038A0E0 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathGetLongPathName @ 0x1800BA964 (PathGetLongPathName.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x18012B58C (-GenerateAppID@@YAJPEBG00PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x18038997C (-_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x18046427C (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 */

__int64 __fastcall CTaskbandPin::_GetApplication(
        CTaskbandPin *this,
        struct IApplicationResolver *a2,
        char *a3,
        struct IShellItem **a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  int ShellItem; // ebx
  CTaskbandPin *v10; // rcx
  struct IShellItem **v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v16; // [rsp+20h] [rbp-E0h]
  struct IShellItem *v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v18[264]; // [rsp+40h] [rbp-C0h] BYREF

  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  ShellItem = -2147467259;
  if ( CPinnedList::_IsLocalHardDisk(this, (const unsigned __int16 *)a3) )
  {
    ShellItem = StringCchCopyW((char *)v18, 260LL, a3);
    if ( ShellItem >= 0 )
    {
      if ( a6 )
        PathGetLongPathName(v18, v18, 0x104u);
      ShellItem = (*(__int64 (__fastcall **)(struct IApplicationResolver *, WCHAR *, struct IShellItem **, unsigned __int16 **))(*(_QWORD *)a2 + 72LL))(
                    a2,
                    v18,
                    v17,
                    a5);
      if ( ShellItem >= 0 )
      {
        if ( a4 )
        {
          *a4 = v17[0];
          v17[0] = 0LL;
        }
        v11 = v17;
        goto LABEL_24;
      }
      ShellItem = CTaskbandPin::_GetShellItem(v10, v18, v17);
      if ( ShellItem >= 0 )
      {
        ShellItem = (*(__int64 (__fastcall **)(struct IApplicationResolver *, struct IShellItem *))(*(_QWORD *)a2 + 80LL))(
                      a2,
                      v17[0]);
        if ( ShellItem >= 0 && a4 )
        {
          *a4 = v17[0];
          v17[0] = 0LL;
        }
        SafeRelease<IShellItemArray>((__int64 *)v17);
        if ( ShellItem >= 0 )
        {
          if ( !a5 )
            goto LABEL_25;
          ShellItem = GenerateAppID(v18, 0LL, 0LL, (char **)a5);
          if ( ShellItem >= 0 )
          {
LABEL_26:
            if ( a6 )
            {
              v14 = -1LL;
              do
                ++v14;
              while ( v18[v14] );
              return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v13, v12, v18, v14, v16, (char **)a6);
            }
            return (unsigned int)ShellItem;
          }
          if ( !a4 )
          {
LABEL_25:
            if ( ShellItem < 0 )
              return (unsigned int)ShellItem;
            goto LABEL_26;
          }
          v11 = a4;
LABEL_24:
          SafeRelease<IShellItemArray>((__int64 *)v11);
          goto LABEL_25;
        }
      }
    }
  }
  return (unsigned int)ShellItem;
}

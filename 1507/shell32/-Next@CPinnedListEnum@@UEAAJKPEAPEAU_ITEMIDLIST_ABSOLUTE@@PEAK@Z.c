/*
 * XREFs of ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1800EF9E0
 * Callers:
 *     ?Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z @ 0x1800EF560 (-Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1800F7364 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ??$_EnumeratePinnedList@V_lambda_cb384a4b8492c64442f490516193e6d2_@@@CAppResolverCacheBuilder@@AEAAJAEBU_GUID@@V_lambda_cb384a4b8492c64442f490516193e6d2_@@@Z @ 0x1800F86F0 (--$_EnumeratePinnedList@V_lambda_cb384a4b8492c64442f490516193e6d2_@@@CAppResolverCacheBuilder@@A.c)
 *     ??$s_EnumeratePinnedList@V_lambda_857f39ba87d321760a1869d4d2c75342_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_857f39ba87d321760a1869d4d2c75342_@@@Z @ 0x1800FA484 (--$s_EnumeratePinnedList@V_lambda_857f39ba87d321760a1869d4d2c75342_@@@CAppEnumerator@@SAJPEAUIPi.c)
 *     ??$s_EnumeratePinnedList@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@Z @ 0x1800FA9DC (--$s_EnumeratePinnedList@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@CAppEnumerator@@SAJPEAUIPi.c)
 *     ??$s_EnumeratePinnedList@V_lambda_3cca616d4161df3e3f92566853356197_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_3cca616d4161df3e3f92566853356197_@@@Z @ 0x1800FBA50 (--$s_EnumeratePinnedList@V_lambda_3cca616d4161df3e3f92566853356197_@@@CAppEnumerator@@SAJPEAUIPi.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?v_GetPinStreamVersion@CTaskbandPin@@UEAAKXZ @ 0x1800EF400 (-v_GetPinStreamVersion@CTaskbandPin@@UEAAKXZ.c)
 *     ?v_OpenPinRegStream@CTaskbandPin@@UEAAPEAUIStream@@K@Z @ 0x1800EF460 (-v_OpenPinRegStream@CTaskbandPin@@UEAAPEAUIStream@@K@Z.c)
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EFBAC (-_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_OpenPinRegStream@CStartMenuPin@@UEAAPEAUIStream@@K@Z @ 0x1801068D0 (-v_OpenPinRegStream@CStartMenuPin@@UEAAPEAUIStream@@K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPinnedListEnum::Next(
        CPinnedListEnum *this,
        __int64 a2,
        struct _ITEMIDLIST_ABSOLUTE **a3,
        unsigned int *a4)
{
  __int64 result; // rax
  __int64 *v8; // r14
  unsigned int PidlFromStream; // ebx
  struct IStream *(__fastcall *v10)(CTaskbandPin *, DWORD); // rdi
  struct IStream *v11; // rax
  __int64 (__fastcall *v12)(CTaskbandPin *); // rdi
  int PinStreamVersion; // eax
  __int64 v14; // rdi

  if ( a4 )
    *a4 = 0;
  result = *((unsigned int *)this + 6);
  if ( !(_DWORD)result )
  {
    v8 = (__int64 *)((char *)this + 32);
    if ( *((_QWORD *)this + 4) )
      goto LABEL_5;
    v10 = *(struct IStream *(__fastcall **)(CTaskbandPin *, DWORD))(**((_QWORD **)this + 2) + 40LL);
    if ( v10 == CTaskbandPin::v_OpenPinRegStream )
    {
      v11 = CTaskbandPin::v_OpenPinRegStream(*((CTaskbandPin **)this + 2), 0);
    }
    else if ( v10 == CStartMenuPin::v_OpenPinRegStream )
    {
      v11 = CStartMenuPin::v_OpenPinRegStream(*((CStartMenuPin **)this + 2), 0);
    }
    else
    {
      v11 = v10(*((CTaskbandPin **)this + 2), 0LL);
    }
    *v8 = (__int64)v11;
    if ( v11 )
    {
      if ( (unsigned int)SHIsEmptyStream(v11) )
      {
        SafeRelease<IShellItemArray>(v8);
      }
      else
      {
        v12 = *(__int64 (__fastcall **)(CTaskbandPin *))(**((_QWORD **)this + 2) + 64LL);
        if ( v12 == CTaskbandPin::v_GetPinStreamVersion )
          PinStreamVersion = CTaskbandPin::v_GetPinStreamVersion(*((CTaskbandPin **)this + 2));
        else
          PinStreamVersion = v12(*((CTaskbandPin **)this + 2));
        v14 = *((_QWORD *)this + 2);
        *((_DWORD *)this + 11) = PinStreamVersion;
        *((_DWORD *)this + 10) = *((_DWORD *)this + 11) < (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v14 + 80LL))(v14);
      }
    }
    if ( *v8 )
    {
LABEL_5:
      *a3 = 0LL;
      PidlFromStream = CPinnedListEnum::_NextPidlFromStream(this, a3);
    }
    else
    {
      PidlFromStream = 1;
    }
    if ( a4 )
      *a4 = PidlFromStream == 0;
    *((_DWORD *)this + 6) = PidlFromStream;
    if ( PidlFromStream )
      SafeRelease<IShellItemArray>(v8);
    return PidlFromStream;
  }
  return result;
}

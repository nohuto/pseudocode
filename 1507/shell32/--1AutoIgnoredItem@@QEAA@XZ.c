/*
 * XREFs of ??1AutoIgnoredItem@@QEAA@XZ @ 0x1805D08BC
 * Callers:
 *     ?GetGutterHitTarget@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagRECT@@PEAUtagPOINT@@@Z @ 0x1805C6E20 (-GetGutterHitTarget@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagRECT@@PEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UICommittedCellArrayManager@@@?$ComPtr@UICellArrayManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICommittedCellArrayManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805C5B34 (--$As@UICommittedCellArrayManager@@@-$ComPtr@UICellArrayManager@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 */

void __fastcall AutoIgnoredItem::~AutoIgnoredItem(AutoIgnoredItem *this)
{
  __int64 *v1; // r14
  __int64 v3; // rsi
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 8);
  v3 = *((_QWORD *)this + 1);
  if ( !v3 )
    goto LABEL_12;
  if ( *(_DWORD *)this )
  {
    if ( *(_DWORD *)this != 1 )
      goto LABEL_12;
    v8 = 0LL;
    v5 = Microsoft::WRL::ComPtr<ICellArrayManager>::As<ICommittedCellArrayManager>((_QWORD *)this + 1, &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 56LL))(v8, (char *)this + 16);
      if ( v5 >= 0 )
      {
LABEL_11:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
        goto LABEL_12;
      }
      v6 = 660LL;
    }
    else
    {
      v6 = 658LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v6,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_11;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)v3 + 200LL))(*((_QWORD *)this + 1), (char *)this + 16);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      653LL,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
      (const char *)(unsigned int)v4);
LABEL_12:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v1);
}

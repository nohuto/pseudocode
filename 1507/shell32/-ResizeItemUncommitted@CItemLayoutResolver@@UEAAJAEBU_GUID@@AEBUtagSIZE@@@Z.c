/*
 * XREFs of ?ResizeItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagSIZE@@@Z @ 0x1805C8200
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_StartBatchingItemBoundsChangeUpdates@CItemLayoutResolver@@AEAAJXZ @ 0x1805C8D64 (-_StartBatchingItemBoundsChangeUpdates@CItemLayoutResolver@@AEAAJXZ.c)
 *     ?_StopBatchingItemBoundsChangeUpdatesAndNotify@CItemLayoutResolver@@AEAAJXZ @ 0x1805C8DB4 (-_StopBatchingItemBoundsChangeUpdatesAndNotify@CItemLayoutResolver@@AEAAJXZ.c)
 */

__int64 __fastcall CItemLayoutResolver::ResizeItemUncommitted(
        CItemLayoutResolver *this,
        const struct _GUID *a2,
        const struct tagSIZE *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  _QWORD v12[2]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = CItemLayoutResolver::_StartBatchingItemBoundsChangeUpdates(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 216LL))(*((_QWORD *)this + 5));
    v7 = v6;
    if ( v6 >= 0 )
    {
      v9 = *(_QWORD *)this;
      v12[0] = 0LL;
      v12[1] = 0LL;
      v6 = (*(__int64 (__fastcall **)(CItemLayoutResolver *, const struct _GUID *, const struct tagSIZE *, _QWORD *))(v9 + 304))(
             this,
             a2,
             a3,
             v12);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(CItemLayoutResolver *, const struct _GUID *, _QWORD *, __int64))(*(_QWORD *)this + 344LL))(
               this,
               a2,
               v12,
               3LL);
        v7 = v6;
        if ( v6 >= 0 )
        {
          v6 = CItemLayoutResolver::_StopBatchingItemBoundsChangeUpdatesAndNotify(this);
          v7 = v6;
          if ( v6 >= 0 )
            return 0;
          v8 = 279LL;
        }
        else
        {
          v8 = 277LL;
        }
      }
      else
      {
        v8 = 275LL;
      }
    }
    else
    {
      v8 = 271LL;
    }
  }
  else
  {
    v8 = 269LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
    (const char *)(unsigned int)v6);
  v10 = CItemLayoutResolver::_StopBatchingItemBoundsChangeUpdatesAndNotify(this);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      266LL,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
      (const char *)(unsigned int)v10);
  return v7;
}

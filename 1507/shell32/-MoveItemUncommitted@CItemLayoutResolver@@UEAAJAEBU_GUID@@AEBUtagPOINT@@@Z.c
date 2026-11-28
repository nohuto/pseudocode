/*
 * XREFs of ?MoveItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagPOINT@@@Z @ 0x1805C7BB0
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

__int64 __fastcall CItemLayoutResolver::MoveItemUncommitted(
        CItemLayoutResolver *this,
        const struct _GUID *a2,
        const struct tagPOINT *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rdi
  LONG y; // r9d
  int v11; // ecx
  int v12; // r9d
  __int64 v13; // rax
  int v14; // eax
  __int128 v16; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v6 = CItemLayoutResolver::_StartBatchingItemBoundsChangeUpdates(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 216LL))(*((_QWORD *)this + 5));
    v7 = v6;
    if ( v6 >= 0 )
    {
      v9 = *((_QWORD *)this + 5);
      v16 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, __int128 *))(*(_QWORD *)v9 + 112LL))(v9, a2, &v16);
      v7 = v6;
      if ( v6 >= 0 )
      {
        y = a3->y;
        v11 = a3->x - v16;
        DWORD2(v16) += v11;
        v12 = y - DWORD1(v16);
        LODWORD(v16) = v11 + v16;
        v13 = *(_QWORD *)this;
        HIDWORD(v16) += v12;
        DWORD1(v16) += v12;
        v6 = (*(__int64 (__fastcall **)(CItemLayoutResolver *, const struct _GUID *, __int128 *, __int64))(v13 + 344))(
               this,
               a2,
               &v16,
               1LL);
        v7 = v6;
        if ( v6 >= 0 )
        {
          v6 = CItemLayoutResolver::_StopBatchingItemBoundsChangeUpdatesAndNotify(this);
          v7 = v6;
          if ( v6 >= 0 )
            return 0;
          v8 = 222LL;
        }
        else
        {
          v8 = 221LL;
        }
      }
      else
      {
        v8 = 218LL;
      }
    }
    else
    {
      v8 = 215LL;
    }
  }
  else
  {
    v8 = 214LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
    (const char *)(unsigned int)v6);
  v14 = CItemLayoutResolver::_StopBatchingItemBoundsChangeUpdatesAndNotify(this);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      211LL,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
      (const char *)(unsigned int)v14);
  return v7;
}

/*
 * XREFs of ?OnApplicationViewChanged@SwitchItemCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18038A5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1800AF9DC (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_RemoveViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x18038A7BC (-_RemoveViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18038A834 (-_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?_UpdateThumbnailWindow@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x18038A8E0 (-_UpdateThumbnailWindow@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall SwitchItemCollection::OnApplicationViewChanged(
        __int64 a1,
        int (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *),
        int a3)
{
  int updated; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a3 )
  {
    updated = SwitchItemCollection::_AddViewItem((SwitchItemCollection *)(a1 - 136), a2);
    v4 = updated;
    if ( updated < 0 )
    {
      v5 = 68LL;
      goto LABEL_15;
    }
    return v4;
  }
  if ( a3 == 1 )
  {
    updated = SwitchItemCollection::_RemoveViewItem((SwitchItemCollection *)(a1 - 136), (struct IApplicationView *)a2);
    v4 = updated;
    if ( updated < 0 )
    {
      v5 = 71LL;
      goto LABEL_15;
    }
    return v4;
  }
  if ( a3 <= 10 )
    return 0LL;
  if ( a3 > 12 )
  {
    if ( a3 == 13 )
    {
      updated = SwitchItemCollection::_UpdateThumbnailWindow(
                  (SwitchItemCollection *)(a1 - 136),
                  (struct IApplicationView *)a2);
      v4 = updated;
      if ( updated < 0 )
      {
        v5 = 78LL;
LABEL_15:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v5,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
          (const char *)(unsigned int)updated);
        return v4;
      }
      return v4;
    }
    return 0LL;
  }
  updated = SwitchItemCollection::_UpdateShowInSwitchers(
              (SwitchItemCollection *)(a1 - 136),
              (struct IApplicationView *)a2,
              a3 == 11);
  v4 = updated;
  if ( updated < 0 )
  {
    v5 = 75LL;
    goto LABEL_15;
  }
  return v4;
}

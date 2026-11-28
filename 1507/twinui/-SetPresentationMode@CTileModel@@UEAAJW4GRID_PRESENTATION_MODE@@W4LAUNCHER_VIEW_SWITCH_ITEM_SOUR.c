/*
 * XREFs of ?SetPresentationMode@CTileModel@@UEAAJW4GRID_PRESENTATION_MODE@@W4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@@Z @ 0x1801138E0
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?SetValue@CGridSQMRecorder@@UEAAXW4GRID_SQM_PARAMETER@@I@Z @ 0x180112960 (-SetValue@CGridSQMRecorder@@UEAAXW4GRID_SQM_PARAMETER@@I@Z.c)
 *     ?SetEnabled@CGroupShaper@GridGrouping@@QEAAJ_N@Z @ 0x18012423C (-SetEnabled@CGroupShaper@GridGrouping@@QEAAJ_N@Z.c)
 *     ?SetPresentationMode@CTileItemDataSource@@UEAAJW4GRID_PRESENTATION_MODE@@W4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@@Z @ 0x180125280 (-SetPresentationMode@CTileItemDataSource@@UEAAJW4GRID_PRESENTATION_MODE@@W4LAUNCHER_VIEW_SWITCH_.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileModel::SetPresentationMode(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rsi
  void (__fastcall *v7)(CGridSQMRecorder *, int, int); // rbp
  __int64 (__fastcall *v8)(_QWORD, _QWORD, _QWORD); // rbp
  int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // edi
  unsigned int v12; // eax
  unsigned int v14; // edi

  v3 = *(_QWORD *)(a1 + 112);
  if ( v3 )
  {
    v7 = *(void (__fastcall **)(CGridSQMRecorder *, int, int))(*(_QWORD *)v3 + 64LL);
    if ( v7 == CGridSQMRecorder::SetValue )
      CGridSQMRecorder::SetValue(*(CGridSQMRecorder **)(a1 + 112), 0, a2);
    else
      v7(*(CGridSQMRecorder **)(a1 + 112), 0, a2);
  }
  v8 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 88LL);
  if ( v8 == CTileItemDataSource::SetPresentationMode )
    v9 = CTileItemDataSource::SetPresentationMode(*(_QWORD *)(a1 + 80), a2, a3);
  else
    v9 = v8(*(_QWORD *)(a1 + 80), a2, a3);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = a2 - 1;
    if ( v11 )
    {
      v14 = v11 - 1;
      if ( v14 )
      {
        if ( v14 != 1 )
          return v10;
        v12 = GridGrouping::CGroupShaper::SetEnabled(*(GridGrouping::CGroupShaper **)(a1 + 104), 0);
        *(_DWORD *)(a1 + 184) = 0;
        *(_WORD *)(a1 + 225) = 256;
        return v12;
      }
      v12 = GridGrouping::CGroupShaper::SetEnabled(*(GridGrouping::CGroupShaper **)(a1 + 104), 1);
      *(_DWORD *)(a1 + 184) = 1;
    }
    else
    {
      v12 = GridGrouping::CGroupShaper::SetEnabled(*(GridGrouping::CGroupShaper **)(a1 + 104), 0);
      *(_DWORD *)(a1 + 184) = 2;
    }
    *(_WORD *)(a1 + 225) = 1;
    return v12;
  }
  return v10;
}

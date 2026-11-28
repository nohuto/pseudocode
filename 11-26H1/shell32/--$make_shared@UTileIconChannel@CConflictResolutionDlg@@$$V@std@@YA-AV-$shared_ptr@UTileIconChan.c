/*
 * XREFs of ??$make_shared@UTileIconChannel@CConflictResolutionDlg@@$$V@std@@YA?AV?$shared_ptr@UTileIconChannel@CConflictResolutionDlg@@@0@XZ @ 0x1803BD73C
 * Callers:
 *     ?QueueTileIconLoad@CConflictResolutionDlg@@EEAAJHPEAUIShellItem@@UtagSIZE@@@Z @ 0x1803BF730 (-QueueTileIconLoad@CConflictResolutionDlg@@EEAAJHPEAUIShellItem@@UtagSIZE@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<CConflictResolutionDlg::TileIconChannel,>(_QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rdx

  v2 = operator new(0x38uLL);
  v3 = v2;
  if ( v2 )
  {
    *(_OWORD *)v2 = 0LL;
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj2<CConflictResolutionDlg::TileIconChannel>::`vftable';
    *((_QWORD *)v2 + 2) = 0LL;
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 5) = 0LL;
    *((_QWORD *)v2 + 6) = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  a1[1] = v3;
  *a1 = v3 + 4;
  return a1;
}

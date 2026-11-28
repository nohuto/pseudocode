/*
 * XREFs of ?_ScheduleFullRealization@CTileController@@AEAAXXZ @ 0x180115DEC
 * Callers:
 *     ?_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z @ 0x1801154FC (-_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z.c)
 *     ?OnScrolled@CTileController@@UEAAXXZ @ 0x180116F20 (-OnScrolled@CTileController@@UEAAXXZ.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileController::_ScheduleFullRealization(CTileController *this)
{
  int v2; // ecx
  int v3; // eax
  int *v4; // rcx
  int v5; // ecx
  int *v6; // rdx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &Grid_Controller_ScheduleFullRealization_Start,
      *((_DWORD *)this + 66));
  v2 = *((_DWORD *)this + 66);
  v3 = 0;
  if ( !v2 )
    goto LABEL_14;
  if ( v2 == 1 )
  {
    v4 = (int *)*((_QWORD *)this + 23);
    if ( v4 )
      v5 = *v4;
    else
      v5 = 0;
    v6 = (int *)*((_QWORD *)this + 24);
    if ( v6 )
      v3 = *v6;
    if ( v5 != v3 )
    {
LABEL_14:
      *((_DWORD *)this + 128) |= 1u;
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 600LL))(*((_QWORD *)this + 10));
    }
  }
  *((_DWORD *)this + 66) = 2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Grid_Controller_ScheduleFullRealization_Stop, 2);
}

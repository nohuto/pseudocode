/*
 * XREFs of ?_UpdateCustomHitTesting@CGridGroup@@AEAAXXZ @ 0x1802E9C90
 * Callers:
 *     ?NotifyScalingStatusChanged@CGridGroup@@QEAAJW4GRID_SCALING_STATE@@_N1@Z @ 0x1802E7158 (-NotifyScalingStatusChanged@CGridGroup@@QEAAJW4GRID_SCALING_STATE@@_N1@Z.c)
 *     ?OnEvent@CGridGroup@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802E72E0 (-OnEvent@CGridGroup@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@CGridGroup@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802E77B0 (-OnPropertyChanged@CGridGroup@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z @ 0x1802E8374 (-UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetEnabled@CScaledBehavior@@QEAAX_N@Z @ 0x18057ED54 (-SetEnabled@CScaledBehavior@@QEAAX_N@Z.c)
 */

void __fastcall CGridGroup::_UpdateCustomHitTesting(CGridGroup *this)
{
  bool v1; // zf
  bool v3; // dl
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]

  v1 = *((_BYTE *)this + 581) == 0;
  v4 = 0LL;
  if ( v1
    && *((_DWORD *)this + 149)
    && *((_DWORD *)this + 54)
    && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 42) + 592LL))(
         *((_QWORD *)this + 42),
         *((_QWORD *)this + 30),
         0LL,
         &v4) >= 0 )
  {
    v3 = 1;
    LODWORD(v5) = (int)*(float *)&v4;
    DWORD1(v5) = (int)*((float *)&v4 + 1);
    DWORD2(v5) = (int)*((float *)&v4 + 2);
    HIDWORD(v5) = (int)*((float *)&v4 + 3);
    *(_OWORD *)(*((_QWORD *)this + 40) + 32LL) = v5;
  }
  else
  {
    v3 = 0;
  }
  CScaledBehavior::SetEnabled(*((CScaledBehavior **)this + 40), v3);
}

/*
 * XREFs of ?IsFrameWindowForHost@CAllUpViewHost@@UEAA_NPEAUHWND__@@@Z @ 0x180384F80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CAllUpViewHost::IsFrameWindowForHost(CAllUpViewHost *this, HWND a2)
{
  __int64 v3; // rsi
  __int64 v4; // rbp

  v3 = *((_QWORD *)this + 13);
  v4 = v3 + 32LL * *((_QWORD *)this + 14);
  while ( 1 )
  {
    if ( v3 == v4 )
      return 0;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(v3 + 8) + 128LL))(*(_QWORD *)(v3 + 8), a2) )
      break;
    v3 += 32LL;
  }
  return 1;
}

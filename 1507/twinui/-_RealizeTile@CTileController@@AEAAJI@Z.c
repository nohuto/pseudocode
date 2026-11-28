/*
 * XREFs of ?_RealizeTile@CTileController@@AEAAJI@Z @ 0x1805914D4
 * Callers:
 *     _lambda_4032dcdcedce6ccc2bd29f4d43866cb5_::operator() @ 0x18058B094 (_lambda_4032dcdcedce6ccc2bd29f4d43866cb5_--operator().c)
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_UpdateFullyRenderedTiles@CTileController@@AEAAXI@Z @ 0x18059204C (-_UpdateFullyRenderedTiles@CTileController@@AEAAXI@Z.c)
 *     ?_UpdateTile@CTileController@@AEAAJI@Z @ 0x180592140 (-_UpdateTile@CTileController@@AEAAJI@Z.c)
 */

__int64 __fastcall CTileController::_RealizeTile(CTileController *this, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rcx
  int updated; // ebx
  int v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h]
  __int64 v12; // [rsp+40h] [rbp-30h]
  int v13; // [rsp+48h] [rbp-28h]
  int v14; // [rsp+4Ch] [rbp-24h]
  int v15; // [rsp+50h] [rbp-20h]
  int v16; // [rsp+54h] [rbp-1Ch]
  int v17; // [rsp+58h] [rbp-18h]
  int v18; // [rsp+5Ch] [rbp-14h]
  __int64 v19; // [rsp+60h] [rbp-10h]
  LPVOID pv; // [rsp+90h] [rbp+20h] BYREF

  v2 = *((_QWORD *)this + 12);
  pv = 0LL;
  CoTaskMemFree(0LL);
  (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v2 + 32LL))(v2, a2, &pv);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z(v5, &Grid_Controller_RealizeTile_Start, (const wchar_t *)pv);
  v6 = *((_QWORD *)this + 18);
  v10 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v17 = 0;
  v19 = 0LL;
  v15 = -1;
  v16 = -1;
  v14 = 1;
  v18 = 1;
  (*(void (__fastcall **)(__int64, _QWORD, __int64, int *, _QWORD, _QWORD))(*(_QWORD *)v6 + 32LL))(
    v6,
    a2,
    1LL,
    &v10,
    0LL,
    0LL);
  updated = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 10) + 216LL))(*((_QWORD *)this + 10), &v10);
  if ( updated >= 0 && v14 == 2 )
  {
    updated = CTileController::_UpdateTile(this, a2);
    if ( updated >= 0 )
      CTileController::_UpdateFullyRenderedTiles(this, a2);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z(v7, &Grid_Controller_RealizeTile_Stop, (const wchar_t *)pv);
  CoTaskMemFree(pv);
  return (unsigned int)updated;
}

/*
 * XREFs of ?_IsNotificationDelayedTile@CTickle@@AEAAJIPEA_N@Z @ 0x1802F13F4
 * Callers:
 *     _lambda_0889afd09087a3a47949e77dcb79a44b_::operator() @ 0x1802F07F4 (_lambda_0889afd09087a3a47949e77dcb79a44b_--operator().c)
 *     ?UpdateAnimatableTimerDataWithTileID@CTickle@@QEAAJI@Z @ 0x1802F0D4C (-UpdateAnimatableTimerDataWithTileID@CTickle@@QEAAJI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTickle::_IsNotificationDelayedTile(CTickle *this, unsigned int a2, bool *a3)
{
  __int64 v3; // rdi
  __int64 v7; // rdi
  int v8; // ebx
  char v10; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  v3 = *(_QWORD *)this;
  pv = 0LL;
  *a3 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  CoTaskMemFree(pv);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v7 + 32LL))(v7, a2, &pv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, char *))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, pv, &v10);
    if ( v8 >= 0 && (v10 & 0xC) != 0 )
      *a3 = 1;
  }
  CoTaskMemFree(pv);
  return (unsigned int)v8;
}

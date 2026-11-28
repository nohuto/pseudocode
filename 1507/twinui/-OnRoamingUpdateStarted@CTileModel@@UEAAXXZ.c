/*
 * XREFs of ?OnRoamingUpdateStarted@CTileModel@@UEAAXXZ @ 0x1802B56D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileModel::OnRoamingUpdateStarted(CTileModel *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 5);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 120LL))(*((_QWORD *)this + 5));
}

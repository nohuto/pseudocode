/*
 * XREFs of ?OnRoamingUpdateComplete@CTileModel@@UEAAXXZ @ 0x1802B5650
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileModel::OnRoamingUpdateComplete(CTileModel *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 5);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 128LL))(*((_QWORD *)this + 5));
}

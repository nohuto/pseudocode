/*
 * XREFs of ?OnItemInstallHint@CTileModel@@UEAAXXZ @ 0x1802B4F50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetNewAppsCount@CTileModel@@UEAAHXZ @ 0x1802B45E0 (-GetNewAppsCount@CTileModel@@UEAAHXZ.c)
 */

void __fastcall CTileModel::OnItemInstallHint(CTileModel *this)
{
  __int64 *v1; // rsi
  __int64 v2; // rdi
  __int64 NewAppsCount; // rbx

  v1 = (__int64 *)*((_QWORD *)this + 5);
  if ( v1 )
  {
    v2 = *v1;
    NewAppsCount = (unsigned int)CTileModel::GetNewAppsCount((CTileModel *)((char *)this - 24));
    (*(void (__fastcall **)(__int64 *, __int64))(v2 + 152))(v1, NewAppsCount);
  }
}

/*
 * XREFs of ?OnItemDeleteHint@CTileModel@@UEAAXI@Z @ 0x1802B4DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileModel::OnItemDeleteHint(CTileModel *this, unsigned int a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 13);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 64LL))(*((_QWORD *)this + 13), a2);
}

/*
 * XREFs of ?SetItemView@CTileModel@@UEAAJII@Z @ 0x1802B5EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileModel::SetItemView(CTileModel *this, unsigned int a2, unsigned int a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 104LL))(
           *((_QWORD *)this + 10),
           a2,
           a3);
}

/*
 * XREFs of ?OnAppsFolderUpdateHint@CTileModel@@UEAAXXZ @ 0x1802B4B00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileModel::OnAppsFolderUpdateHint(CTileModel *this)
{
  __int64 v1; // rsi

  v1 = *((_QWORD *)this + 13);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 72LL))(*((_QWORD *)this + 13));
  if ( !*((_BYTE *)this + 201) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 144LL))(*((_QWORD *)this + 5));
}

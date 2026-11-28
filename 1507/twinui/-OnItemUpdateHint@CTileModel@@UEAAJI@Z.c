/*
 * XREFs of ?OnItemUpdateHint@CTileModel@@UEAAJI@Z @ 0x1802B4FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 */

__int64 __fastcall CTileModel::OnItemUpdateHint(CTileModel *this, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v2 = *((_QWORD *)this + 13);
  if ( v2 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 64LL))(v2, a2);
  if ( !*((_BYTE *)this + 201) )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 5) + 136LL))(*((_QWORD *)this + 5), a2);
  return CSet<unsigned int>::Add((__int64 *)this + 24, (__int64)&v6);
}

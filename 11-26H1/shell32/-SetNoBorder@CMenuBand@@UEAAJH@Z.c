/*
 * XREFs of ?SetNoBorder@CMenuBand@@UEAAJH@Z @ 0x180556BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::SetNoBorder(CMenuBand *this, int a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 result; // rax

  v2 = *((_QWORD *)this + 11);
  *((_DWORD *)this + 18) = a2;
  if ( v2 )
    *(_DWORD *)(v2 + 32) = a2;
  v3 = *((_QWORD *)this + 12);
  if ( v3 )
    *(_DWORD *)(v3 + 32) = a2;
  v4 = *((_QWORD *)this - 13);
  result = 0LL;
  if ( v4 )
    return IUnknown_QueryServiceExec(v4, &SID_SMenuPopup, &CGID_MENUDESKBAR, 5LL, a2, 0LL, 0LL);
  return result;
}

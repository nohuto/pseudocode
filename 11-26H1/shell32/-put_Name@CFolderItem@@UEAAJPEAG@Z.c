/*
 * XREFs of ?put_Name@CFolderItem@@UEAAJPEAG@Z @ 0x180550A70
 * Callers:
 *     <none>
 * Callees:
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x180181654 (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderItem::put_Name(CFolderItem *this, unsigned __int16 *a2)
{
  int v4; // edi

  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  v4 = CFolderItem::_SecurityCheck(this);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 11) + 104LL) + 96LL))(
           *(_QWORD *)(*((_QWORD *)this + 11) + 104LL),
           *(_QWORD *)(*((_QWORD *)this + 11) + 144LL),
           *((_QWORD *)this + 12));
    if ( v4 >= 0 )
    {
      ILFree(*((LPITEMIDLIST *)this + 12));
      *((_QWORD *)this + 12) = 0LL;
    }
  }
  return (unsigned int)v4;
}

/*
 * XREFs of ?_HandleFSNotifyForDefView@CBriefcaseViewCB@@AEAAJ_JPEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802C9E4C
 * Callers:
 *     ?OnFSNOTIFY@CBriefcaseViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1802C9094 (-OnFSNOTIFY@CBriefcaseViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?_HandleFSNotifyForDefView@CBriefcaseViewCB@@AEAAJ_JPEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802C9E4C (-_HandleFSNotifyForDefView@CBriefcaseViewCB@@AEAAJ_JPEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ILIsParent @ 0x1800C8920 (ILIsParent.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_HandleFSNotifyForDefView@CBriefcaseViewCB@@AEAAJ_JPEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802C9E4C (-_HandleFSNotifyForDefView@CBriefcaseViewCB@@AEAAJ_JPEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CBriefcaseViewCB::_HandleFSNotifyForDefView(CBriefcaseViewCB *this, __int64 a2, LPCITEMIDLIST *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rdx
  struct _ITEMIDLIST_ABSOLUTE **v7; // r8
  __int64 v8; // rdx
  struct _ITEMIDLIST_ABSOLUTE *v10[2]; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  v6 = a2 - 1;
  if ( !v6 || v6 == 0x1FFFF )
  {
    if ( !ILIsParent(*(LPCITEMIDLIST *)(*((_QWORD *)this + 11) + 432LL), *a3, 1) )
    {
      v7 = v10;
      v10[0] = (struct _ITEMIDLIST_ABSOLUTE *)a3[1];
      v8 = 2LL;
      v10[1] = 0LL;
      return (unsigned int)CBriefcaseViewCB::_HandleFSNotifyForDefView(this, v8, v7);
    }
    if ( !ILIsParent(*(LPCITEMIDLIST *)(*((_QWORD *)this + 11) + 432LL), a3[1], 1) )
    {
      v7 = (struct _ITEMIDLIST_ABSOLUTE **)a3;
      v8 = 4LL;
      return (unsigned int)CBriefcaseViewCB::_HandleFSNotifyForDefView(this, v8, v7);
    }
  }
  return v3;
}

/*
 * XREFs of ?_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z
 * Callers:
 *     ?_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z
 *     ?_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFolderCustomize::_GetDesktopIni(CFolderCustomize *this, struct ICachedPrivateProfile **a2)
{
  _QWORD *v2; // rbx
  __int64 result; // rax

  v2 = (_QWORD *)((char *)this + 1112);
  *a2 = 0LL;
  if ( *((_QWORD *)this + 139) )
  {
    return (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct ICachedPrivateProfile **))*v2)(
             *v2,
             &GUID_b57046bc_32e5_428a_9887_19f712b907bf,
             a2);
  }
  result = GetCachedIniForFolder(0LL, *((_QWORD *)this + 3), 0LL, (__int64)this + 1112);
  if ( (int)result >= 0 )
  {
    return (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct ICachedPrivateProfile **))*v2)(
             *v2,
             &GUID_b57046bc_32e5_428a_9887_19f712b907bf,
             a2);
  }
  return result;
}

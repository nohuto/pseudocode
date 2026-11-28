/*
 * XREFs of ?CreateFromIDList@CPinnedListAppEntry@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x1805A2CD4
 * Callers:
 *     sub_1805A2784 @ 0x1805A2784 (sub_1805A2784.c)
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ILClone @ 0x1800C9220 (ILClone.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     sub_1805A2DC0 @ 0x1805A2DC0 (sub_1805A2DC0.c)
 */

__int64 __fastcall CPinnedListAppEntry::CreateFromIDList(
        CPinnedListAppEntry *this,
        const ITEMIDLIST *a2,
        const unsigned __int16 *a3)
{
  LPITEMIDLIST v5; // rax
  void *v6; // rcx
  LPITEMIDLIST v7; // rbx
  int v8; // ebx
  unsigned __int16 v10[264]; // [rsp+30h] [rbp-238h] BYREF

  v5 = ILClone(a2);
  v6 = (void *)*((_QWORD *)this + 22);
  v7 = v5;
  *((_QWORD *)this + 22) = 0LL;
  CoTaskMemFree(v6);
  *((_QWORD *)this + 22) = v7;
  if ( v7 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)this + 19,
           (__int64)a3,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      v8 = SHGetNameAndFlagsW(*((LPCITEMIDLIST *)this + 22), 0x8000u, v10, 0x104u, 0LL);
      if ( v8 >= 0 )
      {
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (LPVOID *)this + 16,
               (__int64)v10,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v8 >= 0 )
          sub_1805A2DC0((struct _GUID *)&UAIID_SHORTCUTS, v10, (CPinnedListAppEntry *)((char *)this + 88));
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}

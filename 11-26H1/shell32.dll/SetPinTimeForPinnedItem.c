/*
 * XREFs of ?SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetPinTimeForPinnedItem(
        const ITEMIDLIST *Src,
        struct _FILETIME *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  struct _ITEMIDLIST_RELATIVE *v5; // rdi
  const struct _HIDDENITEMID *v6; // rcx
  int v8; // eax
  unsigned int v9; // edi
  struct _ITEMIDLIST_ABSOLUTE *v10; // rax
  struct _ITEMIDLIST_RELATIVE *v11; // [rsp+20h] [rbp-30h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-28h] BYREF
  _DWORD v13[2]; // [rsp+30h] [rbp-20h] BYREF
  _FILETIME v14; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a3 = 0LL;
  SystemTimeAsFileTime = 0LL;
  if ( a2 )
  {
    SystemTimeAsFileTime = *a2;
  }
  else
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  }
  if ( ILFindHiddenIDOn(Src, -1091633109) )
  {
    v5 = (struct _ITEMIDLIST_RELATIVE *)ILClone(Src);
    CoTaskMemFree(0LL);
    v11 = v5;
    v6 = ILFindHiddenIDOn((const ITEMIDLIST *)v5, -1091633109);
    if ( !v6 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        54LL,
        (__int64)"shell\\inc\\PinningTimeHelpers.h",
        (const char *)0x80070057LL);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v11);
      return 2147942487LL;
    }
    *((_FILETIME *)v6 + 1) = SystemTimeAsFileTime;
    v11 = 0LL;
    *a3 = v5;
  }
  else
  {
    v13[0] = 16;
    v13[1] = -1091633109;
    v14 = SystemTimeAsFileTime;
    v11 = 0LL;
    v8 = ILCloneWithHiddenID(Src, (const struct _HIDDENITEMID *)v13, &v11);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        64LL,
        (__int64)"shell\\inc\\PinningTimeHelpers.h",
        (const char *)(unsigned int)v8);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v11);
      return v9;
    }
    v10 = v11;
    v11 = 0LL;
    *a3 = v10;
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v11);
  return 0LL;
}

/*
 * XREFs of ?QueryAcceptData@CMVPRichEditOleCallback@@UEAAJPEAUIDataObject@@PEAGKHPEAX@Z @ 0x18043B1A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Release@CMVPTokenData@@UEAAKXZ @ 0x18043B580 (-Release@CMVPTokenData@@UEAAKXZ.c)
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x18043BF3C (-_DropTokens@CMVPEditControl@@AEAAJPEBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPRichEditOleCallback::QueryAcceptData(
        CMVPRichEditOleCallback *this,
        struct IDataObject *a2,
        unsigned __int16 *a3,
        __int64 a4,
        int a5)
{
  __int64 v7; // rcx
  unsigned int v9; // ebx
  char v10; // al
  struct IDataObjectVtbl *lpVtbl; // rax
  CMVPTokenData *v13; // [rsp+20h] [rbp-38h] BYREF

  v7 = *((_QWORD *)this + 1);
  v9 = 1;
  v10 = *(_BYTE *)(v7 + 696);
  if ( (v10 & 2) == 0 )
  {
    *(_BYTE *)(v7 + 696) = v10 | 2;
    if ( *a3
      || (GetWindowLongW(*(HWND *)(*((_QWORD *)this + 1) + 352LL), -16) & 0x800) != 0
      || (lpVtbl = a2->lpVtbl,
          v13 = 0LL,
          ((int (__fastcall *)(struct IDataObject *, GUID *, CMVPTokenData **))lpVtbl->QueryInterface)(
            a2,
            &GUID_04fd7abc_a273_46f6_b416_25c0619d9c54,
            &v13) < 0) )
    {
      v9 = 0;
      *a3 = 13;
    }
    else
    {
      if ( a5 )
        CMVPEditControl::_DropTokens(*((CMVPEditControl **)this + 1));
      CMVPTokenData::Release(v13);
    }
    *(_BYTE *)(*((_QWORD *)this + 1) + 696LL) &= ~2u;
  }
  return v9;
}

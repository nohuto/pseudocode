/*
 * XREFs of ILCompareHiddenStackData @ 0x180514BB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180280E08 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ILCompareHidden @ 0x180514AA0 (ILCompareHidden.c)
 *     ILFindHiddenIDOn @ 0x180514E20 (ILFindHiddenIDOn.c)
 */

__int64 __fastcall ILCompareHiddenStackData(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  unsigned int v6; // r9d
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+30h] [rbp-18h]

  v4 = ILFindHiddenIDOn(a1, 3203334163LL);
  v5 = ILFindHiddenIDOn(a2, 3203334163LL);
  v6 = 0;
  if ( v4 )
  {
    if ( v5 )
    {
      return (unsigned int)ILCompareHidden(a1, a2, 0xBEEF0013);
    }
    else
    {
      v7 = *(_OWORD *)(v4 + 12);
      v11 = *(_DWORD *)(v4 + 28);
      v10 = v7;
      LOBYTE(v6) = (unsigned int)operator==((__int64)&v10, (__int64)&PKEY_Null) == 0;
    }
  }
  else if ( v5 )
  {
    v8 = *(_OWORD *)(v5 + 12);
    v11 = *(_DWORD *)(v5 + 28);
    v10 = v8;
    return (unsigned int)((unsigned int)operator==((__int64)&v10, (__int64)&PKEY_Null) != 0) - 1;
  }
  return v6;
}

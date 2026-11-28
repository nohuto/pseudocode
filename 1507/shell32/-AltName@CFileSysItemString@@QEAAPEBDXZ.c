/*
 * XREFs of ?AltName@CFileSysItemString@@QEAAPEBDXZ @ 0x18043A6F8
 * Callers:
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x1803F96C0 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 *     ?_CompareNames@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@0H@Z @ 0x1803FBD60 (-_CompareNames@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@0H@Z.c)
 *     ?_GetFindDataAllowSimpleHelper@CFileSysItemString@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x18043D284 (-_GetFindDataAllowSimpleHelper@CFileSysItemString@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 * Callees:
 *     ?StringCbLengthA@@YAJPEBD_KPEA_K@Z @ 0x1803F9E80 (-StringCbLengthA@@YAJPEBD_KPEA_K@Z.c)
 *     ?UnalignedStringCbLengthW@@YAJPEFBG_KPEA_K@Z @ 0x1803F9EB4 (-UnalignedStringCbLengthW@@YAJPEFBG_KPEA_K@Z.c)
 */

const char *__fastcall CFileSysItemString::AltName(CFileSysItemString *this)
{
  unsigned int v1; // r8d
  unsigned __int16 *v3; // r9
  int v4; // eax
  unsigned __int16 *v5; // r9
  unsigned int v6; // ecx
  int v7; // eax
  __int64 v9; // r8
  unsigned int v10; // ecx
  unsigned __int64 *v11; // r8

  v1 = 0;
  if ( !*((_QWORD *)this + 74) )
  {
    v3 = (unsigned __int16 *)*((_QWORD *)this + 73);
    if ( (v3[1] & 0x34) == 0x34 )
    {
      v4 = ualstrlenW(v3 + 7);
      v5 = (unsigned __int16 *)*((_QWORD *)this + 73);
      v6 = *v5;
      if ( v6 <= 2 * v4 + 16 )
      {
LABEL_6:
        v1 = 0;
        return (const char *)(v1 + *((_QWORD *)this + 73) + 14LL);
      }
      v7 = UnalignedStringCbLengthW(
             (unsigned __int16 *)((char *)v5 + (unsigned int)(2 * v4 + 2) + 14),
             v6 - (2 * v4 + 2) - 14,
             (unsigned __int64 *)(unsigned int)(2 * v4 + 2));
    }
    else
    {
      v9 = -1LL;
      do
        ++v9;
      while ( *((_BYTE *)v3 + v9 + 14) );
      v10 = *v3;
      v11 = (unsigned __int64 *)(unsigned int)(v9 + 1);
      if ( v10 <= (int)v11 + 14 )
        goto LABEL_6;
      v7 = StringCbLengthA((const char *)v3 + (unsigned int)v11 + 14, v10 - (unsigned int)v11 - 14, v11);
    }
    if ( v7 < 0 )
      goto LABEL_6;
  }
  return (const char *)(v1 + *((_QWORD *)this + 73) + 14LL);
}

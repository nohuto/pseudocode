/*
 * XREFs of IPropertyStore_SetFileTime @ 0x18051A004
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x1803D0768 (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     PropVariantClear_0 @ 0x18013BF52 (PropVariantClear_0.c)
 *     _ConvertTimeHelper @ 0x180546034 (_ConvertTimeHelper.c)
 */

__int64 __fastcall IPropertyStore_SetFileTime(__int64 a1, __int64 a2, __int64 a3, __int16 a4, __int16 a5)
{
  int v6; // ebx
  VARTYPE v7; // ax
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+60h] [rbp+20h] BYREF

  v10 = a3;
  memset(&pvar, 0, sizeof(pvar));
  if ( (unsigned __int8)a5 == 1 )
  {
    v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, ULONG *, _QWORD, _QWORD))ConvertTimeHelper)(
           &v10,
           a4 & 0xFF00 | 1u,
           &pvar.decVal.Lo32,
           a5 & 0xFF00 | 1u,
           *(_QWORD *)&pvar.vt);
    if ( v6 < 0 )
      goto LABEL_9;
    v7 = 64;
    goto LABEL_8;
  }
  if ( (unsigned __int8)a5 != 3 )
  {
    v6 = -2147024809;
    goto LABEL_9;
  }
  v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, ULONG *, _QWORD, _QWORD))ConvertTimeHelper)(
         &v10,
         a4 & 0xFF00 | 1u,
         &pvar.decVal.Lo32,
         a5 & 0xFF00 | 3u,
         *(_QWORD *)&pvar.vt);
  if ( v6 >= 0 )
  {
    v7 = 7;
LABEL_8:
    pvar.vt = v7;
  }
LABEL_9:
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a1 + 48LL))(
           a1,
           &PKEY_DateModified,
           &pvar);
    PropVariantClear_0(&pvar);
  }
  return (unsigned int)v6;
}

/*
 * XREFs of ?_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z @ 0x180464BF0
 * Callers:
 *     ?_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z @ 0x180463EE0 (-_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z.c)
 *     ?_SaveCheckStatus@CRegTreeOptions@@IEAAJPEAXH@Z @ 0x18046513C (-_SaveCheckStatus@CRegTreeOptions@@IEAAJPEAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetDefaultByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAH@Z @ 0x1804632A8 (-GetDefaultByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAH@Z.c)
 *     ?_GetSetByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAHH@Z @ 0x1804640A4 (-_GetSetByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAHH@Z.c)
 *     ?_GetSetByRegKey@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z @ 0x180464178 (-_GetSetByRegKey@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegTreeOptions::_RegGetSetSetting(
        CRegTreeOptions *a1,
        void *a2,
        DWORD *a3,
        unsigned int *a4,
        DWORD *a5,
        int a6)
{
  const WCHAR *v10; // rdx
  DWORD v11; // eax
  unsigned int USValueW; // ebx
  DWORD v13; // eax
  DWORD v15; // eax
  unsigned int pvData; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v18; // [rsp+44h] [rbp-BCh] BYREF
  DWORD v19; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-B4h] BYREF
  DWORD v21; // [rsp+50h] [rbp-B0h] BYREF
  struct _GUID v22; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v23[160]; // [rsp+70h] [rbp-90h] BYREF

  v18 = 0;
  v19 = 160;
  v21 = 4;
  if ( !a6 )
  {
    if ( *((_QWORD *)a1 + 8) )
    {
      pcbData = 4;
      pvData = 0;
      if ( !SHRegQueryUSValueW(a2, L"Id", 0LL, &pvData, &pcbData, 0, 0LL, 0) )
        (*(void (__fastcall **)(_QWORD *, _QWORD))(**((_QWORD **)a1 + 8) + 24LL))(*((_QWORD **)a1 + 8), pvData);
    }
    goto LABEL_5;
  }
  if ( a6 != 2 )
  {
LABEL_5:
    v10 = L"SPIActionGet";
    if ( a6 != 1 )
      v10 = L"SPIActionSet";
    if ( !SHRegQueryUSValueW(a2, v10, 0LL, &v18, &v21, 0, 0LL, 0) )
    {
      v11 = *a5;
      *a5 = 4;
      if ( v11 >= 4 )
      {
        *a3 = 4;
        SHBoolSystemParametersInfo(v18, a4);
        return 0;
      }
      return 234;
    }
    if ( SHRegQueryUSValueW(a2, L"CLSID", 0LL, v23, &v19, 0, 0LL, 0) )
    {
      return (unsigned int)CRegTreeOptions::_GetSetByRegKey((__int64)a1, a2, a3, a4, a5, a6);
    }
    else
    {
      v15 = *a5;
      *a5 = 4;
      if ( v15 < 4 )
        return 234;
      *a3 = 4;
      v22 = 0LL;
      GUIDFromStringW(v23, &v22);
      return (unsigned int)CRegTreeOptions::_GetSetByCLSID(a1, &v22, a4, a6 == 1);
    }
  }
  USValueW = SHRegQueryUSValueW(a2, L"DefaultValue", a3, a4, a5, 0, 0LL, 0);
  if ( USValueW && !SHRegQueryUSValueW(a2, L"CLSID", 0LL, v23, &v19, 0, 0LL, 0) )
  {
    v13 = *a5;
    *a5 = 4;
    if ( v13 < 4 )
      return 234;
    *a3 = 4;
    v22 = 0LL;
    GUIDFromStringW(v23, &v22);
    return (unsigned int)CRegTreeOptions::GetDefaultByCLSID((IUnknown **)a1, &v22, (int *)a4);
  }
  return USValueW;
}

/*
 * XREFs of ?EnumObjects@CNetFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180302460
 * Callers:
 *     ?GetScopeAndSubQueries@CNetFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180303230 (-GetScopeAndSubQueries@CNetFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@P.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumIDList@@@Z @ 0x180301EE8 (-CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumID.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180305858 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolder::EnumObjects(CNetFolder *this, HWND a2, int a3, struct IEnumIDList **a4)
{
  const struct _NETRESOURCEW *v4; // rdi
  unsigned int v9; // r9d
  int v10; // eax
  int v12; // [rsp+30h] [rbp-278h] BYREF
  _BYTE v13[20]; // [rsp+34h] [rbp-274h] BYREF
  __int64 v14; // [rsp+48h] [rbp-260h]
  const unsigned __int16 *Provider; // [rsp+58h] [rbp-250h]
  unsigned __int16 v16[264]; // [rsp+60h] [rbp-248h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  v12 = 0;
  memset_0(v13, 0, 0x2CuLL);
  v10 = *((_DWORD *)this + 34);
  if ( v10 )
  {
    if ( (unsigned int)(v10 - 6) > 1 )
      v14 = *((_QWORD *)this + 16);
    Provider = CNetFolder::_GetProvider((CNetFolder *)((char *)this - 48), 0LL, v16, v9);
    v4 = (const struct _NETRESOURCEW *)&v12;
  }
  return CNetFolderEnum::CreateAndInit((CNetFolder *)((char *)this - 48), a2, a3, v4, a4);
}

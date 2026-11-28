/*
 * XREFs of ?_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z @ 0x180305020
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180302670 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18014A804 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18030440C (-_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180304668 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180305858 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolder::_GetNetResource(
        CNetFolder *this,
        const struct IDNETRESOURCE *a2,
        struct _NETRESOURCEW *a3)
{
  unsigned int v6; // r9d
  unsigned __int16 **v7; // rbx
  unsigned __int64 v8; // rcx
  int v9; // r14d
  DWORD v10; // eax
  unsigned __int16 *v11; // rdi
  __int64 v12; // rax
  unsigned __int16 *v13; // r15
  int v14; // eax
  unsigned __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v17; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v18; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR *v19; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v20[260]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v21[260]; // [rsp+268h] [rbp+168h] BYREF
  unsigned __int16 v22[264]; // [rsp+470h] [rbp+370h] BYREF

  v19 = 0LL;
  v18 = 0LL;
  memset_0(a3, 0, 0x850uLL);
  CNetFolder::_CopyResName(a2, v20);
  CNetFolder::_CopyComment(a2, v21);
  CNetFolder::_GetProvider(this, a2, v22, v6);
  v7 = (unsigned __int16 **)&v18;
  a3->dwType = *((unsigned __int8 *)a2 + 3);
  v8 = 1040LL;
  v9 = 0;
  v10 = *((_BYTE *)a2 + 2) & 0xF;
  v16 = 1040LL;
  a3->dwDisplayType = v10;
  LOBYTE(v10) = *((_BYTE *)a2 + 4);
  v11 = v20;
  a3->dwUsage = v10 & 0xF;
  v17 = (unsigned __int16 *)&a3[1];
  v12 = 0LL;
  do
  {
    if ( *v11 )
    {
      v13 = v17;
      v14 = StringCchCopyExW(v17, v8, &v20[260 * v12], &v17, &v16, 0);
      if ( v14 < 0 )
      {
        if ( v14 == -2147024774 )
          SetLastError(0x7Au);
        v8 = v16;
      }
      else
      {
        v8 = v16;
        *v7 = v13;
        if ( v8 )
        {
          ++v17;
          v16 = --v8;
        }
      }
    }
    ++v9;
    v11 += 260;
    v12 = v9;
    ++v7;
  }
  while ( (unsigned __int64)v9 < 3 );
  *(_OWORD *)&a3->lpRemoteName = v18;
  a3->lpProvider = v19;
  return 0LL;
}

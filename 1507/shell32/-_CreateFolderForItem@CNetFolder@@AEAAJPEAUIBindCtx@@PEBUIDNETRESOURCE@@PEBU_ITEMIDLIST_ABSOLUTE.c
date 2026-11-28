/*
 * XREFs of ?_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE@@2AEBU_GUID@@PEAPEAX@Z @ 0x180304714
 * Callers:
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180301AC0 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800C1D98 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     BindCtx_RegisterObjectParam @ 0x1800C1EF8 (BindCtx_RegisterObjectParam.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180304668 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180305558 (-_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180305858 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?s_CreateAndInit@CNetFolder@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@0HIPEBG1AEBU_GUID@@PEAPEAX@Z @ 0x180307CCC (-s_CreateAndInit@CNetFolder@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@0HIPEBG1AEBU_GUID@@PEAPEAX@Z.c)
 *     CFSFolder_CreateFolder @ 0x180407B9C (CFSFolder_CreateFolder.c)
 */

__int64 __fastcall CNetFolder::_CreateFolderForItem(
        CNetFolder *this,
        struct _GUID *a2,
        const struct IDNETRESOURCE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        struct _GUID *a6,
        void **a7)
{
  char v7; // r15
  unsigned int v12; // r9d
  const struct _ITEMIDLIST_ABSOLUTE *v13; // rax
  unsigned int v14; // r9d
  unsigned int v15; // ebx
  int v16; // edi
  const unsigned __int16 *Provider; // rbx
  unsigned __int16 *v18; // rax
  struct _GUID *v20; // [rsp+48h] [rbp-B8h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v21; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v22[260]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v23[260]; // [rsp+260h] [rbp+160h] BYREF
  int v24; // [rsp+468h] [rbp+368h]
  int v25; // [rsp+46Ch] [rbp+36Ch]
  unsigned __int16 v26[264]; // [rsp+470h] [rbp+370h] BYREF
  unsigned __int16 v27[264]; // [rsp+680h] [rbp+580h] BYREF

  v7 = *((_BYTE *)a3 + 2);
  v20 = a6;
  if ( v7 >= 0 )
  {
    v16 = *((_BYTE *)a3 + 4) & 0x20;
    Provider = CNetFolder::_GetProvider(this, a3, v26, (unsigned int)a4);
    v18 = CNetFolder::_CopyResName(a3, v27);
    return (unsigned int)CNetFolder::s_CreateAndInit(a4, a5, v16, v7 & 0xF, v18, Provider, v20, a7);
  }
  else
  {
    memset_0(v22, 0, 0x418uLL);
    v24 = 16;
    v13 = a4;
    if ( a5 )
      v13 = a5;
    v25 = -1;
    v21 = v13;
    CNetFolder::_GetPathForItem(this, a3, v22, v12);
    CNetFolder::_GetProvider(this, a3, v23, v14);
    v20 = 0LL;
    if ( (*((_BYTE *)a3 + 4) & 0x20) != 0
      && (int)BindCtx_RegisterObjectParam((IBindCtx *)a2, L"Enable Extended DAV Features", 0LL, (LPBC *)&v20) >= 0 )
    {
      a2 = v20;
    }
    v15 = CFSFolder_CreateFolder(a7, a2, a4, &v21, a6, a7);
    SafeRelease<IBindCtx>((CThreadBindCtx **)&v20);
  }
  return v15;
}

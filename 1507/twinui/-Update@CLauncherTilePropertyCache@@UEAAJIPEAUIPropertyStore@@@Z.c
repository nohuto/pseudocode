/*
 * XREFs of ?Update@CLauncherTilePropertyCache@@UEAAJIPEAUIPropertyStore@@@Z @ 0x1800FC440
 * Callers:
 *     ?CreateApplicationTileItemData@@YAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAUIAppIDMap@@PEAUILauncherTilePropertyCache@@W4LAUNCHER_TILE_ITEM_DATA_SOURCE@@PEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1800FD210 (-CreateApplicationTileItemData@@YAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPP.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IULAUNCHER_TILE_PROPERTIES@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x180127630 (-s_LookupEntry@-$CSimpleHashTable@IULAUNCHER_TILE_PROPERTIES@@V-$CDefaultHashPolicy@I@@V-$CDefau.c)
 *     ?_RehashTable@?$CSimpleHashTable@IULAUNCHER_TILE_PROPERTIES@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180127A10 (-_RehashTable@-$CSimpleHashTable@IULAUNCHER_TILE_PROPERTIES@@V-$CDefaultHashPolicy@I@@V-$CDefaul.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLauncherTilePropertyCache::Update(
        CLauncherTilePropertyCache *this,
        int a2,
        struct IPropertyStore *a3)
{
  char *v3; // rbx
  __int64 v4; // rcx
  int v7; // r15d
  int v8; // r12d
  _DWORD *v9; // rax
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int128 v13; // xmm0
  __int64 v14; // rcx
  _DWORD *v15; // rax
  ULONG *v16; // rsi
  __int64 *v17; // rbx
  __int64 v18; // rax
  HRESULT v19; // edi
  VARTYPE vt; // ax
  __int64 v21; // rax
  HRESULT v22; // edi
  VARTYPE v23; // ax
  __int64 v24; // rax
  HRESULT v25; // edi
  VARTYPE v26; // ax
  __int64 v27; // rax
  HRESULT v28; // edi
  char v29; // al
  __int64 v30; // rax
  bool v31; // di
  __int64 v32; // rax
  bool v33; // di
  __int64 v34; // rax
  HRESULT v35; // ebx
  unsigned __int64 v37; // rcx
  BOOL pfRet; // [rsp+20h] [rbp-60h] BYREF
  __int128 v39; // [rsp+28h] [rbp-58h] BYREF
  GUID fmtid; // [rsp+40h] [rbp-40h] BYREF
  DWORD pid; // [rsp+50h] [rbp-30h]
  PROPVARIANT propvarIn; // [rsp+60h] [rbp-20h] BYREF
  ULONG *pulRet; // [rsp+C0h] [rbp+40h] BYREF
  int v44; // [rsp+C8h] [rbp+48h] BYREF
  ULONG v45; // [rsp+D8h] [rbp+58h] BYREF

  v44 = a2;
  v3 = (char *)this + 24;
  v4 = *((_QWORD *)this + 5);
  v7 = 0;
  v8 = 1;
  if ( v4 )
  {
    v9 = (_DWORD *)CSimpleHashTable<unsigned int,LAUNCHER_TILE_PROPERTIES,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                     v4,
                     *((unsigned int *)v3 + 1),
                     &v44);
    if ( *v9 == 1 )
    {
      v16 = v9 + 2;
      goto LABEL_15;
    }
  }
  v10 = 0;
  v39 = 0uLL;
  if ( !*((_QWORD *)v3 + 2) )
  {
    v37 = *((unsigned int *)v3 + 1);
    *((_QWORD *)v3 + 2) = 0LL;
    if ( is_mul_ok(v37, 0x18uLL) )
      v10 = CTLocalAllocPolicy::Alloc((void *)v37, 64, 24 * v37, (void **)v3 + 2);
    else
      v10 = -2147024362;
  }
  if ( v10 < 0 )
    return (unsigned int)v10;
  v11 = *((unsigned int *)v3 + 1);
  if ( *(_DWORD *)v3 > *((_DWORD *)v3 + 1) >> 1 )
  {
    v11 = (unsigned int)(2 * v11 - 1);
  }
  else if ( *((_DWORD *)v3 + 2) <= (unsigned int)v11 >> 2 )
  {
    goto LABEL_7;
  }
  v10 = CSimpleHashTable<unsigned int,LAUNCHER_TILE_PROPERTIES,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
          v3,
          v11);
LABEL_7:
  if ( v10 < 0 )
    return (unsigned int)v10;
  v12 = CSimpleHashTable<unsigned int,LAUNCHER_TILE_PROPERTIES,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
          *((_QWORD *)v3 + 2),
          *((unsigned int *)v3 + 1),
          &v44);
  if ( *(_DWORD *)v12 != 1 )
  {
    if ( *(_DWORD *)v12 == 2 )
      --*((_DWORD *)v3 + 2);
    v13 = v39;
    *(_DWORD *)(v12 + 4) = a2;
    *(_DWORD *)v12 = 1;
    *(_OWORD *)(v12 + 8) = v13;
    ++*(_DWORD *)v3;
    v14 = *((_QWORD *)v3 + 2);
    if ( v14
      && (v15 = (_DWORD *)CSimpleHashTable<unsigned int,LAUNCHER_TILE_PROPERTIES,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                            v14,
                            *((unsigned int *)v3 + 1),
                            &v44),
          *v15 == 1) )
    {
      v16 = v15 + 2;
    }
    else
    {
      v16 = pulRet;
      v7 = -2147319765;
    }
    if ( v7 < 0 )
      return (unsigned int)v7;
LABEL_15:
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v39, a3);
    v17 = (__int64 *)v39;
    *v16 = 0;
    pid = 4;
    propvarIn.vt = 0;
    v18 = *v17;
    fmtid = (GUID)PKEY_Tile_Background;
    v19 = (*(__int64 (__fastcall **)(__int64 *, GUID *, PROPVARIANT *))(v18 + 40))(v17, &fmtid, &propvarIn);
    vt = propvarIn.vt;
    if ( v19 >= 0 )
    {
      if ( !propvarIn.vt )
        v19 = -2147023728;
      if ( v19 >= 0 )
      {
        *v16 = 0;
        if ( vt )
          v19 = PropVariantToUInt32(&propvarIn, v16);
        else
          v19 = -2147023728;
      }
    }
    PropVariantClear(&propvarIn);
    if ( v19 < 0 )
      goto LABEL_74;
    v16[1] = 0;
    pid = 5;
    propvarIn.vt = 0;
    v21 = *v17;
    fmtid = (GUID)PKEY_Tile_Foreground;
    v22 = (*(__int64 (__fastcall **)(__int64 *, GUID *, PROPVARIANT *))(v21 + 40))(v17, &fmtid, &propvarIn);
    v23 = propvarIn.vt;
    if ( v22 >= 0 )
    {
      if ( !propvarIn.vt )
        v22 = -2147023728;
      if ( v22 >= 0 )
      {
        v16[1] = 0;
        if ( v23 )
          v22 = PropVariantToUInt32(&propvarIn, v16 + 1);
        else
          v22 = -2147023728;
      }
    }
    PropVariantClear(&propvarIn);
    if ( v22 < 0 )
    {
LABEL_74:
      *v16 = 15126632;
      v16[1] = 0xFFFFFF;
    }
    *((_BYTE *)v16 + 8) = 0;
    pid = PKEY_AppUserModel_IsDualMode.pid;
    propvarIn.vt = 0;
    v24 = *v17;
    fmtid = PKEY_AppUserModel_IsDualMode.fmtid;
    v25 = (*(__int64 (__fastcall **)(__int64 *, GUID *, PROPVARIANT *))(v24 + 40))(v17, &fmtid, &propvarIn);
    v26 = propvarIn.vt;
    if ( v25 >= 0 )
    {
      if ( !propvarIn.vt )
        v25 = -2147023728;
      if ( v25 >= 0 )
      {
        *((_BYTE *)v16 + 8) = 0;
        pfRet = 0;
        if ( v26 )
        {
          v25 = PropVariantToBoolean(&propvarIn, &pfRet);
          if ( v25 >= 0 )
            *((_BYTE *)v16 + 8) = pfRet;
        }
        else
        {
          v25 = -2147023728;
        }
      }
    }
    PropVariantClear(&propvarIn);
    if ( v25 == -2147023728 )
      *((_BYTE *)v16 + 8) = 0;
    pid = PKEY_AppUserModel_HostEnvironment.pid;
    LODWORD(pulRet) = 0;
    propvarIn.vt = 0;
    v27 = *v17;
    fmtid = PKEY_AppUserModel_HostEnvironment.fmtid;
    v28 = (*(__int64 (__fastcall **)(__int64 *, GUID *, PROPVARIANT *))(v27 + 40))(v17, &fmtid, &propvarIn);
    if ( v28 >= 0 )
    {
      if ( !propvarIn.vt )
        v28 = -2147023728;
      if ( v28 >= 0 )
      {
        LODWORD(pulRet) = 0;
        if ( propvarIn.vt )
          v28 = PropVariantToUInt32(&propvarIn, (ULONG *)&pulRet);
        else
          v28 = -2147023728;
      }
    }
    PropVariantClear(&propvarIn);
    if ( v28 == -2147023728 )
    {
      LODWORD(pulRet) = 0;
    }
    else if ( (_DWORD)pulRet == 1 )
    {
      v29 = 1;
      goto LABEL_47;
    }
    v29 = 0;
LABEL_47:
    *((_BYTE *)v16 + 10) = v29;
    pid = PKEY_AppUserModel_HostEnvironment.pid;
    propvarIn.vt = 0;
    v30 = *v17;
    fmtid = PKEY_AppUserModel_HostEnvironment.fmtid;
    v31 = (*(int (__fastcall **)(__int64 *, GUID *, PROPVARIANT *))(v30 + 40))(v17, &fmtid, &propvarIn) >= 0
       && propvarIn.vt;
    PropVariantClear(&propvarIn);
    *((_BYTE *)v16 + 9) = v31;
    pid = PKEY_AppUserModel_ParentID.pid;
    propvarIn.vt = 0;
    v32 = *v17;
    fmtid = PKEY_AppUserModel_ParentID.fmtid;
    v33 = (*(int (__fastcall **)(__int64 *, GUID *, PROPVARIANT *))(v32 + 40))(v17, &fmtid, &propvarIn) >= 0
       && propvarIn.vt;
    PropVariantClear(&propvarIn);
    *((_BYTE *)v16 + 11) = v33;
    pid = PKEY_Launcher_TileSize.pid;
    v45 = 0;
    propvarIn.vt = 0;
    v34 = *v17;
    fmtid = PKEY_Launcher_TileSize.fmtid;
    v35 = (*(__int64 (__fastcall **)(__int64 *, GUID *, PROPVARIANT *))(v34 + 40))(v17, &fmtid, &propvarIn);
    if ( v35 >= 0 )
    {
      if ( !propvarIn.vt )
        v35 = -2147023728;
      if ( v35 >= 0 )
      {
        v45 = 0;
        if ( propvarIn.vt )
          v35 = PropVariantToUInt32(&propvarIn, &v45);
        else
          v35 = -2147023728;
      }
    }
    PropVariantClear(&propvarIn);
    if ( v35 == -2147023728 )
    {
      v45 = 0;
    }
    else
    {
      if ( v45 == 2 )
      {
        v8 = 2;
        goto LABEL_60;
      }
      if ( v45 == 1 )
        goto LABEL_60;
      v8 = 3;
      if ( v45 == 3 )
        goto LABEL_60;
    }
    v8 = 0;
LABEL_60:
    v16[3] = v8;
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v39);
    return (unsigned int)v7;
  }
  return 2147942487LL;
}

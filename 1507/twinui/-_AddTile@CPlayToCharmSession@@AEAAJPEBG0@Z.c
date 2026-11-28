/*
 * XREFs of ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x18047E7C0
 * Callers:
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18047D200 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180473BBC (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ??0DeviceDisplayItem@@QEAA@PEBU_DEV_OBJECT@@_N@Z @ 0x18047AE9C (--0DeviceDisplayItem@@QEAA@PEBU_DEV_OBJECT@@_N@Z.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18047E654 (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_AddTile(CPlayToCharmSession *this, char *a2, const unsigned __int16 *a3)
{
  DeviceDisplayItem *v5; // rax
  const struct _DEV_OBJECT *v6; // rdx
  DeviceDisplayItem *v7; // rbx
  int ObjectProperties; // edi
  unsigned int v9; // esi
  __int64 v10; // rdx
  char *v11; // r8
  __int64 v12; // rdx
  char *v13; // rcx
  __int64 v14; // rdx
  char *v15; // rax
  unsigned int v17; // [rsp+70h] [rbp+18h]
  __int64 v18; // [rsp+78h] [rbp+20h]

  v17 = (unsigned int)a3;
  v5 = (DeviceDisplayItem *)operator new(0x14C8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v7 = DeviceDisplayItem::DeviceDisplayItem(v5, v6);
  else
    v7 = 0LL;
  if ( !v7 )
    return (unsigned int)-2147024882;
  ObjectProperties = StringCchCopyW((char *)v7 + 16, 260LL, a2);
  if ( ObjectProperties < 0 )
    goto LABEL_36;
  if ( (dword_1807323B0 & 1) == 0 )
  {
    dword_180731F14 = 1;
    dword_1807323B0 |= 1u;
    *(DEVPROPKEY *)byte_180731F00 = DEVPKEY_NAME;
    *(DEVPROPKEY *)byte_180731F20 = DEVPKEY_NAME;
    qword_180731F18 = 0LL;
    xmmword_180731F40 = DEVPKEY_DeviceContainer_GlyphIconPath;
    dword_180731F34 = 0;
    qword_180731F38 = 0LL;
    dword_180731F50 = 123;
    dword_180731F54 = 0;
    qword_180731F58 = 0LL;
  }
  ObjectProperties = DevGetObjectProperties(8LL, a2, 4LL, 3LL);
  if ( ObjectProperties < 0 )
    goto LABEL_36;
  v9 = 0;
  while ( v9 < v17 )
  {
    if ( *(_DWORD *)(v18 + 48LL * v9 + 16) != 10 )
      goto LABEL_40;
    v10 = *(_QWORD *)(v18 + 48LL * v9) - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
    if ( !v10 )
      v10 = *(_QWORD *)(v18 + 48LL * v9 + 8) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
    if ( !v10
      && *(_DWORD *)(v18 + 48LL * v9 + 32) == 18
      && *(_DWORD *)(v18 + 48LL * v9 + 36)
      && (v11 = *(char **)(v18 + 48LL * v9 + 40)) != 0LL )
    {
      v12 = 520LL;
      if ( *(_DWORD *)(v18 + 48LL * v9 + 20) == 1 )
        v13 = (char *)v7 + 2104;
      else
        v13 = (char *)v7 + 1064;
    }
    else
    {
LABEL_40:
      if ( *(_DWORD *)(v18 + 48LL * v9 + 16) != 123 )
        goto LABEL_31;
      v14 = *(_QWORD *)(v18 + 48LL * v9) - DEVPKEY_DeviceContainer_GlyphIconPath;
      if ( !v14 )
        v14 = *(_QWORD *)(v18 + 48LL * v9 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_GlyphIconPath + 1);
      if ( v14 )
        goto LABEL_31;
      if ( *(_DWORD *)(v18 + 48LL * v9 + 32) != 18 )
        goto LABEL_31;
      if ( !*(_DWORD *)(v18 + 48LL * v9 + 36) )
        goto LABEL_31;
      v11 = *(char **)(v18 + 48LL * v9 + 40);
      if ( !v11 )
        goto LABEL_31;
      v13 = (char *)v7 + 536;
      v12 = 260LL;
    }
    ObjectProperties = StringCchCopyW(v13, v12, v11);
LABEL_31:
    ++v9;
    if ( ObjectProperties < 0 )
      break;
  }
  DevFreeObjectProperties(v17, v18);
  if ( ObjectProperties < 0 )
  {
LABEL_36:
    DeviceDisplayItem::Release(v7);
    return (unsigned int)ObjectProperties;
  }
  v15 = (char *)v7 + 2104;
  if ( !*((_WORD *)v7 + 1052) )
    v15 = (char *)v7 + 1064;
  *((_QWORD *)v7 + 132) = v15;
  return (unsigned int)CPlayToCharmSession::_AddTile(this, v7);
}

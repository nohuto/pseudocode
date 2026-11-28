/*
 * XREFs of ?FindLauncherShortcutForAppID@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z @ 0x1800A6034
 * Callers:
 *     ?GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z @ 0x1800123B0 (-GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z.c)
 *     ?FindLauncherShortcutForAppID@CAppResolverDataLayer@@UEAAJPEBGPEAPEAUIShortcutInfo@@@Z @ 0x1800C8210 (-FindLauncherShortcutForAppID@CAppResolverDataLayer@@UEAAJPEBGPEAPEAUIShortcutInfo@@@Z.c)
 * Callees:
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800C67E4 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 */

const struct CCacheShortcut *__fastcall CCacheInstance::FindLauncherShortcutForAppID(
        CCacheInstance *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  int v6; // eax
  int v7; // esi
  int v8; // r14d
  __int64 v9; // rdi
  int v10; // ebp
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // rcx
  const WCHAR *v15; // r8
  int v16; // eax

  v2 = 0LL;
  if ( a2 )
  {
    v5 = *((_QWORD *)this + 4);
    v6 = v5 ? *(_DWORD *)(v5 + 72) : 0;
    if ( v6 > 0 )
    {
      v7 = v6 - 1;
      v8 = 0;
      while ( v8 <= v7 )
      {
        v9 = 0LL;
        v10 = v8 + (v7 - v8) / 2;
        if ( v10 >= 0 )
        {
          v11 = *((_QWORD *)this + 4);
          v12 = v11 ? *(_DWORD *)(v11 + 72) : 0;
          if ( v10 < v12 )
          {
            v13 = *(_DWORD *)(v11 + 68);
            v14 = v13 == -1 ? 0LL : *((_QWORD *)this + 2) + v13;
            if ( *(_DWORD *)(v14 + 4LL * v10) != -1 )
              v9 = *((_QWORD *)this + 2) + *(unsigned int *)(v14 + 4LL * v10);
          }
        }
        if ( *(_DWORD *)(v9 + 44) == -1 )
          v15 = 0LL;
        else
          v15 = (const WCHAR *)(*((_QWORD *)this + 2) + *(unsigned int *)(v9 + 44));
        v16 = CompareStringOrdinal(a2, -1, v15, -1, 1) - 2;
        if ( v16 >= 0 )
        {
          if ( v16 <= 0 )
          {
            if ( !AreImmersiveShortcutsDisabled() || (*(_BYTE *)(v9 + 76) & 4) == 0 )
              return (const struct CCacheShortcut *)v9;
            return (const struct CCacheShortcut *)v2;
          }
          v8 = v10 + 1;
        }
        else
        {
          v7 = v10 - 1;
        }
      }
    }
  }
  return (const struct CCacheShortcut *)v2;
}

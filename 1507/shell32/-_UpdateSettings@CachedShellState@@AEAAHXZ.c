/*
 * XREFs of ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x18009D5D8
 * Callers:
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x180087984 (-Create@CachedShellState@@CAPEAV1@PEAH@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x18009D630 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 * Callees:
 *     IsProcessAnExplorer @ 0x18002EB50 (IsProcessAnExplorer.c)
 *     ?_Restrict@CachedShellState@@AEAAXXZ @ 0x18009CC9C (-_Restrict@CachedShellState@@AEAAXXZ.c)
 *     ?_GetAdvancedSettings@CachedShellState@@AEAAXXZ @ 0x18009D0E0 (-_GetAdvancedSettings@CachedShellState@@AEAAXXZ.c)
 */

__int64 __fastcall CachedShellState::_UpdateSettings(CachedShellState *this)
{
  _DWORD *v1; // rax
  unsigned int v3; // edi
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  _DWORD *v11; // rax
  __int64 v12; // rax

  v1 = (_DWORD *)*((_QWORD *)this + 1);
  if ( *v1 < 0x24u || v1[6] < 0x13u )
  {
    v5 = 0;
    if ( *v1 >= 0x18u )
    {
      if ( *v1 < 0x1Cu )
        v1[6] = 1;
    }
    else
    {
      v1[6] = 0;
    }
    v6 = *((_QWORD *)this + 1);
    if ( !*(_DWORD *)(v6 + 24) )
      *(_DWORD *)(v6 + 20) = 1;
    v7 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v7 + 24) < 9u )
    {
      *(_DWORD *)(v7 + 4) |= 0x20u;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 0x800u;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 0x2000u;
      v8 = *((_QWORD *)this + 1);
      if ( *(_DWORD *)(v8 + 24) == 1 )
      {
        *(_DWORD *)(v8 + 4) |= 0x10u;
        *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 8u;
      }
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 4u;
    }
    v9 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v9 + 24) < 0xDu )
    {
      if ( !*(_DWORD *)(v9 + 24) )
        *(_DWORD *)(v9 + 4) |= 0x10u;
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) |= 2u;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 1) + 24LL) < 0x12u )
    {
      LOBYTE(v5) = GetSystemMetrics(86) != 0;
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^ (8 * v5)) & 8;
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) |= 0x20u;
    }
    v10 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v10 + 24) < 0x13u )
      *(_DWORD *)(v10 + 32) |= 0x40u;
    v11 = (_DWORD *)*((_QWORD *)this + 1);
    if ( *v11 < 0x24u )
      *v11 = 36;
    v12 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v12 + 24) < 0x13u )
      *(_DWORD *)(v12 + 24) = 19;
    v3 = IsProcessAnExplorer();
  }
  else
  {
    v3 = 0;
  }
  CachedShellState::_Restrict(this);
  CachedShellState::_GetAdvancedSettings(this);
  *(_DWORD *)this = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  return v3;
}

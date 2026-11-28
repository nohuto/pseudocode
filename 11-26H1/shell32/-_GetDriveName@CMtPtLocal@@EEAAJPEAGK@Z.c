/*
 * XREFs of ?_GetDriveName@CMtPtLocal@@EEAAJPEAGK@Z @ 0x1805A59C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::_GetDriveName(CMtPtLocal *this, LPWSTR lpBuffer, UINT cchBufferMax)
{
  const WCHAR *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  UINT v9; // r10d

  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this) && CMtPtLocal::CanUseVolume(this) )
  {
    v6 = *(const WCHAR **)(*((_QWORD *)this + 72) + 176LL);
    if ( v6 )
    {
      if ( SHLoadIndirectString(v6, lpBuffer, cchBufferMax, 0LL) >= 0 )
        return 0LL;
      *lpBuffer = 0;
    }
  }
  v7 = *((_QWORD *)this + 72);
  if ( !v7 || *(_DWORD *)(v7 + 36) != 16 )
    goto LABEL_14;
  *lpBuffer = 0;
  v8 = 0LL;
  v9 = 9317;
  while ( (unsigned int)v8 < 0xE )
  {
    if ( (*(_DWORD *)(*((_QWORD *)this + 72) + 40LL) & dword_1806542F0[3 * v8]) == dword_1806542F0[3 * v8] )
    {
      v9 = dword_1806542F0[3 * v8 + 2];
      if ( !v9 )
        goto LABEL_14;
      break;
    }
    v8 = (unsigned int)(v8 + 1);
  }
  if ( !LoadStringW(g_hinst, v9, lpBuffer, cchBufferMax) )
  {
LABEL_14:
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this) )
      LoadStringW(g_hinst, 0x2403u, lpBuffer, cchBufferMax);
    else
      (*(void (__fastcall **)(CMtPtLocal *, LPWSTR, _QWORD))(*(_QWORD *)this + 168LL))(this, lpBuffer, cchBufferMax);
  }
  return 0LL;
}

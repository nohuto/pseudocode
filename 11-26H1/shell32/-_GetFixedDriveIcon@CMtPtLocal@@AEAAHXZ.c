/*
 * XREFs of ?_GetFixedDriveIcon@CMtPtLocal@@AEAAHXZ @ 0x1805A5B94
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1800D5C40 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::_GetFixedDriveIcon(CMtPtLocal *this)
{
  __int64 v2; // rdx
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  __int64 v8; // rax
  int v9; // ecx

  v2 = *(unsigned int *)(*((_QWORD *)this + 72) + 32LL);
  LOBYTE(v2) = -(v2 & 0x40);
  v3 = (_BYTE)v2 != 0 ? 107 : 8;
  v4 = (*(__int64 (__fastcall **)(CMtPtLocal *, __int64))(*(_QWORD *)this + 304LL))(this, v2) - 1;
  if ( !v4 )
    return (*(_BYTE *)(*((_QWORD *)this + 72) + 32LL) & 0x40) != 0 ? 167 : 164;
  v5 = v4 - 2;
  if ( !v5 )
    return (*(_BYTE *)(*((_QWORD *)this + 72) + 32LL) & 0x40) != 0 ? 167 : 164;
  v6 = v5 - 2;
  if ( !v6 )
    goto LABEL_6;
  v7 = v6 - 1;
  if ( !v7 )
    return 165;
  if ( v7 == 2 )
  {
LABEL_6:
    v8 = *((_QWORD *)this + 72);
    if ( v8 )
    {
      v9 = *(_DWORD *)(v8 + 76) & 0x20;
      if ( (*(_BYTE *)(v8 + 32) & 0x40) != 0 )
      {
        if ( !v9 || (*(_DWORD *)(v8 + 80) & 0x200) != 0 )
          return 168;
        return v3;
      }
      if ( !v9 )
        return 166;
      if ( (*(_DWORD *)(v8 + 80) & 0x300) == 0 )
        return v3;
    }
    if ( (*(_BYTE *)(v8 + 32) & 0x40) != 0 )
      return 168;
    return 166;
  }
  return v3;
}

/*
 * XREFs of ?_ValidateData@CDisplayData@@AEAAXXZ @ 0x1800D11E0
 * Callers:
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800CBBC8 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 *     ?_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800CD640 (-_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_AttemptLoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800CE1C4 (-_AttemptLoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ.c)
 * Callees:
 *     ?_FindViewIndexFromPathIndex@CDisplayData@@AEAAHH@Z @ 0x1800CED00 (-_FindViewIndexFromPathIndex@CDisplayData@@AEAAHH@Z.c)
 */

void __fastcall CDisplayData::_ValidateData(CDisplayData *this)
{
  int v1; // esi
  __int64 v3; // rbx
  __int64 v4; // rcx
  int ViewIndexFromPathIndex; // eax
  int v6; // edx
  __int64 v7; // r8
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // r9

  v1 = 0;
  if ( *((int *)this + 6) > 0 )
  {
    v3 = 0LL;
    do
    {
      v4 = *((_QWORD *)this + 7);
      if ( (*(_BYTE *)(v3 + v4 + 68) & 1) != 0 )
      {
        if ( *(_WORD *)(v3 + v4 + 14) != 0xFFFF )
        {
          v6 = *(_DWORD *)(v3 + v4 + 32);
          if ( (unsigned __int16)v6 != 0xFFFF )
          {
            v7 = *((_QWORD *)this + 8);
            v8 = (unsigned __int64)*(unsigned __int16 *)(v3 + v4 + 14) << 6;
            v9 = (unsigned __int64)(unsigned __int16)v6 << 6;
            if ( *(_DWORD *)(v9 + v7 + 16) != *(_DWORD *)(v8 + v7 + 16)
              || *(_DWORD *)(v9 + v7 + 20) != *(_DWORD *)(v8 + v7 + 20) )
            {
              *(_DWORD *)(v3 + v4 + 32) = v6 | 0xFFFF;
            }
          }
          goto LABEL_13;
        }
        ViewIndexFromPathIndex = CDisplayData::_FindViewIndexFromPathIndex(this, v1);
        if ( ViewIndexFromPathIndex >= 0 )
          *(_WORD *)(v3 + *((_QWORD *)this + 7) + 12) = ViewIndexFromPathIndex;
      }
      else
      {
        *(_DWORD *)(v3 + v4 + 12) |= 0xFFFF0000;
      }
      *(_DWORD *)(v3 + *((_QWORD *)this + 7) + 32) |= 0xFFFF0000;
      *(_DWORD *)(v3 + *((_QWORD *)this + 7) + 32) |= 0xFFFFu;
LABEL_13:
      ++v1;
      v3 += 72LL;
    }
    while ( v1 < *((_DWORD *)this + 6) );
  }
}

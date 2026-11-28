/*
 * XREFs of EEL_GetExtension @ 0x14011F3DC
 * Callers:
 *     EdpEnforcementLog_FileAccessDenied @ 0x14011E734 (EdpEnforcementLog_FileAccessDenied.c)
 * Callees:
 *     <none>
 */

void __fastcall EEL_GetExtension(__int64 a1, __int64 a2)
{
  __int16 v2; // r8
  unsigned __int16 i; // r9
  __int64 v4; // r10
  __int16 v5; // ax
  __int16 v6; // r8

  *(_QWORD *)(a2 + 8) = 0LL;
  *(_WORD *)a2 = 0;
  v2 = *(_WORD *)a1 >> 1;
  if ( v2 )
  {
    for ( i = v2 - 1; i; --i )
    {
      v4 = *(_QWORD *)(a1 + 8);
      v5 = *(_WORD *)(v4 + 2LL * i);
      switch ( v5 )
      {
        case '.':
          v6 = 2 * (v2 - i) - 2;
          *(_QWORD *)(a2 + 8) = v4 + 2 + 2LL * i;
          *(_WORD *)(a2 + 2) = v6;
          *(_WORD *)a2 = v6;
          return;
        case ':':
          v2 = i + 1;
          break;
        case '\\':
          return;
      }
    }
  }
}

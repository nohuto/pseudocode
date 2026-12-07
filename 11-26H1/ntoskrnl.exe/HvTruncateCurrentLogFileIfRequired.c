/*
 * XREFs of HvTruncateCurrentLogFileIfRequired
 * Callers:
 *     CmpFlushHive
 * Callees:
 *     CmpDoFileSetSizeEx
 *     HvGetEffectiveLogSizeCapForHive
 *     HvpLogTypeToLogArrayIndex
 */

void __fastcall HvTruncateCurrentLogFileIfRequired(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  unsigned int *v3; // r11
  unsigned __int64 v4; // rdi
  __int64 v5; // r11
  unsigned __int64 v6; // r8

  if ( (*(_DWORD *)(a1 + 160) & 0x8001) == 0 )
  {
    v1 = *(unsigned int *)(a1 + 168);
    if ( (_DWORD)v1 )
    {
      if ( *(_QWORD *)(a1 + 8 * v1 + 1544) )
      {
        LOBYTE(v2) = HvpLogTypeToLogArrayIndex(v1);
        v4 = *(_QWORD *)&v3[2 * v2 + 454];
        if ( v4 > (unsigned int)HvGetEffectiveLogSizeCapForHive(v3) )
        {
          v6 = *(unsigned int *)(v5 + 180);
          if ( v4 > v6 )
          {
            CmpDoFileSetSizeEx(v5, v1, v6, 0);
          }
        }
      }
    }
  }
}

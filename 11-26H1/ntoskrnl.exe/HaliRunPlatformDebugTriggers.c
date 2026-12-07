/*
 * XREFs of HaliRunPlatformDebugTriggers
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

void __fastcall HaliRunPlatformDebugTriggers(char a1)
{
  __int64 v1; // rdi
  unsigned int v3; // ebx
  __int64 v4; // rsi
  __int64 v5; // r15

  v1 = PdttTable;
  if ( PdttTable )
  {
    v3 = 0;
    if ( *(_BYTE *)(PdttTable + 36) )
    {
      do
      {
        v4 = 136LL * v3;
        if ( (*(_BYTE *)(*(_QWORD *)(v4 + qword_140E10F20) + 1LL) & 1) != 0 && !a1 && v4 + qword_140E10F20 + 8 )
        {
          v5 = *(_QWORD *)(v4 + qword_140E10F20 + 64);
          if ( (int)guard_dispatch_icall_no_overrides(v5) < 0 )
          {
            return;
          }
          guard_dispatch_icall_no_overrides(v5, 0LL);
        }
        ++v3;
      }
      while ( v3 < *(unsigned __int8 *)(v1 + 36) );
    }
  }
}

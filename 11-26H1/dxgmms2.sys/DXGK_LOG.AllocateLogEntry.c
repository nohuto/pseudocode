/*
 * XREFs of ?AllocateLogEntry@DXGK_LOG@@AEAAPEAUDXGK_LOG_ENTRY@@II@Z
 * Callers:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?AllocateLogEntry@DXGK_LOG@@AEAAPEAUDXGK_LOG_ENTRY@@II@Z
 * Callees:
 *     ?AllocateLogEntry@DXGK_LOG@@AEAAPEAUDXGK_LOG_ENTRY@@II@Z
 */

LARGE_INTEGER *__fastcall DXGK_LOG::AllocateLogEntry(DXGK_LOG *this, char a2, unsigned __int32 a3)
{
  unsigned __int32 v5; // ecx
  unsigned __int32 v6; // edx
  int v7; // ebx
  unsigned __int32 v8; // ebp
  LARGE_INTEGER *v9; // rdi
  LARGE_INTEGER *result; // rax
  struct DXGK_LOG_ENTRY *LogEntry; // rax

  v5 = *((_DWORD *)this + 2);
  if ( a3 > v5 )
  {
    LogEntry = DXGK_LOG::AllocateLogEntry(this, a2, 0x18u);
    *((_DWORD *)LogEntry + 4) |= 0x40u;
    return 0LL;
  }
  else
  {
    v6 = v5 - 1;
    v7 = *((_DWORD *)this + 3);
    v8 = v7 + a3;
    if ( a3 + ((v5 - 1) & v7) > v5 )
    {
      v7 = v8 & ~v6;
      v8 = v7 + a3;
    }
    v9 = (LARGE_INTEGER *)(*(_QWORD *)this + (v7 & v6));
    v9[1].LowPart = *((_DWORD *)this + 4);
    v9[2].LowPart = a2 & 0x3F;
    v9[1].HighPart = a3;
    KeQuerySystemTimePrecise(v9);
    result = v9;
    *((_DWORD *)this + 4) = v7;
    *((_DWORD *)this + 3) = v8;
  }
  return result;
}

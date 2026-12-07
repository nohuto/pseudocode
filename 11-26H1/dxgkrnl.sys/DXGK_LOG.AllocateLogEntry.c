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
  unsigned __int32 v3; // edi
  struct DXGK_LOG_ENTRY *LogEntry; // rax
  LARGE_INTEGER *result; // rax
  int v7; // ecx
  unsigned __int32 v8; // r9d
  unsigned __int32 v9; // ebp
  int v10; // edi
  LARGE_INTEGER *v11; // rbx

  v3 = *((_DWORD *)this + 2);
  if ( a3 <= v3 )
  {
    v7 = *((_DWORD *)this + 3);
    v8 = v3 - 1;
    v9 = v7 + a3;
    if ( a3 + (v7 & (v3 - 1)) <= v3 )
    {
      v10 = v7;
    }
    else
    {
      v10 = v9 & -v3;
      v9 = v10 + a3;
    }
    v11 = (LARGE_INTEGER *)(*(_QWORD *)this + (v10 & v8));
    v11[1].LowPart = *((_DWORD *)this + 4);
    v11[2].LowPart = a2 & 0x3F;
    v11[1].HighPart = a3;
    KeQuerySystemTimePrecise(v11);
    result = v11;
    *((_DWORD *)this + 4) = v10;
    *((_DWORD *)this + 3) = v9;
  }
  else
  {
    LogEntry = DXGK_LOG::AllocateLogEntry(this, a2, 0x18u);
    *((_DWORD *)LogEntry + 4) |= 0x40u;
    return 0LL;
  }
  return result;
}

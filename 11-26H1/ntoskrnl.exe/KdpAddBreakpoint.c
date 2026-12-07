/*
 * XREFs of KdpAddBreakpoint
 * Callers:
 *     KdpWriteBreakpoint
 *     KdpWriteBreakPointEx
 *     KdpWriteCustomBreakpoint
 * Callees:
 *     KdpCopyCodeStream
 *     KdpInsertBreakpoint
 */

__int64 __fastcall KdpAddBreakpoint(unsigned __int64 a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  char *v8; // rbx
  __int64 i; // rcx
  int v10; // eax
  int v12; // eax
  char v13; // si
  int inserted; // eax
  _QWORD v15[9]; // [rsp+20h] [rbp-48h] BYREF

  v15[0] = 0LL;
  if ( ((unsigned __int8)(a3 - 1) & a3) != 0 || a1 >= 0xFFFF800000000000uLL && (a2 != 204 || a3 != 1 || a4) )
  {
    return 0LL;
  }
  v8 = 0LL;
  ++KdpBreakpointChangeCount;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 0x20 )
    {
      if ( !v8 )
      {
        return 0LL;
      }
      v12 = KdpCopyCodeStream(a1 & ~(unsigned __int64)a4, (__int64)v15, a3, 4);
      *(_QWORD *)v8 = a1;
      v8[36] = a3;
      v8[37] = a4;
      *((_QWORD *)v8 + 2) = a2;
      if ( v12 < 0 )
      {
        *((_QWORD *)v8 + 1) = KeGetCurrentThread()->ApcState.Process;
        *((_DWORD *)v8 + 8) = 3;
        return (unsigned int)((v8 - (char *)&KdpBreakpointTable) / 40) + 1;
      }
      *((_QWORD *)v8 + 3) = v15[0];
      v13 = KdpOweBreakpoint;
      *((_QWORD *)v8 + 1) = KeGetCurrentThread()->ApcState.Process;
      inserted = KdpInsertBreakpoint((__int64)v8, v15);
      if ( inserted )
      {
        *((_DWORD *)v8 + 8) = inserted;
        return (unsigned int)((v8 - (char *)&KdpBreakpointTable) / 40) + 1;
      }
      KdpOweBreakpoint = v13;
      return 0LL;
    }
    v10 = *((_DWORD *)&KdpBreakpointTable + 10 * i + 8);
    if ( (v10 & 1) != 0 && *((_QWORD *)&KdpBreakpointTable + 5 * i) == a1 )
    {
      break;
    }
    if ( !v8 && !v10 )
    {
      v8 = (char *)&KdpBreakpointTable + 40 * i;
    }
  }
  if ( (v10 & 8) == 0 )
  {
    return 0LL;
  }
  *((_DWORD *)&KdpBreakpointTable + 10 * i + 8) = v10 & 0xFFFFFFF7;
  return (unsigned int)(i + 1);
}

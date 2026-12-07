/*
 * XREFs of HalpChannelPowerRequest
 * Callers:
 *     HaliQuerySystemInformation
 *     HaliSetSystemInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpStartPccCommand
 */

__int64 __fastcall HalpChannelPowerRequest(__int64 a1, int a2, _DWORD *a3)
{
  int started; // ecx
  unsigned int v6; // edx
  int v7; // ecx
  unsigned int i; // eax
  int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rax

  if ( a2 != 24 )
  {
    return (unsigned int)-1073741820;
  }
  v6 = *(_DWORD *)(a1 + 16);
  v7 = *(_DWORD *)(a1 + 4);
  if ( v7 == 2 )
  {
    if ( v6 >= 2 )
    {
      return (unsigned int)-1073741808;
    }
  }
  else if ( ((v7 - 1) & 0xFFFFFFFC) != 0 )
  {
    return (unsigned int)-1073741808;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= HalpChannelMemoryRangeCount )
    {
      return (unsigned int)-1073741275;
    }
    if ( *((_WORD *)HalpChannelMemoryRanges + 8 * i + 5) == *(_WORD *)a1
      && *((_WORD *)HalpChannelMemoryRanges + 8 * i + 6) == *(_WORD *)(a1 + 2) )
    {
      break;
    }
  }
  if ( v7 == 2 )
  {
    if ( v6 == 1 )
    {
      v6 = *((unsigned __int8 *)HalpChannelMemoryRanges + 16 * i + 15);
    }
    *(_QWORD *)(a1 + 16) = v6;
  }
  v10 = *((unsigned __int16 *)HalpChannelMemoryRanges + 8 * i + 4);
  started = HalpStartPccCommand();
  if ( started >= 0 )
  {
    *(_DWORD *)(qword_140F88C80 + 12) = v10;
    *(_DWORD *)qword_140F88C80 = *(_DWORD *)(a1 + 4);
    if ( *(_DWORD *)(a1 + 4) == 2 )
    {
      *(_DWORD *)(qword_140F88C80 + 8) = *(_DWORD *)(a1 + 16);
    }
    LOBYTE(v11) = 3;
    started = guard_dispatch_icall_no_overrides(*((__int64 *)&xmmword_140F88C30 + 1), v11);
    if ( started >= 0 )
    {
      v12 = qword_140F88C80;
      *(_DWORD *)(a1 + 8) = *(_DWORD *)(qword_140F88C80 + 4);
      v13 = *(_DWORD *)(a1 + 4);
      switch ( v13 )
      {
        case 2:
          goto LABEL_29;
        case 1:
          v14 = *(_DWORD *)(v12 + 8) != 0;
          break;
        case 3:
          v14 = *(_QWORD *)(v12 + 24);
          break;
        case 4:
          v14 = *(_QWORD *)(v12 + 16);
          break;
        default:
          goto LABEL_29;
      }
      *(_QWORD *)(a1 + 16) = v14;
LABEL_29:
      if ( a3 )
      {
        *a3 = 24;
      }
    }
  }
  return (unsigned int)started;
}

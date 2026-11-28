/*
 * XREFs of USBPORT_ComputeRootHubDeviceCaps @ 0x180036464
 * Callers:
 *     USBPORT_CreateRootHubPdo @ 0x180039F64 (USBPORT_CreateRootHubPdo.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_GetHcPowerState @ 0x180036F90 (USBPORT_GetHcPowerState.c)
 */

__int64 __fastcall USBPORT_ComputeRootHubDeviceCaps(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  ULONG_PTR v5; // rbx
  _DWORD *v6; // r14
  int v7; // ebp
  unsigned int v8; // eax
  int i; // esi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = *(_QWORD *)(a2 + 64);
  USBPORT_AssertSig(v5, *(_DWORD *)v5, 0x4F445052u);
  v6 = (_DWORD *)(v5 + 468);
  *(_OWORD *)(v5 + 444) = *(_OWORD *)(v2 + 444);
  *(_OWORD *)(v5 + 460) = *(_OWORD *)(v2 + 460);
  *(_OWORD *)(v5 + 476) = *(_OWORD *)(v2 + 476);
  *(_OWORD *)(v5 + 492) = *(_OWORD *)(v2 + 492);
  v7 = *(_DWORD *)(v5 + 488);
  v8 = *(_DWORD *)(v5 + 448) & 0xFFFFC3AC | 0x1402;
  *(_DWORD *)(v5 + 452) = 0;
  *(_DWORD *)(v5 + 448) = v8;
  *(_DWORD *)(v5 + 492) = 3;
  if ( !v7 )
    v7 = 1;
  *(_DWORD *)(v5 + 488) = v7;
  for ( i = 2; i <= 5; ++i )
  {
    result = USBPORT_GetHcPowerState(a1, v2 + 1704, (unsigned int)i);
    if ( result )
    {
      result = *(unsigned int *)(result + 8);
      if ( (_DWORD)result )
      {
        result = (unsigned int)(result - 1);
        if ( !(_DWORD)result || (result = (unsigned int)(result - 1), (unsigned int)result <= 1) )
          *v6 = 4;
      }
      else
      {
        *v6 = 3;
        if ( v7 == 6 )
          *(_DWORD *)(v5 + 488) = i;
      }
    }
    ++v6;
  }
  if ( *(_DWORD *)(v5 + 476) != 3 || *(_DWORD *)(v5 + 480) == 3 )
  {
    *(_DWORD *)(v2 + 1676) &= ~0x80u;
  }
  else
  {
    *(_DWORD *)(v5 + 480) = 3;
    *(_DWORD *)(v5 + 488) = 5;
    *(_DWORD *)(v2 + 1676) |= 0x80u;
  }
  return result;
}

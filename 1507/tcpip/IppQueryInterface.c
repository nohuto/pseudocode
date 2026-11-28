/*
 * XREFs of IppQueryInterface @ 0x1C0089E54
 * Callers:
 *     IpNlpQueryInterface @ 0x1C0068FC0 (IpNlpQueryInterface.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C0089C84 (IppNotifyInterfaceChangeToNlClients.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppQueryInterface(__int64 a1, __int64 a2)
{
  int v2; // r9d
  int v3; // eax
  unsigned int v4; // ecx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 368);
  if ( v2 )
    *(_DWORD *)a2 = v2 - *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 42LL);
  else
    *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = a1 + 816;
  *(_QWORD *)(a2 + 24) = a1 + 832;
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 40);
  *(_BYTE *)(a2 + 8) = (*(_BYTE *)(a1 + 392) & 0x10) != 0;
  *(_BYTE *)(a2 + 9) = (*(_BYTE *)(a1 + 392) & 0x40) != 0;
  v3 = -1;
  v4 = *(_DWORD *)(a1 + 436);
  if ( v4 != -1 )
    v3 = v4 >> 1;
  result = (unsigned int)(1000 * v3);
  *(_DWORD *)(a2 + 4) = result;
  return result;
}

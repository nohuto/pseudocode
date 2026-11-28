/*
 * XREFs of OlmUpdateTcpInterfaceParameters @ 0x1C009A8F4
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C0099968 (OlmNotifyAddInterface.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C0124E14 (OlmSetTcpInterfaceParametersByLuid.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmUpdateTcpInterfaceParameters(__int64 a1, __int16 *a2)
{
  __int16 v2; // ax
  __int16 v3; // ax
  __int64 result; // rax

  v2 = *a2;
  if ( *a2 != -1 )
  {
    *(_DWORD *)(a1 + 328) |= 0x400u;
    *(_WORD *)(a1 + 152) = v2;
    *(_BYTE *)(a1 + 164) = 1;
  }
  v3 = a2[1];
  if ( v3 != -1 )
  {
    *(_DWORD *)(a1 + 328) |= 0x400u;
    *(_WORD *)(a1 + 154) = v3;
    *(_BYTE *)(a1 + 160) = 1;
  }
  result = (unsigned __int16)a2[2];
  if ( (_WORD)result != 0xFFFF )
    *(_WORD *)(a1 + 156) = result;
  if ( (*(_DWORD *)(a1 + 328) & 0x400) != 0 )
    return OlmScheduleWorkQueueRoutine(a1);
  return result;
}

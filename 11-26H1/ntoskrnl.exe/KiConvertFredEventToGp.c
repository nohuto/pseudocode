/*
 * XREFs of KiConvertFredEventToGp
 * Callers:
 *     KiDispatchKernelModeEventReflectGPFault
 *     KiDispatchUserModeEventReflectGPFault
 * Callees:
 *     <none>
 */

__int64 __fastcall KiConvertFredEventToGp(__int64 a1, char a2)
{
  __int64 v2; // r8
  unsigned __int64 v3; // rdx
  int v4; // eax
  __int64 result; // rax

  v2 = 0LL;
  if ( a2 == 1 )
  {
    v3 = *(unsigned int *)(a1 + 396);
    if ( (*(_DWORD *)(a1 + 396) & 0xF0000) == 0x40000 )
    {
      v2 = (8 * (unsigned int)(unsigned __int8)v3) | 2LL;
    }
    *(_QWORD *)(a1 + 360) -= v3 >> 28;
    if ( (v3 & 0x2000000) == 0 )
    {
      *(_QWORD *)(a1 + 360) = *(unsigned int *)(a1 + 360);
    }
    *(_DWORD *)(a1 + 376) |= 0x10000u;
    *(_DWORD *)(a1 + 396) = v3 & 0xFFFFFFF;
  }
  v4 = *(_DWORD *)(a1 + 396);
  *(_DWORD *)(a1 + 392) &= ~0x20000u;
  result = v4 & 0xFFF0FFFF | 0x30000;
  *(_QWORD *)(a1 + 352) = v2;
  *(_DWORD *)(a1 + 396) = result;
  *(_BYTE *)(a1 + 396) = 13;
  *(_BYTE *)(a1 + 42) = 3;
  *(_QWORD *)(a1 + 104) = 0x2000LL;
  return result;
}

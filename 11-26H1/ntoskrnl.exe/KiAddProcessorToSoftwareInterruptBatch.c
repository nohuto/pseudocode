/*
 * XREFs of KiAddProcessorToSoftwareInterruptBatch
 * Callers:
 *     KiSendHeteroRescheduleIntRequestHelper
 * Callees:
 *     <none>
 */

__int64 __fastcall KiAddProcessorToSoftwareInterruptBatch(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v4; // r10d
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r8

  result = *(unsigned __int8 *)(a1 + 1);
  if ( !(_BYTE)result )
  {
    *(_BYTE *)(a1 + 1) = 1;
    result = *(unsigned int *)(a2 + 36);
    *(_DWORD *)(a1 + 4) = result;
    return result;
  }
  if ( (_BYTE)result != 1 )
  {
    goto LABEL_8;
  }
  result = *(unsigned int *)(a1 + 4);
  if ( (_DWORD)result == *(_DWORD *)(a2 + 36) )
  {
    return result;
  }
  *(_BYTE *)(a1 + 1) = 2;
  v4 = *((_DWORD *)KiGlobalState + (unsigned int)result);
  v5 = v4 >> 6;
  if ( *(unsigned __int16 *)(a1 + 8) <= (unsigned int)v5 )
  {
    result = *(unsigned __int16 *)(a1 + 10);
    if ( (unsigned int)result <= (unsigned int)v5 )
    {
      goto LABEL_8;
    }
    *(_WORD *)(a1 + 8) = v5 + 1;
  }
  result = v4 & 0x3F;
  *(_QWORD *)(a1 + 8LL * (unsigned int)v5 + 16) = *(_QWORD *)(a1 + 8 * v5 + 16) | (1LL << (v4 & 0x3F));
LABEL_8:
  v6 = *(unsigned __int8 *)(a2 + 208);
  v7 = *(_QWORD *)(a2 + 200);
  if ( *(_WORD *)(a1 + 8) > (unsigned __int16)v6 )
  {
LABEL_9:
    *(_QWORD *)(a1 + 8 * v6 + 16) |= v7;
    return result;
  }
  if ( *(_WORD *)(a1 + 10) > (unsigned __int16)v6 )
  {
    result = (unsigned int)(v6 + 1);
    *(_WORD *)(a1 + 8) = v6 + 1;
    goto LABEL_9;
  }
  return result;
}

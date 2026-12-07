/*
 * XREFs of PspSelectNodeForProcessNoRestrictions
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     KeIsEmptyGroupMask
 *     RtlRandomEx
 */

__int64 PspSelectNodeForProcessNoRestrictions()
{
  unsigned int v0; // ebx
  ULONG v1; // edx
  unsigned __int16 v2; // bx
  unsigned int i; // edi
  unsigned __int16 v4; // cx
  __int64 v5; // rsi
  __int64 v6; // rbp
  ULONG Seed; // [rsp+60h] [rbp+8h] BYREF

  if ( PspIdealNodeRandomized )
  {
    v0 = (unsigned __int16)KeNumberNodes;
    v1 = RtlRandomEx(&Seed) % v0;
  }
  else
  {
    v1 = _InterlockedIncrement(&PspProcessNodeAssignment) % (unsigned int)(unsigned __int16)KeNumberNodes;
  }
  v2 = v1;
  for ( i = 0; ; ++i )
  {
    v4 = KeNumberNodes;
    if ( i >= (unsigned __int16)KeNumberNodes )
    {
      break;
    }
    v5 = KeNodeBlock[v2];
    if ( !KeIsEmptyGroupMask((unsigned __int64 *)(v5 + 16)) && (*(_BYTE *)(v5 + 10) & 1) == 0 )
    {
      goto LABEL_16;
    }
    if ( ++v2 >= (unsigned __int16)KeNumberNodes )
    {
      v2 = 0;
    }
  }
  v5 = 0LL;
  for ( i = 0; i < v4; ++i )
  {
    v6 = KeNodeBlock[v2];
    if ( !KeIsEmptyGroupMask((unsigned __int64 *)(v6 + 16)) )
    {
      v5 = v6;
      break;
    }
    v4 = KeNumberNodes;
    if ( ++v2 >= (unsigned __int16)KeNumberNodes )
    {
      v2 = 0;
    }
  }
LABEL_16:
  if ( !PspIdealNodeRandomized && i )
  {
    _InterlockedAdd(&PspProcessNodeAssignment, i);
  }
  return v5;
}

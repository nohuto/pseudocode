/*
 * XREFs of IPsecPacketStateClone
 * Callers:
 *     IppGroupFragments
 * Callees:
 *     IPSecIsPacketContextOutbound
 *     IPsecPacketStateCloneInbound
 *     IPsecPacketStateCloneOutbound
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPsecPacketStateClone(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  _DWORD *v5; // rcx
  __int64 result; // rax
  __int64 v7; // rbx

  v4 = (_QWORD *)WfpNblInfoGet(a1);
  if ( !v4 || v4 == MmBadPointer )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = (_DWORD *)v4[3];
  }
  if ( (*(_DWORD *)(a1 + 136) & 0x4000000) != 0 )
  {
    *(_DWORD *)(a2 + 136) |= 0x4000000u;
  }
  if ( (*(_DWORD *)(a1 + 136) & 0x8000000) != 0 )
  {
    *(_DWORD *)(a2 + 136) |= 0x8000000u;
  }
  if ( !v5 )
  {
    return 0LL;
  }
  if ( (unsigned int)IPSecIsPacketContextOutbound(v5) )
  {
    result = IPsecPacketStateCloneOutbound(a1, a2);
    v7 = result;
    if ( result )
    {
LABEL_14:
      WfpReportErrorIPSec(v7, "IPsecPacketStateClone", 3134LL);
      return v7;
    }
  }
  else
  {
    result = IPsecPacketStateCloneInbound(a1, a2);
    v7 = result;
    if ( result )
    {
      goto LABEL_14;
    }
  }
  return result;
}

/*
 * XREFs of MiAllowReadInProgress
 * Callers:
 *     MiHandleCollidedFault
 * Callees:
 *     MiIsVirtualizationFaultPrimaryPage
 *     MiMarkVirtualizationFaultPageInfoFailed
 */

__int64 __fastcall MiAllowReadInProgress(__int64 a1)
{
  __int64 v2; // rbx
  unsigned __int64 v4; // rbx
  __int64 v5; // rsi

  if ( ((__int64)KeGetCurrentThread()[1].Queue & 4) != 0 )
  {
    return 3221225633LL;
  }
  v2 = *(_QWORD *)(a1 + 16);
  if ( (v2 & 1) == 0 )
  {
    return (*(_BYTE *)(a1 + 69) & 0x10) != 0 ? 0xC0000434 : 0;
  }
  v4 = v2 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( *(_BYTE *)v4 != 5 )
  {
    return (*(_BYTE *)(a1 + 69) & 0x10) != 0 ? 0xC0000434 : 0;
  }
  if ( (*(_DWORD *)(v4 + 56) & 4) == 0 )
  {
    return (*(_BYTE *)(a1 + 69) & 0x10) != 0 ? 0xC0000434 : 0;
  }
  v5 = *(_QWORD *)a1;
  if ( MiIsVirtualizationFaultPrimaryPage(v4, *(_QWORD *)a1) )
  {
    return (*(_BYTE *)(a1 + 69) & 0x10) != 0 ? 0xC0000434 : 0;
  }
  MiMarkVirtualizationFaultPageInfoFailed(v4, v5);
  return 3221225495LL;
}

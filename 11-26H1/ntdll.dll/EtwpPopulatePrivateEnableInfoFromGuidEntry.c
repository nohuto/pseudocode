/*
 * XREFs of EtwpPopulatePrivateEnableInfoFromGuidEntry
 * Callers:
 *     EtwpCheckForPrivatePreEnable
 * Callees:
 *     EtwpUpdatePrivateEnableInfo
 */

__int64 __fastcall EtwpPopulatePrivateEnableInfoFromGuidEntry(__int64 a1)
{
  __int64 v1; // r8
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 result; // rax

  v1 = 0LL;
  if ( *(_QWORD *)(a1 + 240) )
  {
    do
    {
      v3 = *(_QWORD *)(a1 + 240);
      v4 = 3 * v1++;
      *(_OWORD *)(a1 + 8 * v4 + 120) = *(_OWORD *)(v3 + 8 * v4 + 56);
      *(_QWORD *)(a1 + 8 * v4 + 136) = *(_QWORD *)(v3 + 8 * v4 + 72);
    }
    while ( v1 != 4 );
    return EtwpUpdatePrivateEnableInfo(a1);
  }
  return result;
}

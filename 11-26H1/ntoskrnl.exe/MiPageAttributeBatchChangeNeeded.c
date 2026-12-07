/*
 * XREFs of MiPageAttributeBatchChangeNeeded
 * Callers:
 *     MiGetFastLargePages
 *     MiSwitchToTransition
 *     MiUpdateCacheAttributeListsForPage
 * Callees:
 *     MiChangePageAttribute
 */

__int64 __fastcall MiPageAttributeBatchChangeNeeded(unsigned __int64 a1, unsigned int a2, char a3)
{
  unsigned int v3; // eax
  unsigned __int64 v4; // r10
  int v6; // eax
  __int64 v7; // rcx
  char v8; // al
  signed __int32 v9[10]; // [rsp+0h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a1 + 32);
  v4 = a1;
  if ( ((v3 >> 22) & 3) == a2 )
  {
    return 0LL;
  }
  v6 = v3 & 0xC00000;
  if ( v6 != 0x400000 )
  {
    if ( v6 == 12582912 )
    {
LABEL_10:
      MiChangePageAttribute(a1, a2, a3);
      return 0LL;
    }
    v7 = *(_QWORD *)(a1 + 24) >> 59;
    v8 = v7 & 7;
    if ( (v7 & 7) != 0 )
    {
      _InterlockedOr(v9, 0);
      if ( (((_BYTE)KiTbFlushTimeStamp - v8) & 7u) > 2 || (v7 & 1) == 0 && (((_BYTE)KiTbFlushTimeStamp - v8) & 6) != 0 )
      {
        a3 |= 4u;
        a1 = v4;
        goto LABEL_10;
      }
    }
  }
  return 1LL;
}

/*
 * XREFs of CmpPartialPromoteSubkeys
 * Callers:
 *     CmpSetKeySecurity
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupKcbStack
 *     CmpFindKcbInHashEntryByCompressedName
 *     CmpFindKcbInHashEntryByName
 *     CmpGetKcbAtLayerHeight
 *     CmpHashCompressedComponent
 *     CmpHashUnicodeComponent
 *     CmpKeyEnumStackAdvance
 *     CmpKeyEnumStackCleanup
 *     CmpKeyEnumStackInitialize
 *     CmpKeyEnumStackNotifyPromotion
 *     CmpKeyEnumStackStartFromKcbStack
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpPopulateKcbStack
 *     CmpPromoteSingleKeyFromKcbStacks
 *     CmpPromoteSingleKeyFromParentKcbAndChildKeyNode
 *     CmpStartKcbStack
 *     memset_0
 */

__int64 __fastcall CmpPartialPromoteSubkeys(__int64 a1)
{
  __int16 v2; // dx
  __int64 KcbAtLayerHeight; // rsi
  __int16 v4; // dx
  int started; // ebx
  __int16 v6; // r9
  __int64 v7; // r10
  __int16 i; // dx
  __int64 EntryAtLayerHeight; // rax
  __int64 v10; // rax
  bool v11; // zf
  unsigned __int8 *v12; // r14
  int v13; // ebx
  int v14; // eax
  __int64 KcbInHashEntryByName; // rax
  int v16; // eax
  int v17; // eax
  __int128 v19; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v21; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v22[172]; // [rsp+68h] [rbp-98h] BYREF

  memset_0(&v21, 0, 0x160uLL);
  v19 = 0LL;
  CmpKeyEnumStackInitialize((char *)&v21);
  v2 = *(_WORD *)(a1 + 2);
  memset(v20, 0, sizeof(v20));
  WORD1(v20[0]) = -1;
  KcbAtLayerHeight = CmpGetKcbAtLayerHeight(a1, v2);
  started = CmpStartKcbStack((__int64)v20, v4);
  if ( started >= 0 )
  {
    started = CmpKeyEnumStackStartFromKcbStack(&v21, a1, 0LL, 0LL);
    if ( started >= 0 )
    {
      while ( 1 )
      {
        started = CmpKeyEnumStackAdvance(&v21);
        if ( started < 0 )
        {
          break;
        }
        v6 = *(_WORD *)(KcbAtLayerHeight + 66);
        v7 = 0LL;
        for ( i = v6; i >= 0; --i )
        {
          EntryAtLayerHeight = CmpKeyNodeStackGetEntryAtLayerHeight((__int64)v22, i);
          if ( *(_QWORD *)(EntryAtLayerHeight + 16) )
          {
            v7 = EntryAtLayerHeight;
            break;
          }
        }
        if ( i != v6 )
        {
          v10 = *(_QWORD *)(v7 + 16);
          v11 = (*(_BYTE *)(v10 + 2) & 0x20) == 0;
          v12 = (unsigned __int8 *)(v10 + 76);
          v13 = *(unsigned __int16 *)(v10 + 72);
          *((_QWORD *)&v19 + 1) = v10 + 76;
          LOWORD(v19) = v13;
          WORD1(v19) = v13;
          if ( v11 )
          {
            v16 = CmpHashUnicodeComponent((unsigned __int16 *)&v19);
            KcbInHashEntryByName = CmpFindKcbInHashEntryByName(
                                     *(_QWORD *)(KcbAtLayerHeight + 32),
                                     v16 + 37 * *(_DWORD *)(KcbAtLayerHeight + 16),
                                     KcbAtLayerHeight,
                                     (__int64)&v19);
          }
          else
          {
            v14 = CmpHashCompressedComponent((unsigned __int8 *)(v10 + 76), v13);
            KcbInHashEntryByName = CmpFindKcbInHashEntryByCompressedName(
                                     *(_QWORD *)(KcbAtLayerHeight + 32),
                                     v14 + 37 * *(_DWORD *)(KcbAtLayerHeight + 16),
                                     KcbAtLayerHeight,
                                     v12,
                                     v13);
          }
          if ( KcbInHashEntryByName )
          {
            CmpPopulateKcbStack((__int64)v20, KcbInHashEntryByName);
            v17 = CmpPromoteSingleKeyFromKcbStacks(a1, (__int64)v20, 0);
          }
          else
          {
            v17 = CmpPromoteSingleKeyFromParentKcbAndChildKeyNode(a1, v22, 0);
          }
          started = v17;
          if ( v17 < 0 )
          {
            goto LABEL_20;
          }
          CmpKeyEnumStackNotifyPromotion(&v21);
        }
      }
      if ( started == -2147483622 )
      {
        started = 0;
      }
    }
  }
LABEL_20:
  CmpCleanupKcbStack((__int64)v20);
  CmpKeyEnumStackCleanup((__int64)&v21);
  return (unsigned int)started;
}

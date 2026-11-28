/*
 * XREFs of TcpSendTrackerMergeTransmits @ 0x140044930
 * Callers:
 *     TcpSendTrackerMarkTransmits @ 0x140043E30 (TcpSendTrackerMarkTransmits.c)
 *     TcpSendTrackerRto @ 0x140044CA0 (TcpSendTrackerRto.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 */

__int64 __fastcall TcpSendTrackerMergeTransmits(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned __int8 v3; // r10
  unsigned int v6; // r9d
  unsigned int v7; // r8d
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rdx
  struct _LOOKASIDE_LIST_EX *v11; // rbx

  v3 = 0;
  if ( (*(_BYTE *)(a1 - 176) & 7) != 6 )
  {
    v6 = *(_DWORD *)(a3 + 8);
    v7 = a2[2];
    if ( ((v7 >> 1) & 3) == ((v6 >> 1) & 3)
      && (v7 & 1) == (v6 & 1)
      && v7 >> 3 == v6 >> 3
      && ((v7 & 6) != 4 || a2[3] == *(_DWORD *)(a3 + 12)) )
    {
      a2[1] = *(_DWORD *)(a3 + 4);
      if ( *(_QWORD *)(a1 + 32) == a3 )
        *(_QWORD *)(a1 + 32) = a2;
      if ( *(_QWORD *)(a1 + 40) == a3 )
        *(_QWORD *)(a1 + 40) = a2;
      if ( (*(_DWORD *)(a3 + 8) & 6) == 2 )
        --*(_DWORD *)(a1 + 92);
      RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 48), (PRTL_BALANCED_NODE)(a3 + 16));
      v8 = *(_QWORD *)(a3 + 40);
      v9 = (_QWORD *)(a3 + 40);
      if ( v8 != a3 + 40 )
      {
        if ( *(_QWORD **)(v8 + 8) != v9 || (v10 = *(_QWORD **)(a3 + 48), (_QWORD *)*v10 != v9) )
          __fastfail(3u);
        *v10 = v8;
        *(_QWORD *)(v8 + 8) = v10;
        *(_QWORD *)(a3 + 48) = v9;
        *v9 = v9;
      }
      if ( *(_QWORD *)(a1 + 32) == a3 )
        *(_QWORD *)(a1 + 32) = 0LL;
      if ( *(_QWORD *)(a1 + 40) == a3 )
        *(_QWORD *)(a1 + 40) = 0LL;
      v11 = (struct _LOOKASIDE_LIST_EX *)((char *)SendTrackerTransmitLookaside
                                        + (((unsigned __int64)(unsigned int)(*(_DWORD *)(a3 + 80) + 1) << 7) | 0x40));
      if ( !*((_BYTE *)SendTrackerTransmitLookaside
            + 128 * (unsigned __int64)(unsigned int)(*(_DWORD *)(a3 + 80) + 1)
            + 176) )
        PplpLazyInitializeLookasideList(
          (__int64)SendTrackerTransmitLookaside,
          (__int64)SendTrackerTransmitLookaside
        + (((unsigned __int64)(unsigned int)(*(_DWORD *)(a3 + 80) + 1) << 7) | 0x40));
      ExFreeToLookasideListEx(v11, (PVOID)a3);
      return 1;
    }
  }
  return v3;
}

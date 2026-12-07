/*
 * XREFs of RtlNumberOfSetBitsEx
 * Callers:
 *     HvlIsSingleGroupRequired
 *     IopLiveDumpCollectPages
 *     IopLiveDumpEstimateMemoryPages
 *     IopLiveDumpWriteDumpFile
 *     IopLiveDumpWriteDumpFileWithExtraPages
 *     IoWriteCrashDump
 *     KeCountSetBitsGroupMask
 *     KeFindBiasedSetBitGroupMask
 *     KeFindFirstSetLeftGroupMask
 *     MiCreateFileOnlyImageFixupExtents
 *     MiFinishChildPartitionHotAdd
 *     MiInsertPartitionPageNodes
 *     MiInsertPartitionPages
 *     MiMakeEntireHugePfnGood
 *     RtlNumberOfClearBitsEx
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlNumberOfSetBitsEx(__int64 *a1)
{
  __int64 v1; // rbp
  unsigned __int64 *v2; // r11
  __int64 v3; // r8
  unsigned __int64 v4; // rdi
  int v5; // edx
  __int64 v6; // r10
  int v7; // r14d
  int v8; // eax
  unsigned __int64 v9; // r9
  int i; // ebx
  char v11; // dl
  unsigned int v13; // ecx
  char v14; // cl

  v1 = *a1;
  v2 = (unsigned __int64 *)a1[1];
  v3 = *a1 & 7;
  v4 = (unsigned __int64)*a1 >> 3;
  v5 = (unsigned __int8)v2 & 7;
  v6 = 0LL;
  if ( 8 - (unsigned __int64)((unsigned __int8)v2 & 7) <= v4 )
  {
    v8 = 8 - v5;
    v7 = (((_BYTE)v4 - (8 - (_BYTE)v5)) & 7) - ((v3 == 0) - 1);
    v9 = (v3 != 0) + v4 - (unsigned int)(v7 + 8 - v5);
  }
  else
  {
    v7 = 0;
    v8 = (v3 != 0) + (_DWORD)v4;
    v9 = 0LL;
  }
  for ( i = 0; v8; --v8 )
  {
    v11 = *(_BYTE *)v2;
    v2 = (unsigned __int64 *)((char *)v2 + 1);
    if ( i == v4 + (v3 != 0) - 1LL && v3 )
    {
      v11 &= byte_140033D60[v3];
    }
    ++i;
    v6 += *((unsigned __int8 *)RtlpBitsClearTotal + (unsigned __int8)~v11);
  }
  for ( ; v9; v9 -= 8LL )
  {
    i += 8;
    v13 = __popcnt(*v2++);
    v6 += v13;
  }
  for ( ; v7; --v7 )
  {
    v14 = *(_BYTE *)v2;
    v2 = (unsigned __int64 *)((char *)v2 + 1);
    if ( i == v4 + (v3 != 0) - 1LL && v3 )
    {
      v14 &= byte_140033D60[v1 & 7];
    }
    ++i;
    v6 += *((unsigned __int8 *)RtlpBitsClearTotal + (unsigned __int8)~v14);
  }
  return v6;
}

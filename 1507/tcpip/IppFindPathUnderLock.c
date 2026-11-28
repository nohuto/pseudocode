/*
 * XREFs of IppFindPathUnderLock @ 0x1C004E2D0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C000C540 (IppSendDatagramsCommon.c)
 *     IppFindOrCreatePath @ 0x1C004CC60 (IppFindOrCreatePath.c)
 *     IppSendError @ 0x1C00521C0 (IppSendError.c)
 *     IppFindPath @ 0x1C00AC3B4 (IppFindPath.c)
 *     Ipv4GetAllPathParameters @ 0x1C00AC5D0 (Ipv4GetAllPathParameters.c)
 * Callees:
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 */

_LIST_ENTRY **__fastcall IppFindPathUnderLock(
        __int64 a1,
        unsigned int a2,
        const void *a3,
        unsigned int a4,
        _LIST_ENTRY *a5,
        _LIST_ENTRY *a6,
        unsigned int Size)
{
  _RTL_DYNAMIC_HASH_TABLE *v7; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // rbx
  int v12; // eax
  _LIST_ENTRY *v13; // r10
  bool v14; // r9
  _LIST_ENTRY *Blink; // rdx
  char v16; // cl
  bool v17; // zf
  __int64 v18; // rdx
  _LIST_ENTRY **result; // rax
  int Flink; // eax
  bool v21; // zf
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF

  v7 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 1168);
  memset(&Context, 0, sizeof(Context));
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), a2, &Context);
  if ( NextEntryHashTable )
  {
    while ( 1 )
    {
      p_Blink = &NextEntryHashTable[-5].Linkage.Blink;
      if ( memcmp(NextEntryHashTable[-4].Linkage.Flink, a3, Size) )
        goto LABEL_20;
      v12 = *((_DWORD *)p_Blink + 6);
      v13 = *p_Blink;
      v14 = *(_DWORD *)(a1 + 4) == v12;
      Blink = (*p_Blink)->Blink;
      if ( (*((_BYTE *)p_Blink + 41) & 4) != 0 )
        goto LABEL_20;
      v16 = *((_BYTE *)p_Blink + 40);
      if ( (v16 & 8) != 0 )
        goto LABEL_20;
      if ( !a6 )
        break;
      v17 = a6 == v13;
LABEL_7:
      if ( v17 && v14 )
      {
        _InterlockedIncrement((volatile signed __int32 *)p_Blink + 36);
        v18 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        result = p_Blink;
        *((_DWORD *)p_Blink + 37) = (v18 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v18) >> 1)) >> 8;
        return result;
      }
LABEL_20:
      NextEntryHashTable = RtlGetNextEntryHashTable(v7, &Context);
      if ( !NextEntryHashTable )
        return 0LL;
    }
    if ( (v16 & 1) != 0 && *(_DWORD *)(a1 + 4) == v12 )
      goto LABEL_20;
    if ( a5 )
    {
      v21 = a5 == Blink;
    }
    else
    {
      if ( (v16 & 2) != 0 && *(_DWORD *)(a1 + 4) == v12 )
        goto LABEL_20;
      if ( (a4 & 0xFFFFFFF) != 0 )
      {
        if ( a4 >> 28 <= 1 )
        {
          Flink = (int)Blink->Blink;
        }
        else if ( a4 >> 28 < 0xE )
        {
          Flink = *((_DWORD *)&Blink[47].Blink + (a4 >> 28)) & 0xFFFFFFF;
        }
        else
        {
          Flink = (int)Blink->Flink->Flink;
        }
        v21 = (a4 & 0xFFFFFFF) == Flink;
      }
      else
      {
        if ( (v16 & 4) == 0 )
        {
LABEL_19:
          v17 = ((__int64)v13[3].Blink & 1) == 0;
          goto LABEL_7;
        }
        v21 = *(_DWORD *)(a1 + 4) != v12;
      }
    }
    if ( !v21 )
      goto LABEL_20;
    goto LABEL_19;
  }
  return 0LL;
}

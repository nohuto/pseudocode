/*
 * XREFs of RtlSidHashInitialize
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 */

NTSTATUS RtlSidHashInitialize(PSID_AND_ATTRIBUTES SidAttr, ULONG SidCount, PSID_AND_ATTRIBUTES_HASH SidAttrHash)
{
  ULONG v6; // r9d
  ULONG i; // r10d
  unsigned int v8; // edx
  __int64 v9; // r8
  __int64 v10; // rax

  if ( !SidAttrHash )
  {
    return STATUS_INVALID_PARAMETER;
  }
  memset_thunk_772440563353939046(SidAttrHash, 0, 0x110uLL);
  if ( SidAttr && SidCount )
  {
    v6 = 64;
    SidAttrHash->SidAttr = SidAttr;
    SidAttrHash->SidCount = SidCount;
    if ( SidCount <= 0x40 )
    {
      v6 = SidCount;
    }
    for ( i = 0; i < v6; ++i )
    {
      v8 = *((unsigned __int8 *)SidAttr[i].Sid + 4 * *((unsigned __int8 *)SidAttr[i].Sid + 1) + 4);
      v9 = 1LL << i;
      v10 = *((_BYTE *)SidAttr[i].Sid + 4 * *((unsigned __int8 *)SidAttr[i].Sid + 1) + 4) & 0xF;
      SidAttrHash->Hash[v10] |= v9;
      SidAttrHash->Hash[(v8 >> 4) + 16] |= v9;
    }
  }
  return 0;
}

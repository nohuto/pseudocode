/*
 * XREFs of RtlSidHashInitialize
 * Callers:
 *     CmpBuildAdminInformation
 *     SepCopyTokenAccessInformation
 *     SepCreateTokenEx
 *     SepDuplicateClaimAttributes
 *     SepDuplicateToken
 *     SepFilterToken
 *     SepSetTokenCapabilities
 *     SepSetTokenClaims
 *     SeSetTokenTamperProtection
 * Callees:
 *     memset_0
 */

NTSTATUS RtlSidHashInitialize(PSID_AND_ATTRIBUTES SidAttr, ULONG SidCount, PSID_AND_ATTRIBUTES_HASH SidAttrHash)
{
  ULONG v7; // r10d
  ULONG v8; // r9d
  __int64 v9; // rax
  __int64 v10; // rcx
  _BYTE *Sid; // rdx
  unsigned int v12; // r8d
  __int64 v13; // rcx

  if ( !SidAttrHash )
  {
    return STATUS_INVALID_PARAMETER;
  }
  memset_0(SidAttrHash, 0, sizeof(_SID_AND_ATTRIBUTES_HASH));
  if ( SidAttr && SidCount )
  {
    v7 = 64;
    SidAttrHash->SidAttr = SidAttr;
    SidAttrHash->SidCount = SidCount;
    if ( SidCount <= 0x40 )
    {
      v7 = SidCount;
    }
    v8 = 0;
    v9 = 1LL;
    do
    {
      v10 = v8++;
      Sid = SidAttr[v10].Sid;
      v12 = (unsigned __int8)Sid[4 * (unsigned __int8)Sid[1] + 4];
      v13 = Sid[4 * (unsigned __int8)Sid[1] + 4] & 0xF;
      SidAttrHash->Hash[v13] |= v9;
      SidAttrHash->Hash[(v12 >> 4) + 16] |= v9;
      v9 = __ROL8__(v9, 1);
    }
    while ( v8 < v7 );
  }
  return 0;
}

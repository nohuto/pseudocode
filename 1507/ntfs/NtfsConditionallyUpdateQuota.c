/*
 * XREFs of NtfsConditionallyUpdateQuota @ 0x1C0014640
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsAllocateAttribute @ 0x1C00DD250 (NtfsAllocateAttribute.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DD5C8 (NtfsCreateAttributeWithAllocation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsConditionallyUpdateQuota(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a2 + 200) )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
      return NtfsUpdateFileQuota(a1, a2, a5);
  }
  return result;
}

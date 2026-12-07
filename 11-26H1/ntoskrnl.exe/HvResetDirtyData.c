/*
 * XREFs of HvResetDirtyData
 * Callers:
 *     CmpDoParseKey
 *     HvStoreModifiedData
 * Callees:
 *     HvpResetPageProtection
 *     RtlClearAllBits
 */

__int64 __fastcall HvResetDirtyData(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 96) )
  {
    HvpResetPageProtection((_DWORD *)a1);
    RtlClearAllBits((PRTL_BITMAP)(a1 + 88));
    result = (unsigned int)-*(_DWORD *)(a1 + 104);
    _InterlockedAdd(&CmpDirtySectorCount, result);
    *(_DWORD *)(a1 + 104) = 0;
  }
  return result;
}

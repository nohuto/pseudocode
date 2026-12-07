/*
 * XREFs of MiApplyRequiredDriverHotPatches
 * Callers:
 *     MmLoadSystemImageEx
 * Callees:
 *     MiFindHotPatchRecord
 *     MiGetBaseLoaderPortion
 *     MiLoadHotPatch
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 */

__int64 __fastcall MiApplyRequiredDriverHotPatches(__int64 a1)
{
  int v2; // r9d
  int HotPatchRecord; // ecx
  __int64 result; // rax
  unsigned int v5; // ebx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF
  int v7; // [rsp+68h] [rbp+10h] BYREF
  int v8; // [rsp+70h] [rbp+18h] BYREF

  DestinationString = 0LL;
  if ( (dword_140E3693C & 1) == 0 || (*(_DWORD *)(MiGetBaseLoaderPortion(a1) + 184) & 0x1000) != 0 )
  {
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
  v2 = *(_DWORD *)(a1 + 156);
  v8 = *(_DWORD *)(a1 + 120);
  v7 = v2;
  HotPatchRecord = MiFindHotPatchRecord((__int64 *)&xmmword_140E36900, 0, v8, v2, 0x8664u, 0LL, &DestinationString);
  if ( HotPatchRecord >= 0 )
  {
    v5 = MiLoadHotPatch(&DestinationString, 0, (unsigned int *)&v8, &v7);
    RtlFreeAnsiString(&DestinationString);
    return v5;
  }
  else
  {
    result = 0LL;
    if ( HotPatchRecord != -1073741275 )
    {
      return (unsigned int)HotPatchRecord;
    }
  }
  return result;
}

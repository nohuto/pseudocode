/*
 * XREFs of RaUnitAttributedIoComplete
 * Callers:
 *     RaidUnitCompleteIrpRequest
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall RaUnitAttributedIoComplete(
        __int64 a1,
        __int64 a2,
        void *a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  unsigned __int8 *v6; // r8
  unsigned int v8; // r10d
  unsigned __int64 v9; // rax
  __int64 result; // rax
  unsigned __int64 v11; // [rsp+20h] [rbp-38h]
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+28h] [rbp-30h] BYREF

  v6 = *(unsigned __int8 **)(a2 + 184);
  v11 = *(_QWORD *)(a2 + 168);
  *(_QWORD *)&AttributionInformation.Version = 1LL;
  *(&AttributionInformation.Length + 1) = 0;
  v8 = *v6;
  AttributionInformation.CurrentTime = a4;
  v9 = v11;
  if ( a5 <= a4 )
  {
    a4 = a5;
  }
  AttributionInformation.Flags.AllFlags = v8;
  if ( a4 > v11 )
  {
    v9 = a4;
  }
  AttributionInformation.ServiceStartTime = v9;
  AttributionInformation.Length = *((_DWORD *)v6 + 2);
  if ( *(int *)(a2 + 48) < 0 )
  {
    AttributionInformation.Flags.AllFlags = v8 | 0x400;
  }
  IoRecordIoAttribution(a3, &AttributionInformation);
  result = *(_QWORD *)(a1 + 32);
  _InterlockedDecrement((volatile signed __int32 *)(result + 12));
  return result;
}

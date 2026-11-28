/*
 * XREFs of NtfsPostFrsConsolidation @ 0x1400C0D98
 * Callers:
 *     NtfsAddToAttributeList @ 0x14013405C (NtfsAddToAttributeList.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsPostSpecial @ 0x140259264 (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsPostFrsConsolidation(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _OWORD *v4; // rax
  _BYTE v5[24]; // [rsp+40h] [rbp-28h] BYREF

  memset(v5, 0, sizeof(v5));
  result = *(unsigned int *)(a2 + 16);
  if ( (result & 0xE) == 0 )
  {
    v4 = *(_OWORD **)(a1 + 120);
    if ( v4 )
    {
      *(_OWORD *)&v5[8] = *v4;
      *(_QWORD *)v5 = &v5[8];
    }
    else
    {
      *(_QWORD *)v5 = 0LL;
    }
    *(_OWORD *)(a1 + 128) = xmmword_14006AEF0;
    *(_QWORD *)(a1 + 120) = a1 + 128;
    *(_DWORD *)(a2 + 16) |= 8u;
    NtfsPostSpecial(a1, *(_QWORD *)(a2 + 96), (unsigned int)NtfsConsolidateAllFileRecords, a2 + 8, 25);
    if ( *(_QWORD *)v5 )
    {
      *(_OWORD *)(a1 + 128) = **(_OWORD **)v5;
      *(_QWORD *)(a1 + 120) = a1 + 128;
    }
    else
    {
      *(_QWORD *)(a1 + 120) = 0LL;
    }
    return *(_QWORD *)(a1 + 120);
  }
  return result;
}

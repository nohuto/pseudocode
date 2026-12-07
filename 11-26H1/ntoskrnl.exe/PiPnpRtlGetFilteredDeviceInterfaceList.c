/*
 * XREFs of PiPnpRtlGetFilteredDeviceInterfaceList
 * Callers:
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     __security_check_cookie
 *     PiDmGetCmObjectConstraintListFromCache
 *     PiDmGetObjectConstraintList
 *     PiDmGetObjectList
 *     RtlGUIDFromString
 *     RtlInitUnicodeStringEx
 */

NTSTATUS __fastcall PiPnpRtlGetFilteredDeviceInterfaceList(__int64 a1)
{
  bool v2; // zf
  unsigned __int16 *v3; // rdx
  char v4; // cl
  NTSTATUS result; // eax
  int *v6; // r8
  unsigned int v7; // r9d
  _WORD *v8; // r10
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-9h] BYREF
  __int64 v10; // [rsp+50h] [rbp+7h]
  __int128 v11; // [rsp+58h] [rbp+Fh] BYREF
  __int128 v12; // [rsp+68h] [rbp+1Fh]
  __int64 v13; // [rsp+78h] [rbp+2Fh]
  GUID Guid; // [rsp+80h] [rbp+37h] BYREF

  v2 = (*(_BYTE *)(a1 + 32) & 1) == 0;
  v12 = 0LL;
  v3 = *(unsigned __int16 **)(a1 + 16);
  v4 = _mm_cvtsi128_si32((__m128i)0LL);
  if ( !v2 )
  {
    v4 = 1;
  }
  v2 = *(_QWORD *)(a1 + 24) == 0LL;
  *((_QWORD *)&v12 + 1) = *(_QWORD *)(a1 + 40);
  v13 = *(_QWORD *)(a1 + 48);
  Guid = 0LL;
  LOBYTE(v12) = v4;
  v11 = 0LL;
  DestinationString = 0LL;
  if ( v2 )
  {
    v6 = *(int **)(a1 + 72);
    v7 = *(_DWORD *)(a1 + 64);
    v8 = *(_WORD **)(a1 + 56);
    *(_QWORD *)&DestinationString.Length = &PiPnpRtlInterfaceFilterCallback;
    DestinationString.Buffer = (wchar_t *)&v11;
    v10 = 3LL;
    if ( v3 )
    {
      return PiDmGetObjectConstraintList(0, v3, (__int64)v6, (__int64)&DestinationString, v8, v7, v6);
    }
    else
    {
      return PiDmGetObjectList(3, (__int64)PiDmCmObjectMatchCallback, (__int64)&DestinationString, v8, v7, v6);
    }
  }
  else
  {
    if ( !v3 )
    {
      return PiDmGetCmObjectConstraintListFromCache(
               1,
               *(_QWORD *)(a1 + 24),
               (__int64)&PiPnpRtlInterfaceFilterCallback,
               (__int64)&v11,
               *(_WORD **)(a1 + 56),
               *(_DWORD *)(a1 + 64),
               *(int **)(a1 + 72));
    }
    result = RtlInitUnicodeStringEx(&DestinationString, v3);
    if ( result >= 0 )
    {
      result = RtlGUIDFromString(&DestinationString, &Guid);
      if ( result >= 0 )
      {
        *(_QWORD *)&v11 = &Guid;
        return PiDmGetCmObjectConstraintListFromCache(
                 1,
                 *(_QWORD *)(a1 + 24),
                 (__int64)&PiPnpRtlInterfaceFilterCallback,
                 (__int64)&v11,
                 *(_WORD **)(a1 + 56),
                 *(_DWORD *)(a1 + 64),
                 *(int **)(a1 + 72));
      }
    }
  }
  return result;
}

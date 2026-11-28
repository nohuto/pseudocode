/*
 * XREFs of NtfsLocateEaByName @ 0x1402172A0
 * Callers:
 *     NtfsQueryLxMetadataEa @ 0x1401ACFA0 (NtfsQueryLxMetadataEa.c)
 *     NtfsBuildEaList @ 0x140216E80 (NtfsBuildEaList.c)
 *     NtfsQueryEaUserEaList @ 0x140222F80 (NtfsQueryEaUserEaList.c)
 * Callees:
 *     Feature_3430404410__private_IsEnabledDeviceUsageNoInline @ 0x140046DE8 (Feature_3430404410__private_IsEnabledDeviceUsageNoInline.c)
 */

char __fastcall NtfsLocateEaByName(__int64 a1, unsigned int a2, const STRING *a3, unsigned int *a4)
{
  unsigned __int64 v4; // rsi
  unsigned int v8; // r10d
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // eax
  unsigned int v13; // ecx
  _STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v4 = a2;
  DestinationString = 0LL;
  if ( !a1 )
    return 0;
  v8 = 0;
  *a4 = 0;
  while ( 1 )
  {
    v9 = v8;
    if ( (unsigned int)Feature_3430404410__private_IsEnabledDeviceUsageNoInline() )
    {
      v10 = *a4;
      if ( v10 + 9 > v4 )
        return 0;
      v11 = *(unsigned __int8 *)(v9 + a1 + 5);
      if ( v11 + (unsigned __int64)*(unsigned __int16 *)(v9 + a1 + 6) + v10 + 9 > v4 )
        return 0;
      DestinationString.MaximumLength = *(unsigned __int8 *)(v9 + a1 + 5);
      DestinationString.Length = v11;
      DestinationString.Buffer = (PCHAR)(v9 + a1 + 8);
    }
    else
    {
      RtlInitString(&DestinationString, (PCSZ)(v9 + a1 + 8));
    }
    if ( !RtlCompareString(a3, &DestinationString, 1u) )
      break;
    if ( (unsigned int)Feature_3430404410__private_IsEnabledDeviceUsageNoInline() )
    {
      v13 = *(_DWORD *)(v9 + a1);
      if ( !v13 )
        v13 = (*(unsigned __int8 *)(v9 + a1 + 5) + *(unsigned __int16 *)(v9 + a1 + 6) + 12) & 0xFFFFFFFC;
      v8 = *a4 + v13;
      if ( v8 < *a4 )
        return 0;
      *a4 = v8;
    }
    else
    {
      v12 = *(_DWORD *)(v9 + a1);
      if ( !v12 )
        v12 = (*(unsigned __int16 *)(v9 + a1 + 6) + *(unsigned __int8 *)(v9 + a1 + 5) + 12) & 0xFFFFFFFC;
      *a4 += v12;
      v8 = *a4;
    }
    if ( v8 >= (unsigned int)v4 )
      return 0;
  }
  return 1;
}

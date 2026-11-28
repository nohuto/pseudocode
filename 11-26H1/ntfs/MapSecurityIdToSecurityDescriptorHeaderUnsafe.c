/*
 * XREFs of MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1401948D0
 * Callers:
 *     NtfsVerifyAndFixSecurityId @ 0x1400F3E84 (NtfsVerifyAndFixSecurityId.c)
 *     NtfsVerifySecurityIdExists @ 0x1400F40A4 (NtfsVerifySecurityIdExists.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140194440 (NtfsCacheSharedSecurityBySecurityId.c)
 * Callees:
 *     Feature_455573816__private_IsEnabledDeviceUsageNoInline @ 0x140044470 (Feature_455573816__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     NtfsMapStream @ 0x1401C7390 (NtfsMapStream.c)
 */

bool __fastcall MapSecurityIdToSecurityDescriptorHeaderUnsafe(
        __int64 a1,
        __int64 a2,
        int a3,
        const void **a4,
        __int64 a5)
{
  __int64 v7; // rdx
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  int v13; // [rsp+30h] [rbp-71h] BYREF
  __int128 v14; // [rsp+38h] [rbp-69h] BYREF
  __int64 v15; // [rsp+48h] [rbp-59h]
  __int128 *v16; // [rsp+50h] [rbp-51h]
  _QWORD v17[3]; // [rsp+58h] [rbp-49h] BYREF
  int v18; // [rsp+70h] [rbp-31h]
  __int64 v19; // [rsp+78h] [rbp-29h] BYREF
  __int128 v20; // [rsp+80h] [rbp-21h]
  PVOID Bcb; // [rsp+90h] [rbp-11h]
  __int128 Source1; // [rsp+98h] [rbp-9h] BYREF
  unsigned int v23; // [rsp+A8h] [rbp+7h]

  v23 = 0;
  v15 = 0LL;
  LODWORD(v16) = 0;
  v13 = a3;
  v17[1] = &v13;
  v7 = *(_QWORD *)(a2 + 112);
  v19 = 0LL;
  Source1 = 0LL;
  v17[0] = 4LL;
  v20 = 0LL;
  v18 = 0;
  v14 = 0LL;
  Bcb = 0LL;
  v17[2] = 0LL;
  if ( (unsigned int)NtOfsFindRecord(a1, v7, (__int64)v17, (__int64)&v14, (__int64)&v19, 0LL) == -1073741198 )
    return 0;
  if ( (unsigned int)Feature_455573816__private_IsEnabledDeviceUsageNoInline() && (_DWORD)v15 != 20 )
  {
    if ( Bcb )
      CcUnpinData(Bcb);
    return 0;
  }
  Source1 = *v16;
  v23 = *((_DWORD *)v16 + 4);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( !(unsigned int)Feature_455573816__private_IsEnabledDeviceUsageNoInline() && (_DWORD)v15 != 20 )
    return 0;
  v10 = *(_QWORD *)(a2 + 104);
  v11 = *(_QWORD *)(v10 + 32);
  if ( *((_QWORD *)&Source1 + 1) > v11 )
    return 0;
  v12 = *((_QWORD *)&Source1 + 1) + v23;
  if ( v12 > v11 )
    return 0;
  if ( v23 < 0x14 )
    return 0;
  if ( ((*((_QWORD *)&Source1 + 1) ^ (v12 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    return 0;
  NtfsMapStream(a1, v10, *((_QWORD *)&Source1 + 1), v23, a5, a4);
  return RtlCompareMemory(&Source1, *a4, 0x14uLL) == 20
      && SeValidSecurityDescriptor(*((_DWORD *)*a4 + 4) - 20, (char *)*a4 + 20);
}

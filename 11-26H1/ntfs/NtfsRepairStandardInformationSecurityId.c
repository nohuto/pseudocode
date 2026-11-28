/*
 * XREFs of NtfsRepairStandardInformationSecurityId @ 0x1400F1514
 * Callers:
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400EE000 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1400F3E84 (NtfsVerifyAndFixSecurityId.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x140020840 (NtfsDereferenceSharedSecurity.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140194440 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsRestartChangeValue @ 0x140209DC0 (NtfsRestartChangeValue.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 */

__int64 __fastcall NtfsRepairStandardInformationSecurityId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        int a6,
        __int64 a7)
{
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // r12d
  unsigned int v15; // edi
  unsigned int v16; // ebx
  __int64 result; // rax
  __int64 v18; // [rsp+20h] [rbp-88h]
  int v19; // [rsp+28h] [rbp-80h]
  _DWORD v20[4]; // [rsp+70h] [rbp-38h] BYREF

  v20[0] = 0;
  v10 = *(_QWORD *)(a1 + 104);
  if ( a5[6] )
  {
    v12 = *(unsigned int *)(a5[4] + 16LL);
    v11 = *(_QWORD *)(a2 + 96);
  }
  else
  {
    v11 = *(_QWORD *)(a2 + 96);
    v12 = *(unsigned int *)(a2 + 8);
  }
  v13 = *(unsigned __int16 *)(a4 + 20);
  v14 = *(_DWORD *)(v13 + a4 + 52);
  v15 = a4 - a3;
  v16 = v13 + 52;
  *(_QWORD *)(a3 + 8) = NtfsWriteLog(
                          a1,
                          *(_QWORD *)(v10 + 48),
                          a5[2],
                          7,
                          (__int64)v20,
                          4,
                          7,
                          a4 + (unsigned int)(v13 + 52),
                          4,
                          v12 << *(_BYTE *)(v11 + 492),
                          (unsigned __int16)a4 - (unsigned __int16)a3,
                          (unsigned __int16)v13 + 52,
                          *(_DWORD *)(v10 + 360));
  LOBYTE(v19) = 0;
  NtfsRestartChangeValue(a3, v15, v16, v20, 4, v19);
  ExAcquirePushLockExclusiveEx(a2 + 216, 0LL);
  if ( *(_QWORD *)(a2 + 208) )
    NtfsDereferenceSharedSecurity((volatile signed __int32 **)(a2 + 208));
  *(_DWORD *)(a2 + 280) = 0;
  if ( v20[0] )
  {
    *(_QWORD *)(a2 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v10, v20[0]);
    *(_DWORD *)(a2 + 280) = v20[0];
  }
  result = ExReleasePushLockEx(a2 + 216, 0LL);
  if ( a7 )
  {
    *(_DWORD *)a7 |= 0x100u;
    *(_DWORD *)(a7 + 4) |= 3u;
    *(_DWORD *)(a7 + 8) |= 0x800u;
    *(_DWORD *)(a7 + 12) |= 1u;
    *(_QWORD *)(a7 + 88) |= 0x10000000uLL;
    *(_QWORD *)(a7 + 96) |= 0x800000uLL;
    LODWORD(v18) = v14;
    return NtfsRepairLogAddMsg(a7, 25011LL, L"%I64x%x", *(_QWORD *)(a2 + 8), v18);
  }
  return result;
}

/*
 * XREFs of NtfsRepairStandardInformationSecurityId
 * Callers:
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsVerifyAndFixSecurityId
 * Callees:
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsDereferenceSharedSecurity
 *     NtfsRepairLogAddMsg
 *     NtfsRestartChangeValue
 *     NtfsWriteLog
 */

char __fastcall NtfsRepairStandardInformationSecurityId(
        _QWORD *a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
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
  char result; // al
  __int64 v18; // [rsp+20h] [rbp-88h]
  unsigned __int64 v19[2]; // [rsp+70h] [rbp-38h] BYREF

  LODWORD(v19[0]) = 0;
  v10 = a1[13];
  if ( *(_QWORD *)(a5 + 48) )
  {
    v12 = *(unsigned int *)(*(_QWORD *)(a5 + 32) + 16LL);
    v11 = *(_QWORD *)(a2 + 96);
  }
  else
  {
    v11 = *(_QWORD *)(a2 + 96);
    v12 = *(unsigned int *)(a2 + 8);
  }
  v13 = *(unsigned __int16 *)(a4 + 20);
  v14 = *(_DWORD *)(v13 + a4 + 52);
  v15 = a4 - (_DWORD)a3;
  v16 = v13 + 52;
  a3[1] = NtfsWriteLog(
            (__int64)a1,
            *(_QWORD *)(v10 + 48),
            *(void **)(a5 + 16),
            7,
            v19,
            4,
            7,
            (unsigned __int64 *)(a4 + (unsigned int)(v13 + 52)),
            4,
            v12 << *(_BYTE *)(v11 + 492),
            (unsigned __int16)a4 - (unsigned __int16)a3,
            (unsigned __int16)v13 + 52,
            *(_DWORD *)(v10 + 360));
  NtfsRestartChangeValue((__int64)a3, v15, v16, v19, 4u, 0);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 216), 0);
  if ( *(_QWORD *)(a2 + 208) )
  {
    NtfsDereferenceSharedSecurity((volatile signed __int32 **)(a2 + 208));
  }
  *(_DWORD *)(a2 + 280) = 0;
  if ( LODWORD(v19[0]) )
  {
    *(_QWORD *)(a2 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v10, v19[0]);
    *(_DWORD *)(a2 + 280) = v19[0];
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
    return NtfsRepairLogAddMsg(a7, 0x61B3u, L"%I64x%x", *(_QWORD *)(a2 + 8), v18);
  }
  return result;
}

/*
 * XREFs of MiPrepareScpFixupsForNtAndHal
 * Callers:
 *     MiRebaseDynamicRelocationRegions
 * Callees:
 *     MiApplyDynamicFixupsToKernelAndHal
 *     RtlImageNtHeaderEx
 *     RtlLookupImageSectionByName
 */

int __fastcall MiPrepareScpFixupsForNtAndHal(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rax
  char *v4; // rdi
  const char *v5; // rax
  unsigned int v6; // r8d
  char *v8; // rax
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 240);
  OutHeaders = 0LL;
  *(_DWORD *)&stru_140E2D510.WaitBlockFill11[72] = *(_DWORD *)(v2 + 3500) >> 12;
  v4 = *(char **)(v1 + 48);
  RtlImageNtHeaderEx(1u, v4, 0LL, &OutHeaders);
  v5 = RtlLookupImageSectionByName((__int64)OutHeaders, "KSCP");
  v6 = ((*((_DWORD *)v5 + 2) & 0xFFF) != 0) + (*((_DWORD *)v5 + 2) >> 12);
  if ( v6 > *(_DWORD *)&stru_140E2D510.WaitBlockFill11[72] )
  {
    return -1073741811;
  }
  v8 = &v4[*((unsigned int *)v5 + 3)];
  *(_DWORD *)&stru_140E2D510.WaitBlockFill11[76] = v6;
  *(_QWORD *)&stru_140E2D510.WaitBlockFill11[64] = v8;
  return MiApplyDynamicFixupsToKernelAndHal(a1);
}

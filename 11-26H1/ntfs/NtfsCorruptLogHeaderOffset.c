/*
 * XREFs of NtfsCorruptLogHeaderOffset @ 0x140244838
 * Callers:
 *     NtfsFormatCorruptLog @ 0x14024424C (NtfsFormatCorruptLog.c)
 *     NtfsUpdateCorruptLogHeader @ 0x140267244 (NtfsUpdateCorruptLogHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCorruptLogHeaderOffset(__int64 a1, char a2, unsigned int a3)
{
  unsigned __int64 v3; // rax
  int v4; // r9d
  __int64 v5; // rdx

  v3 = -(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFB8uLL;
  v4 = *(_DWORD *)(v3 + a1 + 7136);
  if ( (a3 & 1) != 0 )
    v5 = *(_QWORD *)(*(_QWORD *)((-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + a1 + 184) + 32LL)
       - (unsigned int)(v4 * (*(_DWORD *)(v3 + a1 + 7140) >> 1));
  else
    v5 = *(unsigned int *)(v3 + a1 + 7136);
  return v5 + v4 * (a3 >> 1);
}

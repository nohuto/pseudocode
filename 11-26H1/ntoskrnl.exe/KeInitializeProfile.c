/*
 * XREFs of KeInitializeProfile
 * Callers:
 *     NtStartProfile
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     memset_0
 *     RtlAndAffinityEx
 */

void __fastcall KeInitializeProfile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        __int16 a8,
        unsigned __int16 *a9)
{
  struct _KAFFINITY_EX *v9; // rdi

  v9 = (struct _KAFFINITY_EX *)(a1 + 72);
  *(_DWORD *)a1 = 40370199;
  *(_QWORD *)(a1 + 24) = a2;
  *(_DWORD *)(a1 + 48) = a6 - 2;
  *(_DWORD *)(a1 + 64) = a7;
  *(_QWORD *)(a1 + 56) = a3;
  *(_QWORD *)(a1 + 40) = a4 + a5;
  *(_WORD *)(a1 + 608) = a8;
  *(_QWORD *)(a1 + 32) = a4;
  *(_BYTE *)(a1 + 610) = 0;
  *(_WORD *)(a1 + 74) = 32;
  *(_DWORD *)(a1 + 76) = 0;
  *(_WORD *)(a1 + 72) = 1;
  memset_0((void *)(a1 + 80), 0, 0x100uLL);
  if ( !a9 || !(unsigned int)RtlAndAffinityEx(a9, &KeActiveProcessors.Count, (__int64)v9) )
  {
    RtlpCopyAffinityEx(v9, *(_WORD *)(a1 + 74), &KeActiveProcessors);
  }
}

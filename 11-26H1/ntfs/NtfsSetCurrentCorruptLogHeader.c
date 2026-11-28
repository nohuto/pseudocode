/*
 * XREFs of NtfsSetCurrentCorruptLogHeader @ 0x14026D9FC
 * Callers:
 *     NtfsStartCorruptLog @ 0x140243A40 (NtfsStartCorruptLog.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall NtfsSetCurrentCorruptLogHeader(__int64 a1, __int64 a2, int a3, char a4)
{
  unsigned __int64 result; // rax

  *(_DWORD *)((-(__int64)(a4 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + a1 + 7144) = a3;
  *(_DWORD *)((-(__int64)(a4 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + a1 + 7148) = (unsigned int)(a3 + 6)
                                                                         % *(_DWORD *)((-(__int64)(a4 != 0) & 0xFFFFFFFFFFFFFFB8uLL)
                                                                                     + a1
                                                                                     + 7140);
  result = -(__int64)(a4 != 0) & 0xFFFFFFFFFFFFFFB8uLL;
  *(_OWORD *)(result + a1 + 7168) = *(_OWORD *)a2;
  *(_OWORD *)(result + a1 + 7184) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(result + a1 + 7200) = *(_QWORD *)(a2 + 32);
  return result;
}

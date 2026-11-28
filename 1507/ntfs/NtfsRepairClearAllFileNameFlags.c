/*
 * XREFs of NtfsRepairClearAllFileNameFlags @ 0x1C019F6AC
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01A51CC (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsRepairSetFileNameFlags @ 0x1C01A2E48 (NtfsRepairSetFileNameFlags.c)
 */

__int64 __fastcall NtfsRepairClearAllFileNameFlags(int a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int *v6; // rbx
  int v7; // edi
  __int64 result; // rax
  bool i; // zf

  v6 = (unsigned int *)(a3 + *(unsigned __int16 *)(a3 + 20));
  v7 = a3;
  result = *v6;
  for ( i = (_DWORD)result == 48; (unsigned int)result <= 0x30; i = (_DWORD)result == 48 )
  {
    if ( i && (*((_BYTE *)v6 + *((unsigned __int16 *)v6 + 10) + 65) & 3) != 0 )
      NtfsRepairSetFileNameFlags(a1, a2, v7, (_DWORD)v6, a4, a5, 0);
    v6 = (unsigned int *)((char *)v6 + v6[1]);
    result = *v6;
  }
  return result;
}

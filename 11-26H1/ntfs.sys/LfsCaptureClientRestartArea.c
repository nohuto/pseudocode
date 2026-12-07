/*
 * XREFs of LfsCaptureClientRestartArea
 * Callers:
 *     LfsRestartLogFile
 * Callees:
 *     LfsReadRestartArea
 *     memset
 */

__int64 __fastcall LfsCaptureClientRestartArea(_QWORD *a1, _DWORD *a2, char **a3, _DWORD *a4)
{
  char *v7; // r14
  __int64 v8; // r15
  __int64 v10; // rdi
  _DWORD *PoolWithTag; // rbx
  __int64 v12; // rax
  _DWORD *v13; // r15
  int restarted; // edi
  _QWORD v15[8]; // [rsp+38h] [rbp-40h] BYREF
  char v16; // [rsp+88h] [rbp+10h] BYREF
  SIZE_T NumberOfBytes; // [rsp+90h] [rbp+18h] BYREF
  _DWORD *v18; // [rsp+98h] [rbp+20h]

  v18 = a4;
  LODWORD(NumberOfBytes) = 0;
  v7 = 0LL;
  v16 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v8 = *(unsigned __int16 *)(a1[25] + 12LL);
  if ( (_WORD)v8 == 0xFFFF )
  {
    return 0LL;
  }
  v10 = a1[26] + 160 * v8;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x40uLL, ' sfL');
  memset(PoolWithTag, 0, 0x40uLL);
  *PoolWithTag = 4196353;
  *((_QWORD *)PoolWithTag + 3) = a1;
  v12 = a1[57];
  *((_QWORD *)PoolWithTag + 7) = v12;
  ++*(_DWORD *)(v12 + 112);
  *((_WORD *)PoolWithTag + 16) = *(_WORD *)(v10 + 20);
  *((_WORD *)PoolWithTag + 17) = v8;
  PoolWithTag[12] = v10 - *((_DWORD *)a1 + 52);
  v13 = v18;
  restarted = LfsReadRestartArea((__int64)PoolWithTag, (unsigned int *)&NumberOfBytes, 0LL, &v16, v15, v18);
  if ( restarted == -1073741789 )
  {
    v7 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)NumberOfBytes, 'rsfL');
    restarted = LfsReadRestartArea((__int64)PoolWithTag, (unsigned int *)&NumberOfBytes, v7, &v16, v15, v13);
  }
  if ( restarted >= 0 && !v16 )
  {
    *a3 = v7;
    *a2 = NumberOfBytes;
  }
  if ( PoolWithTag )
  {
    *((_QWORD *)PoolWithTag + 3) = 0LL;
    ExFreePoolWithTag(PoolWithTag, 0);
    --*(_DWORD *)(a1[57] + 112LL);
  }
  return (unsigned int)restarted;
}

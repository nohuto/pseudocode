/*
 * XREFs of LfsCaptureClientRestartArea @ 0x140056748
 * Callers:
 *     LfsRestartLogFile @ 0x14025FB8C (LfsRestartLogFile.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     LfsReadRestartArea @ 0x14011764C (LfsReadRestartArea.c)
 */

__int64 __fastcall LfsCaptureClientRestartArea(_QWORD *a1, _DWORD *a2, _QWORD *a3, __int64 a4)
{
  PVOID v7; // r14
  __int64 v8; // r15
  __int64 v10; // rdi
  _DWORD *PoolWithTag; // rbx
  __int64 v12; // rax
  __int64 v13; // r15
  int RestartArea; // edi
  _BYTE v15[64]; // [rsp+38h] [rbp-40h] BYREF
  char v16; // [rsp+88h] [rbp+10h] BYREF
  SIZE_T NumberOfBytes; // [rsp+90h] [rbp+18h] BYREF
  __int64 v18; // [rsp+98h] [rbp+20h]

  v18 = a4;
  LODWORD(NumberOfBytes) = 0;
  v7 = 0LL;
  v16 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v8 = *(unsigned __int16 *)(a1[25] + 12LL);
  if ( (_WORD)v8 == 0xFFFF )
    return 0LL;
  v10 = a1[26] + 160 * v8;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x40uLL, 0x2073664Cu);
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
  RestartArea = LfsReadRestartArea(
                  (_DWORD)PoolWithTag,
                  (unsigned int)&NumberOfBytes,
                  0,
                  (unsigned int)&v16,
                  (__int64)v15,
                  v18);
  if ( RestartArea == -1073741789 )
  {
    v7 = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)NumberOfBytes, 0x7273664Cu);
    RestartArea = LfsReadRestartArea(
                    (_DWORD)PoolWithTag,
                    (unsigned int)&NumberOfBytes,
                    (_DWORD)v7,
                    (unsigned int)&v16,
                    (__int64)v15,
                    v13);
  }
  if ( RestartArea >= 0 && !v16 )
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
  return (unsigned int)RestartArea;
}

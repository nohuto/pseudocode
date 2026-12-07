/*
 * XREFs of IopMcCreateBufferEntry
 * Callers:
 *     IopIoRingDispatchRegisterBuffers
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall IopMcCreateBufferEntry(__int64 a1, unsigned int a2, char a3, _QWORD *a4)
{
  unsigned __int64 v7; // rdi
  _QWORD *Pool2; // rax
  _QWORD *v10; // rbx
  __int64 result; // rax
  unsigned int v12; // ecx
  _QWORD *v13; // rax
  __int64 v14; // rax
  KIRQL v15; // al
  _QWORD *v16; // rcx

  v7 = ((a1 & 0xFFF) + (unsigned __int64)a2 + 4095) >> 12;
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, (unsigned int)(32 * (v7 + 3)), 'eBcM');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_WORD *)Pool2 = 3074;
  v12 = 0;
  *((_DWORD *)Pool2 + 1) = 32 * (v7 + 3);
  *((_DWORD *)Pool2 + 2) = 1;
  Pool2[4] = a1;
  *((_DWORD *)Pool2 + 10) = a2;
  *((_BYTE *)Pool2 + 44) = a3;
  *((_WORD *)Pool2 + 32) = 0;
  *((_BYTE *)Pool2 + 66) = 6;
  *((_DWORD *)Pool2 + 17) = 0;
  v13 = Pool2 + 9;
  v10[10] = v13;
  for ( *v13 = v13; v12 < (unsigned int)v7; LODWORD(v10[4 * v14 + 15]) = -1 )
  {
    v14 = v12++;
  }
  v15 = KeAcquireSpinLockRaiseToDpc(&qword_140F86268);
  v16 = (_QWORD *)qword_140F86278;
  if ( *(__int64 **)qword_140F86278 != &qword_140F86270 )
  {
    __fastfail(3u);
  }
  v10[3] = qword_140F86278;
  v10[2] = &qword_140F86270;
  *v16 = v10 + 2;
  qword_140F86278 = (__int64)(v10 + 2);
  KeReleaseSpinLock(&qword_140F86268, v15);
  result = 0LL;
  *a4 = v10;
  return result;
}

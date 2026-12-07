/*
 * XREFs of KiWaitSatisfyMutant
 * Callers:
 *     ExReleaseFastMutexUnsafe
 *     FsRtlReleaseHeaderMutex
 *     IopReleaseFileObjectLock
 *     KeReleaseGuardedMutex
 *     KeReleaseMutantEx
 *     KeSetEventBoostPriorityEx
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiTryUnwaitThread
 *     KiWaitSatisfyAny
 * Callees:
 *     <none>
 */

int *__fastcall KiWaitSatisfyMutant(int *a1, __int64 a2, __int64 a3)
{
  char v3; // r9
  char v4; // al
  _QWORD *v5; // r8
  int *result; // rax
  int v7; // [rsp+0h] [rbp-28h]

  if ( *((_BYTE *)a1 + 49) )
  {
    --*(_WORD *)(a2 + 484);
  }
  if ( *(_QWORD *)(a3 + 8) == a2 )
  {
    v3 = *(_BYTE *)(a3 + 14650);
  }
  else
  {
    v3 = 0;
  }
  v7 = *a1;
  BYTE2(v7) = v3;
  *a1 = v7;
  v4 = *((_BYTE *)a1 + 48);
  *((_QWORD *)a1 + 5) = a2;
  if ( (v4 & 1) != 0 )
  {
    *((_BYTE *)a1 + 48) = v4 & 0xFE;
    *(_QWORD *)(a2 + 200) |= 0x80uLL;
  }
  if ( (a1[12] & 2) != 0 )
  {
    *(_QWORD *)(a2 + 976) = a1;
  }
  else
  {
    *(_QWORD *)(a2 + 976) = 0LL;
  }
  v5 = *(_QWORD **)(a2 + 784);
  if ( *v5 != a2 + 776 )
  {
    __fastfail(3u);
  }
  result = a1 + 6;
  *((_QWORD *)a1 + 4) = v5;
  *((_QWORD *)a1 + 3) = a2 + 776;
  *v5 = a1 + 6;
  *(_QWORD *)(a2 + 784) = a1 + 6;
  return result;
}

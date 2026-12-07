/*
 * XREFs of MiCreateCloneZeroDescriptor
 * Callers:
 *     MiCloneProcessAddressSpace
 * Callees:
 *     memset_0
 *     MiBuildNewCloneDescriptor
 *     MiWriteCloneFlags
 */

__int64 __fastcall MiCreateCloneZeroDescriptor(ULONG_PTR *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 result; // rax

  v2 = MiBuildNewCloneDescriptor(a1[1], 2LL, *(_QWORD *)(*(_QWORD *)(*a1 + 1040) + 1192LL));
  v3 = v2;
  if ( !v2 )
  {
    return 3221225626LL;
  }
  memset_0((void *)v2[3], 0, 32LL * v2[5]);
  MiWriteCloneFlags(v3[3], 4LL);
  MiWriteCloneFlags(v3[3] + 32LL, 1LL);
  result = 0LL;
  a1[3] = (ULONG_PTR)v3;
  return result;
}

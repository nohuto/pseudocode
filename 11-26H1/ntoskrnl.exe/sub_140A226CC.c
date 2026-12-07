/*
 * XREFs of sub_140A226CC
 * Callers:
 *     sub_140881344
 *     sub_140A22938
 * Callees:
 *     WbMakeUserDataPagesKernelWritable
 *     WbMakeUserExecutablePagesKernelWritable
 */

__int64 __fastcall sub_140A226CC(void *a1, ULONG a2, int a3, PMDL *a4, _QWORD *a5)
{
  if ( a3 )
  {
    return WbMakeUserExecutablePagesKernelWritable(a1, a2, a4, a5);
  }
  else
  {
    return WbMakeUserDataPagesKernelWritable(a1, a2, a4, a5);
  }
}

/*
 * XREFs of MiInitializeInPageSupportForGetExtents
 * Callers:
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiResolveMappedFileFaultByCopying
 *     MiResolveMappedFileFaultGetInPageSupport
 * Callees:
 *     <none>
 */

__int64 __fastcall MiInitializeInPageSupportForGetExtents(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax

  if ( a4 )
  {
    *(_QWORD *)(a1 + 232) = *a4;
  }
  *(_QWORD *)(a1 + 192) = a2;
  *(_DWORD *)(a1 + 184) = 4096;
  *(_QWORD *)(a1 + 240) = a3;
  result = *(_DWORD *)(a1 + 188) | 1u;
  *(_DWORD *)(a1 + 188) = result;
  return result;
}

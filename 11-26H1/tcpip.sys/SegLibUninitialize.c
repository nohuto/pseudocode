/*
 * XREFs of SegLibUninitialize
 * Callers:
 *     FlpUninitializeDatapathContexts
 *     IppCleanupSegLibContext
 * Callees:
 *     <none>
 */

__int64 __fastcall SegLibUninitialize(__int64 a1)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = *(_BYTE *)(a1 + 24) == 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( !v1 && *(_QWORD *)(a1 + 16) )
  {
    result = MdpDestroyPool();
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_BYTE *)a1 = 0;
  return result;
}

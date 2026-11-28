/*
 * XREFs of SegLibUninitialize @ 0x1401C4888
 * Callers:
 *     IppCleanupSegLibContext @ 0x14019187C (IppCleanupSegLibContext.c)
 *     FlpUninitializeDatapathContexts @ 0x1401B2120 (FlpUninitializeDatapathContexts.c)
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

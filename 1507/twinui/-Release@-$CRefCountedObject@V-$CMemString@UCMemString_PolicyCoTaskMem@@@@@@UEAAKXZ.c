/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@@UEAAKXZ @ 0x180534EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedObject<CMemString<CMemString_PolicyCoTaskMem>>::Release(__int64 a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v2 && a1 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 8));
    operator delete((void *)a1);
  }
  return v2;
}

/*
 * XREFs of ?Release@?$CComObject@VCTaskbandPin@@@ATL@@UEAAKXZ
 * Callers:
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAKXZ
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAKXZ
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComObject<CTaskbandPin>::Release(__int64 a1)
{
  int v1; // ebx
  unsigned int v2; // ebx

  v1 = *(_DWORD *)(a1 + 64);
  if ( v1 == 0x7FFFFFFF )
  {
    return 2147483646;
  }
  else
  {
    v2 = v1 - 1;
    *(_DWORD *)(a1 + 64) = v2;
    if ( !v2 )
    {
      _InterlockedAdd(&dword_1807260C8, 1u);
      if ( a1 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 48) + 40LL))(a1 + 48);
      }
      _InterlockedDecrement(&dword_1807260C8);
    }
  }
  return v2;
}

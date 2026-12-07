/*
 * XREFs of ?CanEnumerateAdapter@DXGSESSIONDATA@@QEBA_NPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?ApplyCsFunction@DXGPROCESS@@QEAAXW4_PROCESS_CSFN_TYPE@@@Z
 *     ?DxgkpCanEnumerateAdapter@@YA_NPEAVDXGSESSIONDATA@@PEAVDXGADAPTER@@@Z
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall DXGSESSIONDATA::CanEnumerateAdapter(DXGSESSIONDATA *this, struct DXGADAPTER *a2)
{
  bool v3; // zf

  if ( *((_BYTE *)this + 18504) )
  {
    if ( !*((_BYTE *)this + 18503) )
    {
      return 1;
    }
    v3 = *((_BYTE *)a2 + 3170) == 0;
  }
  else
  {
    v3 = (*((_DWORD *)a2 + 111) & 0x10) == 0;
  }
  return !v3;
}

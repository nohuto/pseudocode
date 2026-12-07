/*
 * XREFs of ?FindHWRenderAdapterByLuid@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 */

__int64 __fastcall FindHWRenderAdapterByLuid(struct DXGADAPTER *a1, DXGADAPTER ***a2)
{
  DXGADAPTER **v3; // rdx

  if ( !*a2[1]
    && *((_DWORD *)a1 + 50) == 1
    && !*((_BYTE *)a1 + 3129)
    && (g_VgpuReplaceWarp || !*((_BYTE *)a1 + 209))
    && !*((_BYTE *)a1 + 3129)
    && (*((_BYTE *)a1 + 3184) & 1) != 0
    && (*((_DWORD *)a1 + 111) & 0x10) == 0 )
  {
    v3 = *a2;
    if ( *(_DWORD *)*a2 == *((_DWORD *)a1 + 103) && *((_DWORD *)v3 + 1) == *((_DWORD *)a1 + 104) )
    {
      DXGADAPTER_REFERENCE::Assign(a2[1], a1);
    }
  }
  return 0LL;
}

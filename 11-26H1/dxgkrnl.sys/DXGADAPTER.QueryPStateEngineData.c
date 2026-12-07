/*
 * XREFs of ?QueryPStateEngineData@DXGADAPTER@@QEAAXIPEAU_DXGK_POWER_P_COMPONENT@@PEAI@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGADAPTER::QueryPStateEngineData(
        DXGADAPTER *this,
        unsigned int a2,
        struct _DXGK_POWER_P_COMPONENT *a3,
        unsigned int *a4)
{
  __int64 v4; // r10
  __int64 v6; // rcx

  v4 = *((_QWORD *)this + 567);
  if ( v4 )
  {
    if ( a2 < *((_DWORD *)this + 1136) )
    {
      v6 = 248LL * a2;
      *a3 = *(struct _DXGK_POWER_P_COMPONENT *)(v6 + v4);
      *a4 = *(_DWORD *)(v6 + *((_QWORD *)this + 567) + 144);
    }
  }
}

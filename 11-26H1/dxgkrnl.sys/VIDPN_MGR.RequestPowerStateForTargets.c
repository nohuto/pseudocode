/*
 * XREFs of ?RequestPowerStateForTargets@VIDPN_MGR@@AEAAXPEBVDMMVIDPN@@@Z
 * Callers:
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?SetPowerState@DMMVIDEOPRESENTTARGET@@QEAAXPEAVDXGADAPTER@@E@Z
 */

void __fastcall VIDPN_MGR::RequestPowerStateForTargets(VIDPN_MGR *this, const struct DMMVIDPN *a2)
{
  char *v2; // rsi
  char *v3; // rdi
  const struct DMMVIDPN *v4; // rax
  DMMVIDEOPRESENTTARGET *v6; // rbx
  struct DXGADAPTER *ContainingAdapter; // rax
  char *v8; // rcx

  v2 = (char *)a2 + 120;
  v3 = 0LL;
  v4 = (const struct DMMVIDPN *)*((_QWORD *)a2 + 15);
  if ( v4 != (const struct DMMVIDPN *)((char *)a2 + 120) )
  {
    v3 = (char *)v4 - 8;
  }
  while ( v3 )
  {
    v6 = *(DMMVIDEOPRESENTTARGET **)(*((_QWORD *)v3 + 12) + 96LL);
    ContainingAdapter = VIDPN_MGR::GetContainingAdapter(this);
    DMMVIDEOPRESENTTARGET::SetPowerState(v6, ContainingAdapter, 1u);
    v8 = (char *)*((_QWORD *)v3 + 1);
    v3 = v8 - 8;
    if ( v8 == v2 )
    {
      v3 = 0LL;
    }
  }
}

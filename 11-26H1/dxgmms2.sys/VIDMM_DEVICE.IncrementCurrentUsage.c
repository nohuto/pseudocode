/*
 * XREFs of ?IncrementCurrentUsage@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?NotifyAllocationResident@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     <none>
 */

void __fastcall VIDMM_DEVICE::IncrementCurrentUsage(VIDMM_DEVICE *this, struct VIDMM_ALLOC *a2)
{
  _DWORD *v2; // r9
  __int64 v3; // r11
  __int64 v4; // r10
  unsigned int v5; // eax
  __int64 v6; // rcx

  v2 = **(_DWORD ***)a2;
  v3 = *(_QWORD *)v2;
  v4 = *(_QWORD *)(*((_QWORD *)this + 2) + 8LL) + 304LL * ((*(_DWORD *)(*(_QWORD *)v2 + 60LL) >> 2) & 0x3F);
  if ( (*((_BYTE *)a2 + 36) & 1) != 0 && (v2[6] & 0x1E000) == 0x4000 )
  {
    v5 = 0;
  }
  else
  {
    v5 = (v2[6] >> 13) & 0xF;
  }
  *(_QWORD *)(v4 + 8LL * v5 + 80) += *(_QWORD *)(v3 + 16);
  v6 = (v2[6] >> 9) & 0xF;
  *(_QWORD *)(v4 + 8 * v6 + 144) += *(_QWORD *)(v3 + 16);
}

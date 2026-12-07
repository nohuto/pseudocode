/*
 * XREFs of ?GetIntelligentCarveoutInformation@@YAXPEAU_D3DKMT_PROPERTIES_INTELLIGENT_CARVEOUT_INFORMATION@@@Z
 * Callers:
 *     NtDxgkGetProperties
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 */

void __fastcall GetIntelligentCarveoutInformation(struct _D3DKMT_PROPERTIES_INTELLIGENT_CARVEOUT_INFORMATION *a1)
{
  struct DXGGLOBAL *Global; // rax

  *(_OWORD *)a1 = 0LL;
  *((_OWORD *)a1 + 1) = 0LL;
  *((_OWORD *)a1 + 2) = 0LL;
  DXGGLOBAL::GetGlobal();
  if ( qword_14016AC30 )
  {
    Global = DXGGLOBAL::GetGlobal();
    (*(void (__fastcall **)(struct _D3DKMT_PROPERTIES_INTELLIGENT_CARVEOUT_INFORMATION *))(*(_QWORD *)(*((_QWORD *)Global + 34) + 8LL)
                                                                                         + 1320LL))(a1);
  }
}

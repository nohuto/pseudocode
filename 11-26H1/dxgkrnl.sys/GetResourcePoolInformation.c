/*
 * XREFs of ?GetResourcePoolInformation@@YAXPEAU_D3DKMT_PROPERTIES_PROCESS_RESOURCE_POOL_INFORMATION@@@Z
 * Callers:
 *     NtDxgkGetProperties
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 */

void __fastcall GetResourcePoolInformation(struct _D3DKMT_PROPERTIES_PROCESS_RESOURCE_POOL_INFORMATION *a1)
{
  struct DXGGLOBAL *Global; // rax

  *(_DWORD *)a1 = 0;
  DXGGLOBAL::GetGlobal();
  if ( qword_14016AC30 )
  {
    Global = DXGGLOBAL::GetGlobal();
    (*(void (__fastcall **)(struct _D3DKMT_PROPERTIES_PROCESS_RESOURCE_POOL_INFORMATION *))(*(_QWORD *)(*((_QWORD *)Global + 34) + 8LL)
                                                                                          + 1328LL))(a1);
  }
}

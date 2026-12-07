/*
 * XREFs of NtDxgkPinResources
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgCreateLiveDumpWithWdLogs@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 *     ?DxgkPinResourcesInternal@@YAJPEAU_D3DKMT_PINRESOURCES@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtDxgkPinResources(struct _D3DKMT_PINRESOURCES *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // edi
  struct DXGPROCESS *Current; // rax
  __int64 v8; // rbx

  v5 = DxgkPinResourcesInternal(a1, a2, a3);
  if ( v5 == -1073741811 )
  {
    if ( byte_1401691C7 )
    {
      Current = DXGPROCESS::GetCurrent(v4, v3);
      v8 = (__int64)Current;
      if ( !Current || (*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 232LL))() )
      {
        DxgCreateLiveDumpWithWdLogs(0x193u, 2062LL, (__int64)KeGetCurrentThread(), v8, 0LL, 0);
        byte_1401691C7 = 0;
      }
    }
  }
  return v5;
}

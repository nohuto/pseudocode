/*
 * XREFs of ?Cleanup@?$RTL_BINARY_ARRAY@URTLP_FLS_SLOT@@$07$03@@SAXPEAU1@@Z
 * Callers:
 *     RtlpFlsDataCleanup
 * Callees:
 *     RtlpFlsHeapFree
 */

void __fastcall RTL_BINARY_ARRAY<RTLP_FLS_SLOT,8,4>::Cleanup(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    RtlpFlsHeapFree(v2);
  }
  v3 = *(void **)(a1 + 8);
  if ( v3 )
  {
    RtlpFlsHeapFree(v3);
  }
  v4 = *(void **)(a1 + 16);
  if ( v4 )
  {
    RtlpFlsHeapFree(v4);
  }
  v5 = *(void **)(a1 + 24);
  if ( v5 )
  {
    RtlpFlsHeapFree(v5);
  }
  v6 = *(void **)(a1 + 32);
  if ( v6 )
  {
    RtlpFlsHeapFree(v6);
  }
  v7 = *(void **)(a1 + 40);
  if ( v7 )
  {
    RtlpFlsHeapFree(v7);
  }
  v8 = *(void **)(a1 + 48);
  if ( v8 )
  {
    RtlpFlsHeapFree(v8);
  }
  v9 = *(void **)(a1 + 56);
  if ( v9 )
  {
    RtlpFlsHeapFree(v9);
  }
}

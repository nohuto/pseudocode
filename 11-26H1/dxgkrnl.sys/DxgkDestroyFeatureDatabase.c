/*
 * XREFs of ?DxgkDestroyFeatureDatabase@@YAXPEAUDXGK_FEATURE_DATABASE@@@Z
 * Callers:
 *     ?DpiFdoCleanupFeatureDatabase@@YAXPEAU_FDO_CONTEXT@@@Z
 *     ?DxgkCreateFeatureDatabase@@YAJPEBU_UNICODE_STRING@@PEBU_DXGKDDI_FEATURE_INTERFACE_2@@_N2PEAPEAUDXGK_FEATURE_DATABASE@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     _guard_dispatch_icall
 */

void __fastcall DxgkDestroyFeatureDatabase(struct DXGK_FEATURE_DATABASE *a1)
{
  __int64 i; // rdi
  void *v3; // rcx
  void *v4; // rcx

  for ( i = 0LL; i != 16; ++i )
  {
    v3 = (void *)*((_QWORD *)a1 + 2 * i + 1);
    if ( v3 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v3);
      *((_QWORD *)a1 + 2 * i + 1) = 0LL;
    }
  }
  v4 = (void *)*((_QWORD *)a1 + 116);
  if ( v4 )
  {
    ZwClose(v4);
    *((_QWORD *)a1 + 116) = 0LL;
  }
  (*((void (__fastcall **)(_QWORD))a1 + 120))(*((_QWORD *)a1 + 118));
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a1);
}

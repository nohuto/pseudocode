/*
 * XREFs of ?UpdateInterruptMappings@DXGK_VIRTUAL_GPU_GPUP@@UEAAJKPEAU_FIOV_MSI@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::UpdateInterruptMappings(
        DXGK_VIRTUAL_GPU_GPUP *this,
        unsigned int a2,
        struct _FIOV_MSI *a3,
        struct _FIOV_MSI *a4)
{
  unsigned __int64 v5; // rdi
  void *v6; // rcx
  SIZE_T v9; // rax
  PVOID v10; // rax
  unsigned int v12; // r9d
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8

  v5 = a2;
  v6 = (void *)*((_QWORD *)this + 43);
  if ( v6 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
    *((_QWORD *)this + 43) = 0LL;
    *((_DWORD *)this + 84) = 0;
  }
  if ( (_DWORD)v5 )
  {
    v9 = 32 * v5;
    if ( !is_mul_ok(v5, 0x20uLL) )
    {
      v9 = -1LL;
    }
    v10 = operator new[](v9, 0x4B677844u, POOL_FLAG_PAGED);
    *((_QWORD *)this + 43) = v10;
    if ( !v10 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 947;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate MSI-X Table Mappings",
        947LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    v12 = 0;
    *((_DWORD *)this + 84) = v5;
    do
    {
      v13 = *((_QWORD *)this + 43);
      v14 = 2LL * v12;
      v15 = 32LL * v12++;
      *(_QWORD *)(v13 + v15) = *((_QWORD *)a3 + v14);
      *(_DWORD *)(v13 + v15 + 8) = *((_DWORD *)a3 + 2 * v14 + 2);
      *(_QWORD *)(v13 + v15 + 16) = *((_QWORD *)a4 + v14);
      *(_DWORD *)(v13 + v15 + 24) = *((_DWORD *)a4 + 2 * v14 + 2);
    }
    while ( v12 < *((_DWORD *)this + 84) );
  }
  return 0LL;
}

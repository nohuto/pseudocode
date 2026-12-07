/*
 * XREFs of ?DxgAllocateDiagnosticInfoArgs@@YAPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@W4_DXGK_DIAGNOSTICINFO_TYPE@@@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     DpiAddDevice
 *     DpiFdoStartAdapter
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

_QWORD *__fastcall DxgAllocateDiagnosticInfoArgs(int a1)
{
  _QWORD *v2; // rbx
  int v3; // edi
  SIZE_T v4; // rcx
  PVOID v5; // rax

  v2 = operator new(0xE8uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !v2 )
  {
    goto LABEL_8;
  }
  if ( a1 == 3 )
  {
    v3 = 0x100000;
    v4 = 0x100000LL;
  }
  else
  {
    v4 = 0x80000LL;
    v3 = 0x80000;
  }
  v5 = operator new[](v4, 0x4B677844u, POOL_FLAG_PAGED);
  v2[28] = v5;
  if ( !v5 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
    v2 = 0LL;
LABEL_8:
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 11692;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating DxgAllocateDiagnosticInfoArgs",
      11692LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return v2;
  }
  *((_DWORD *)v2 + 54) = v3;
  *((_DWORD *)v2 + 55) = 0;
  *((_DWORD *)v2 + 2) = a1;
  return v2;
}

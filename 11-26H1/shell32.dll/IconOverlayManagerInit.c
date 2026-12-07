/*
 * XREFs of IconOverlayManagerInit
 * Callers:
 *     RefreshOverlayImages
 *     SHELL32_GetIconOverlayManager
 *     SHELL32_IconOverlayManagerInit
 *     SHGetIconOverlayIndexW
 * Callees:
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z
 *     ?Release@CFSIconOverlayManager@@UEAAKXZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 IconOverlayManagerInit()
{
  unsigned int v0; // edi
  HANDLE ProcessHeap; // rax
  HDSA *v2; // rbx
  HRESULT v3; // esi
  _QWORD pExceptionObject[3]; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  v0 = 1;
  if ( !qword_180728A78 )
  {
    ppv = 0LL;
    ProcessHeap = GetProcessHeap();
    v2 = (HDSA *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
    if ( !v2 )
    {
      pExceptionObject[2] = 0LL;
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &std::bad_alloc::`vftable';
      throw (std::bad_alloc *)pExceptionObject;
    }
    *((_DWORD *)v2 + 2) = 1;
    *v2 = (HDSA)&CFSIconOverlayManager::`vftable';
    v2[2] = 0LL;
    v2[3] = 0LL;
    if ( !_IsSHILInited() )
    {
      FileIconInit(1LL);
    }
    if ( CDSA_Base<FSIconOverlay>::Create(v2 + 2, 10) )
    {
      v3 = QISearch(v2, &stru_1805E92B8, &GUID_f10b5e34_dd3b_42a7_aa7d_2f4ec54bb09b, &ppv);
    }
    else
    {
      v3 = -2147024882;
    }
    CFSIconOverlayManager::Release((CFSIconOverlayManager *)v2);
    if ( v3 >= 0 && _InterlockedCompareExchange64(&qword_180728A78, (signed __int64)ppv, 0LL) )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( !qword_180728A78 )
    {
      return 0;
    }
  }
  return v0;
}

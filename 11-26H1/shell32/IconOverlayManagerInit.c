/*
 * XREFs of IconOverlayManagerInit @ 0x180103628
 * Callers:
 *     RefreshOverlayImages @ 0x180103320 (RefreshOverlayImages.c)
 *     SHGetIconOverlayIndexW @ 0x180103470 (SHGetIconOverlayIndexW.c)
 *     SHELL32_IconOverlayManagerInit @ 0x1801035A0 (SHELL32_IconOverlayManagerInit.c)
 *     SHELL32_GetIconOverlayManager @ 0x1801035B0 (SHELL32_GetIconOverlayManager.c)
 * Callees:
 *     ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x1801037B0 (-Release@CFSIconOverlayManager@@UEAAKXZ.c)
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x180227CD8 (-Create@-$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1805CBA74 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 IconOverlayManagerInit()
{
  unsigned int v0; // edi
  HANDLE ProcessHeap; // rax
  _DWORD *v2; // rbx
  HRESULT v3; // esi
  _QWORD pExceptionObject[3]; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  v0 = 1;
  if ( !qword_180728A78 )
  {
    ppv = 0LL;
    ProcessHeap = GetProcessHeap();
    v2 = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
    if ( !v2 )
    {
      pExceptionObject[2] = 0LL;
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &std::bad_alloc::`vftable';
      throw (std::bad_alloc *)pExceptionObject;
    }
    v2[2] = 1;
    *(_QWORD *)v2 = &CFSIconOverlayManager::`vftable';
    *((_QWORD *)v2 + 2) = 0LL;
    *((_QWORD *)v2 + 3) = 0LL;
    if ( !_IsSHILInited() )
      FileIconInit(1LL);
    if ( (unsigned int)CDSA_Base<FSIconOverlay>::Create(v2 + 4, 10LL) )
      v3 = QISearch(v2, &stru_1805E92B8, &GUID_f10b5e34_dd3b_42a7_aa7d_2f4ec54bb09b, &ppv);
    else
      v3 = -2147024882;
    CFSIconOverlayManager::Release((CFSIconOverlayManager *)v2);
    if ( v3 >= 0 && _InterlockedCompareExchange64(&qword_180728A78, (signed __int64)ppv, 0LL) )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( !qword_180728A78 )
      return 0;
  }
  return v0;
}

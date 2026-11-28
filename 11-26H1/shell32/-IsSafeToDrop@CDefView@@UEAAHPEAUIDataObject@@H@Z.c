/*
 * XREFs of ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z @ 0x18003C6B0
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x18003D164 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180337A50 (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x18003C8AC (-GetUntrustedDragDropClipboardFormat@@YAGXZ.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18003C8E4 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18003DA4C (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z @ 0x18016F590 (-CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::IsSafeToDrop(CDefView *this, struct IDataObject *a2, int a3)
{
  unsigned int v6; // esi
  unsigned __int16 *v7; // rbx
  char v8; // di
  void *v9; // rcx
  struct IUnknown *v10; // r15
  int v11; // edi
  unsigned __int16 UntrustedDragDropClipboardFormat; // ax
  unsigned int DWORD; // r14d
  unsigned __int16 v15; // ax
  int v16; // [rsp+20h] [rbp-60h]
  struct ISecurityZoneChecker **v17; // [rsp+28h] [rbp-58h]
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v19[7]; // [rsp+40h] [rbp-40h] BYREF

  v6 = 1;
  v7 = 0LL;
  pv = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**((_QWORD **)this + 42) + 40LL))(
         *((_QWORD *)this + 42),
         2147844096LL,
         &pv) < 0 )
  {
    if ( pv )
      CoTaskMemFree(pv);
  }
  else
  {
    v8 = 0;
    v9 = pv;
    if ( pv && *(_WORD *)pv )
    {
      v8 = 1;
      v7 = (unsigned __int16 *)pv;
      v9 = 0LL;
      pv = 0LL;
    }
    if ( v9 )
      CoTaskMemFree(v9);
    if ( v8 )
    {
      v10 = (struct IUnknown *)*((_QWORD *)this + 20);
      v11 = 1;
      UntrustedDragDropClipboardFormat = GetUntrustedDragDropClipboardFormat();
      DWORD = DataObj_GetDWORD(a2, UntrustedDragDropClipboardFormat, 0);
      if ( DWORD )
      {
        if ( !v7
          || !*v7
          || (v19[0] = &FOLDERID_StartMenu,
              v19[1] = &FOLDERID_CommonStartMenu,
              v19[2] = &FOLDERID_Programs,
              v19[3] = &FOLDERID_CommonPrograms,
              v19[4] = &FOLDERID_Startup,
              v19[5] = &FOLDERID_CommonStartup,
              v19[6] = &FOLDERID_ApplicationShortcuts,
              !(unsigned int)PathIsEqualOrSubFolderOfKnownFolders(v7, 0LL, v19, 7LL)) )
        {
          v11 = 1;
          if ( !a3 )
            goto LABEL_9;
          if ( !(unsigned int)CheckSecurityZoneUrl(v7, DWORD, 0x210Eu, 0LL, v10, v17) )
          {
            LODWORD(pv) = 0;
            v15 = GetUntrustedDragDropClipboardFormat();
            DataObj_SetBlobWithIndex(a2, v15, &pv, 4u, v16);
            goto LABEL_9;
          }
        }
        v11 = 0;
      }
LABEL_9:
      v6 = v11;
    }
  }
  if ( v7 )
    CoTaskMemFree(v7);
  return v6;
}

/*
 * XREFs of ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z
 *     ?GetUntrustedDragDropClipboardFormat@@YAGXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int16 UntrustedDragDropClipboardFormat; // ax
  unsigned int DWORD; // r14d
  __int16 v15; // ax
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v17[7]; // [rsp+40h] [rbp-40h] BYREF

  v6 = 1;
  v7 = 0LL;
  pv = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**((_QWORD **)this + 42) + 40LL))(
         *((_QWORD *)this + 42),
         2147844096LL,
         &pv) < 0 )
  {
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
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
    {
      CoTaskMemFree(v9);
    }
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
          || (v17[0] = &FOLDERID_StartMenu,
              v17[1] = &FOLDERID_CommonStartMenu,
              v17[2] = &FOLDERID_Programs,
              v17[3] = &FOLDERID_CommonPrograms,
              v17[4] = &FOLDERID_Startup,
              v17[5] = &FOLDERID_CommonStartup,
              v17[6] = &FOLDERID_ApplicationShortcuts,
              !(unsigned int)PathIsEqualOrSubFolderOfKnownFolders((__int64)v7, 0LL, (__int64)v17, 7LL)) )
        {
          v11 = 1;
          if ( !a3 )
          {
            goto LABEL_9;
          }
          if ( !(unsigned int)CheckSecurityZoneUrl(v7, DWORD, 0x210Eu, 0LL, v10) )
          {
            LODWORD(pv) = 0;
            v15 = GetUntrustedDragDropClipboardFormat();
            DataObj_SetBlobWithIndex(a2, v15, &pv, 4u);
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
  {
    CoTaskMemFree(v7);
  }
  return v6;
}

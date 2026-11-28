/*
 * XREFs of ?_PrinterDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180307840
 * Callers:
 *     <none>
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x180089F5C (SHGetItemArrayFromDataObj.c)
 *     CDefFolderMenu_MergeMenu @ 0x1800ACCF0 (CDefFolderMenu_MergeMenu.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHInvokePrinterCommandW @ 0x180201BE0 (SHInvokePrinterCommandW.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180304668 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z @ 0x180305FD4 (-_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z.c)
 *     HandleStandardDFM @ 0x1804ED2A0 (HandleStandardDFM.c)
 *     IDA_GetIDListPtr @ 0x1804EDDFC (IDA_GetIDListPtr.c)
 */

__int64 __fastcall CNetFolder::_PrinterDFMCallBack(
        IShellFolder *psf,
        HWND hwnd,
        IDataObject *pdtobj,
        UINT uMsg,
        WPARAM wParam,
        HMENU *lParam)
{
  unsigned int v6; // ebx
  UINT v8; // edi
  const struct IDNETRESOURCE *v9; // rcx
  unsigned int *v10; // rbp
  BOOL fModal; // r14d
  unsigned int v12; // esi
  const struct IDNETRESOURCE *IDListPtr; // rax
  unsigned int *v15; // [rsp+30h] [rbp-278h] BYREF
  STGMEDIUM v16; // [rsp+38h] [rbp-270h] BYREF
  WCHAR Buf1[264]; // [rsp+50h] [rbp-258h] BYREF

  v6 = 0;
  if ( uMsg == 1 )
    return 1;
  v8 = 2;
  switch ( uMsg )
  {
    case 2u:
      if ( (int)SHGetItemArrayFromDataObj((__int64)pdtobj, (__int64)&v16, (__int64)&v15) >= 0 )
      {
        if ( wParam == 15 || wParam == 25 )
        {
          v10 = v15;
          fModal = 0;
          if ( wParam == 25 )
            v8 = 5;
          else
            LOBYTE(fModal) = *v15 > 1;
          v12 = 0;
          if ( *v15 )
          {
            do
            {
              IDListPtr = (const struct IDNETRESOURCE *)IDA_GetIDListPtr(v10, v12);
              if ( CNetFolder::_IsPrintShare(IDListPtr) )
              {
                CNetFolder::_CopyResName(v9, Buf1);
                SHInvokePrinterCommandW(hwnd, v8, Buf1, 0LL, fModal);
              }
              ++v12;
            }
            while ( v12 < *v10 );
          }
        }
        else
        {
          v6 = 1;
        }
        ReleaseStgMediumHGLOBAL((__int64)v9, &v16);
      }
      break;
    case 5u:
      goto LABEL_15;
    case 9u:
      return (unsigned int)HandleStandardDFM(&off_180695700, uMsg, wParam, lParam, &off_180695700);
    case 0xAu:
      if ( pdtobj )
      {
        CDefFolderMenu_MergeMenu(g_hinst, 233, 0, (__int64)lParam);
        if ( (wParam & 0x20) == 0 )
          SetMenuDefaultItem(*lParam, 0, 0x400u);
      }
      break;
    case 0xBu:
LABEL_15:
      v6 = HandleStandardDFM(&off_180695700, uMsg, wParam, lParam, &off_180695700);
      if ( v6 == 1 )
      {
        v6 = -2147467259;
        if ( (unsigned int)(unsigned __int16)wParam - 65531 <= 1 )
          return 1;
      }
      return v6;
    case 0xDu:
      return (unsigned int)HandleStandardDFM(&off_180695700, uMsg, wParam, lParam, &off_180695700);
    default:
      if ( uMsg <= 0xE || uMsg > 0x10 )
        return (unsigned int)-2147467263;
      goto LABEL_15;
  }
  return v6;
}

/*
 * XREFs of StampIconForElevation @ 0x180245370
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18003FB98 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?_StampIcons@@YAXPEAPEAUHICON__@@@Z @ 0x18024C4D4 (-_StampIcons@@YAXPEAPEAUHICON__@@@Z.c)
 *     SHELL32_StampIconForElevation @ 0x18028E640 (SHELL32_StampIconForElevation.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateSingleIconImageList @ 0x180245074 (CreateSingleIconImageList.c)
 *     GetHighQualityStockIcon @ 0x18024516C (GetHighQualityStockIcon.c)
 */

__int64 __fastcall StampIconForElevation(HICON a1, int a2, _QWORD *a3)
{
  int HighQualityStockIcon; // ebx
  HBITMAP hbmColor; // rcx
  int v8; // eax
  int v9; // eax
  int v10; // r14d
  int v11; // r15d
  __int64 v12; // rax
  int v13; // eax
  __int64 v15; // [rsp+40h] [rbp-39h] BYREF
  __int64 *v16; // [rsp+48h] [rbp-31h] BYREF
  HICON hIcon; // [rsp+50h] [rbp-29h] BYREF
  ICONINFO piconinfo; // [rsp+58h] [rbp-21h] BYREF
  __int64 v19; // [rsp+78h] [rbp-1h] BYREF
  _BYTE pv[4]; // [rsp+80h] [rbp+7h] BYREF
  __int64 v21; // [rsp+84h] [rbp+Bh]

  *a3 = 0LL;
  HighQualityStockIcon = -2147467259;
  if ( GetIconInfo(a1, &piconinfo) )
  {
    hbmColor = piconinfo.hbmColor;
    if ( piconinfo.hbmColor )
    {
      if ( GetObjectW(piconinfo.hbmColor, 32, pv) )
      {
        v16 = 0LL;
        v15 = v21;
        HighQualityStockIcon = CreateSingleIconImageList((__int64)a1, v21, 0x20021u, &v16);
        if ( HighQualityStockIcon >= 0 )
        {
          if ( a2 )
          {
            v8 = HIDWORD(v21);
            if ( (int)v21 < SHIDWORD(v21) )
              v8 = v21;
            v9 = v8 / 2;
            v10 = v9;
            LODWORD(v19) = v9;
          }
          else
          {
            v10 = (int)v21 / 2;
            LODWORD(v19) = (int)v21 / 2;
            v9 = SHIDWORD(v21) / 2;
          }
          HIDWORD(v19) = v9;
          v11 = v9;
          HighQualityStockIcon = GetHighQualityStockIcon(2u, v19, &hIcon);
          if ( HighQualityStockIcon >= 0 )
          {
            v15 = 0LL;
            HighQualityStockIcon = CreateSingleIconImageList((__int64)hIcon, v19, 0x20021u, &v15);
            if ( HighQualityStockIcon >= 0 )
            {
              v19 = 0LL;
              v12 = *v16;
              if ( a2 )
                v13 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, int, int, GUID *, __int64 *))(v12 + 104))(
                        v16,
                        0LL,
                        v15,
                        0LL,
                        (int)v21 - v10,
                        HIDWORD(v21) - v11,
                        &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                        &v19);
              else
                v13 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, int, int, GUID *, __int64 *))(v12 + 104))(
                        v16,
                        0LL,
                        v15,
                        0LL,
                        v10,
                        v11,
                        &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                        &v19);
              HighQualityStockIcon = v13;
              if ( v13 >= 0 )
                HighQualityStockIcon = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v19 + 80LL))(
                                         v19,
                                         0LL,
                                         0x10000LL,
                                         a3);
              ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v19);
            }
            DestroyIcon(hIcon);
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v15);
          }
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v16);
      }
      hbmColor = piconinfo.hbmColor;
    }
    DeleteObject(hbmColor);
    DeleteObject(piconinfo.hbmMask);
  }
  return (unsigned int)HighQualityStockIcon;
}

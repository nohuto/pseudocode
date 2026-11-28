/*
 * XREFs of CreateHBITMAPFromStream @ 0x1804FE750
 * Callers:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18008C348 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 *     ?_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1803C46F8 (-_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATY.c)
 * Callees:
 *     Create32BitHBITMAP @ 0x18006A334 (Create32BitHBITMAP.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateHBITMAPFromStream(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT Instance; // esi
  HDC DC; // r12
  int v8; // eax
  HGDIOBJ v9; // r14
  HDC CompatibleDC; // rax
  HDC v11; // r15
  HGDIOBJ v12; // rax
  __int64 v13; // rdx
  HBRUSH SysColorBrush; // rax
  int nNumber[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 *v17; // [rsp+38h] [rbp-38h] BYREF
  HGDIOBJ h; // [rsp+40h] [rbp-30h] BYREF
  int nNumerator[2]; // [rsp+48h] [rbp-28h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-20h] BYREF
  RECT rc; // [rsp+58h] [rbp-18h] BYREF

  *a4 = 0LL;
  *(_QWORD *)nNumber = a2;
  Instance = CoCreateInstance(
               &CLSID_ShellImageDataFactory,
               0LL,
               1u,
               &GUID_9be8ed5c_edab_4d75_90f3_bd5bdbb21c82,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 **))(**(_QWORD **)SecuritySet + 40LL))(
                 *(_QWORD *)SecuritySet,
                 a1,
                 &v17);
    if ( Instance >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD))(*v17 + 24))(v17, 0LL, 0LL, 0LL) >= 0
        || (Instance = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD))(*v17 + 24))(
                         v17,
                         1LL,
                         (unsigned int)nNumber[0],
                         (unsigned int)nNumber[1]),
            Instance >= 0) )
      {
        (*(void (__fastcall **)(__int64 *, int *))(*v17 + 144))(v17, nNumerator);
        if ( nNumerator[0] && nNumerator[1] && (nNumerator[0] > nNumber[0] || nNumerator[1] > nNumber[1]) )
        {
          if ( nNumerator[1] * nNumber[0] <= nNumerator[0] * nNumber[1] )
            nNumber[1] = MulDiv(nNumber[0], nNumerator[1], nNumerator[0]);
          else
            nNumber[0] = MulDiv(nNumber[1], nNumerator[0], nNumerator[1]);
        }
        else
        {
          *(_QWORD *)nNumber = *(_QWORD *)nNumerator;
        }
        DC = GetDC(0LL);
        v8 = Create32BitHBITMAP(DC, nNumber, 0LL, (HBITMAP *)&h);
        v9 = h;
        Instance = v8;
        if ( v8 >= 0 )
        {
          CompatibleDC = CreateCompatibleDC(DC);
          v11 = CompatibleDC;
          if ( CompatibleDC )
          {
            v12 = SelectObject(CompatibleDC, v9);
            rc.left = 0;
            rc.top = 0;
            rc.right = nNumber[0];
            rc.bottom = nNumber[1];
            v13 = *v17;
            h = v12;
            if ( !(*(unsigned int (__fastcall **)(__int64 *))(v13 + 64))(v17) )
            {
              SysColorBrush = GetSysColorBrush(5);
              FillRect(v11, &rc, SysColorBrush);
            }
            Instance = (*(__int64 (__fastcall **)(__int64 *, HDC, RECT *, _QWORD))(*v17 + 32))(v17, v11, &rc, 0LL);
            SelectObject(v11, h);
            DeleteDC(v11);
          }
        }
        ReleaseDC(0LL, DC);
        if ( Instance < 0 )
        {
          if ( v9 )
            DeleteObject(v9);
        }
        else
        {
          *a4 = v9;
        }
      }
      (*(void (__fastcall **)(__int64 *))(*v17 + 16))(v17);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}

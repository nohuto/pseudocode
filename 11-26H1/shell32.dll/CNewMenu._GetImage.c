/*
 * XREFs of ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z
 * Callers:
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

HGDIOBJ __fastcall CNewMenu::_GetImage(CNewMenu *this, HKEY a2, const WCHAR *a3)
{
  int CachedImageIndexW; // edi
  int ValueW; // eax
  bool v7; // zf
  WCHAR v8; // cx
  HGDIOBJ v9; // rsi
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // r12d
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // r13d
  HDC DC; // rax
  HDC v17; // rbx
  HBITMAP v18; // r15
  HDC CompatibleDC; // rax
  HDC v20; // r14
  HGDIOBJ v21; // rax
  void *v22; // rsi
  HRESULT v23; // ebx
  __int64 v24; // rcx
  DWORD pcbData[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v28[8]; // [rsp+58h] [rbp-A8h] BYREF
  int v29; // [rsp+60h] [rbp-A0h]
  HDC v30; // [rsp+68h] [rbp-98h]
  unsigned int v31; // [rsp+78h] [rbp-88h]
  unsigned int v32; // [rsp+7Ch] [rbp-84h]
  int v33; // [rsp+88h] [rbp-78h]
  int v34; // [rsp+8Ch] [rbp-74h]
  int v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v37; // [rsp+B8h] [rbp-48h]
  unsigned int v38; // [rsp+BCh] [rbp-44h]
  BITMAPINFO pbmi; // [rsp+C0h] [rbp-40h] BYREF
  SHFILEINFOW psfi; // [rsp+F0h] [rbp-10h] BYREF

  CachedImageIndexW = -1;
  memset_0(&psfi, 0, sizeof(psfi));
  if ( !a2 )
  {
    goto LABEL_8;
  }
  pcbData[0] = 520;
  ValueW = RegGetValueW(a2, 0LL, L"IconPath", 0x10000006u, 0LL, psfi.szDisplayName, pcbData);
  v7 = ValueW == 0;
  if ( !ValueW )
  {
    v8 = psfi.szDisplayName[0];
LABEL_6:
    v7 = ValueW == 0;
    goto LABEL_7;
  }
  v8 = 0;
  psfi.szDisplayName[0] = 0;
  if ( ValueW > 0 )
  {
    ValueW = (unsigned __int16)ValueW | 0x80070000;
    goto LABEL_6;
  }
LABEL_7:
  if ( v7 )
  {
    if ( v8 )
    {
      v11 = PathParseIconLocationW(psfi.szDisplayName);
      CachedImageIndexW = Shell_GetCachedImageIndexW(psfi.szDisplayName, v11, 0);
      if ( CachedImageIndexW >= 0 )
      {
LABEL_14:
        v12 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v10) + 56);
        v14 = Global_WindowsStorage_Untyped_rgshil(v13);
        pbmi.bmiHeader.biSize = 40;
        v9 = 0LL;
        pbmi.bmiHeader.biWidth = v12;
        v15 = *(_DWORD *)(v14 + 60);
        pbmi.bmiHeader.biHeight = v15;
        memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
        *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
        DC = GetDC(0LL);
        v17 = DC;
        if ( DC )
        {
          v18 = CreateDIBSection(DC, &pbmi, 0, 0LL, 0LL, 0);
          ReleaseDC(0LL, v17);
          if ( v18 )
          {
            CompatibleDC = CreateCompatibleDC(0LL);
            v20 = CompatibleDC;
            if ( !CompatibleDC )
            {
              goto LABEL_28;
            }
            v21 = SelectObject(CompatibleDC, v18);
            v36 = 0LL;
            v37 = v12;
            v38 = v15;
            v22 = v21;
            SHFillRectClr((__int64)v20, (__int64)&v36, 0xFFFFFFFFLL);
            *(_QWORD *)pcbData = 0LL;
            v23 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)pcbData);
            if ( v23 >= 0 )
            {
              v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)pcbData + 256LL))(
                      *(_QWORD *)pcbData,
                      v12,
                      v15);
              if ( v23 >= 0 )
              {
                v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)pcbData + 296LL))(
                        *(_QWORD *)pcbData,
                        (unsigned int)CachedImageIndexW,
                        0LL);
                if ( v23 >= 0 )
                {
                  v27 = 88LL;
                  memset_0(v28, 0, 0x50uLL);
                  v30 = v20;
                  v33 = -16777216;
                  v34 = -16777216;
                  v29 = CachedImageIndexW & 0xFFFFFF;
                  v31 = v12;
                  v32 = v15;
                  v35 = 327681;
                  v23 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)pcbData + 64LL))(
                          *(_QWORD *)pcbData,
                          &v27);
                }
              }
            }
            v24 = *(_QWORD *)pcbData;
            *(_QWORD *)pcbData = 0LL;
            if ( v24 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
            }
            v9 = SelectObject(v20, v22);
            if ( v23 >= 0 && !v9 )
            {
              v23 = -2147467259;
            }
            DeleteDC(v20);
            if ( v23 < 0 )
            {
LABEL_28:
              DeleteObject(v18);
              return 0LL;
            }
          }
        }
        return v9;
      }
    }
  }
LABEL_8:
  v9 = 0LL;
  if ( SHGetFileInfoW(a3 + 1508, 0x80u, &psfi, 0x2B8u, 0x4011u) )
  {
    CachedImageIndexW = psfi.iIcon;
  }
  if ( CachedImageIndexW >= 0 )
  {
    goto LABEL_14;
  }
  return v9;
}

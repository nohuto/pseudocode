/*
 * XREFs of ?Draw@CTypeOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x18042EF10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B1914 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     SHGetImageList @ 0x1800EDEE0 (SHGetImageList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     CreateSingleIconImageList @ 0x180245074 (CreateSingleIconImageList.c)
 *     ?CalculateImageOverlaySideLength@@YAHH@Z @ 0x180503184 (-CalculateImageOverlaySideLength@@YAHH@Z.c)
 */

__int64 __fastcall CTypeOverlayAdorner::Draw(CTypeOverlayAdorner *this, HDC a2)
{
  int v3; // ebx
  int v5; // eax
  unsigned int v6; // r14d
  int v7; // r8d
  int *v8; // rcx
  __int64 v9; // rdi
  int v10; // edx
  int v11; // r8d
  unsigned int v12; // eax
  unsigned int v13; // eax
  int v15[2]; // [rsp+20h] [rbp-59h] BYREF
  int v16; // [rsp+28h] [rbp-51h]
  int v17; // [rsp+2Ch] [rbp-4Dh]
  __int64 v18; // [rsp+30h] [rbp-49h] BYREF
  HICON hIcon; // [rsp+38h] [rbp-41h] BYREF
  int v20; // [rsp+40h] [rbp-39h] BYREF
  char v21[8]; // [rsp+48h] [rbp-31h] BYREF
  int v22; // [rsp+50h] [rbp-29h]
  HDC v23; // [rsp+58h] [rbp-21h]
  unsigned int v24; // [rsp+60h] [rbp-19h]
  unsigned int v25; // [rsp+64h] [rbp-15h]
  int v26; // [rsp+78h] [rbp-1h]
  int v27; // [rsp+7Ch] [rbp+3h]
  int v28; // [rsp+80h] [rbp+7h]
  void *ppvObj; // [rsp+A0h] [rbp+27h] BYREF

  v3 = *((_DWORD *)this + 10) - *((_DWORD *)this + 8);
  if ( *((_DWORD *)this + 9) - *((_DWORD *)this + 7) > v3 )
    v3 = *((_DWORD *)this + 9) - *((_DWORD *)this + 7);
  if ( v3 >= 3 * GetSystemMetrics(11) / 2 )
  {
    ppvObj = 0LL;
    v5 = (int)CalculateImageOverlaySideLength(v3) / 2;
    v6 = v5;
    if ( v5 != -1 )
    {
      v7 = *((_DWORD *)this + 10) - *((_DWORD *)this + 8);
      if ( *((_DWORD *)this + 9) - *((_DWORD *)this + 7) < v7 )
        v7 = *((_DWORD *)this + 9) - *((_DWORD *)this + 7);
      if ( v5 <= v7
        && SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj) >= 0
        && (*(int (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(ppvObj, v6, v6) >= 0 )
      {
        hIcon = 0LL;
        v8 = v15;
        v9 = 0LL;
        v15[0] = 16;
        v18 = 0LL;
        v10 = 0;
        v11 = v6;
        v15[1] = 32;
        v16 = 48;
        v17 = 256;
        while ( v6 > *v8 )
        {
          ++v10;
          ++v8;
          if ( (unsigned __int64)v10 >= 4 )
            goto LABEL_16;
        }
        v11 = *v8;
LABEL_16:
        v15[0] = v11;
        SHLogicalToPhysicalDPI(0LL, v15, 0LL);
        if ( v15[0] != v6
          && (*(int (__fastcall **)(void *, _QWORD, __int64, HICON *))(*(_QWORD *)ppvObj + 80LL))(
               ppvObj,
               *((unsigned int *)this + 12),
               0x10000LL,
               &hIcon) >= 0 )
        {
          v15[0] = v6;
          v15[1] = v6;
          CreateSingleIconImageList((__int64)hIcon, *(__int64 *)v15, 0x21u, &v18);
          DestroyIcon(hIcon);
          v9 = v18;
        }
        v20 = 88;
        memset_0(v21, 0, 0x50uLL);
        v12 = *((_DWORD *)this + 9) - v6;
        v23 = a2;
        v24 = v12;
        v13 = *((_DWORD *)this + 10) - v6;
        v28 = 262145;
        v25 = v13;
        v26 = -16777216;
        v27 = -16777216;
        if ( v9 )
        {
          v22 = 0;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v20);
        }
        else
        {
          v22 = *((_DWORD *)this + 12);
          (*(void (__fastcall **)(void *, int *))(*(_QWORD *)ppvObj + 64LL))(ppvObj, &v20);
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v18);
      }
    }
  }
  else
  {
    ppvObj = 0LL;
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&ppvObj);
  return 0LL;
}

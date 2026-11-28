/*
 * XREFs of ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1801336C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateImageOverlaySideLength@@YAHH@Z @ 0x1801339F8 (-CalculateImageOverlaySideLength@@YAHH@Z.c)
 *     CreateSingleIconImageList @ 0x180133B20 (CreateSingleIconImageList.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CIconOverlayAdorner::Draw(CIconOverlayAdorner *this, HDC a2)
{
  int v4; // ebx
  __int64 v5; // kr00_8
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // edi
  void *v9; // rcx
  int v10; // eax
  __int64 *v11; // rbx
  int v12; // r15d
  signed int i; // ecx
  HDC DC; // rax
  HDC v15; // r14
  int DeviceCaps; // r12d
  int v17; // ecx
  unsigned int v18; // r15d
  unsigned int v19; // r14d
  void *v20; // rcx
  __int64 v21; // rax
  __int64 v23; // [rsp+30h] [rbp-69h]
  int v24; // [rsp+38h] [rbp-61h]
  int v25; // [rsp+3Ch] [rbp-5Dh]
  __int64 *v26; // [rsp+40h] [rbp-59h] BYREF
  HICON hIcon; // [rsp+48h] [rbp-51h] BYREF
  __int64 v28; // [rsp+50h] [rbp-49h] BYREF
  char v29[8]; // [rsp+58h] [rbp-41h] BYREF
  int v30; // [rsp+60h] [rbp-39h]
  HDC v31; // [rsp+68h] [rbp-31h]
  unsigned int v32; // [rsp+70h] [rbp-29h]
  unsigned int v33; // [rsp+74h] [rbp-25h]
  int v34; // [rsp+88h] [rbp-11h]
  int v35; // [rsp+8Ch] [rbp-Dh]
  int v36; // [rsp+90h] [rbp-9h]
  void *ppvObj; // [rsp+B0h] [rbp+17h] BYREF

  v4 = *((_DWORD *)this + 10) - *((_DWORD *)this + 8);
  if ( *((_DWORD *)this + 9) - *((_DWORD *)this + 7) > v4 )
    v4 = *((_DWORD *)this + 9) - *((_DWORD *)this + 7);
  v5 = 3 * GetSystemMetrics(11);
  v6 = HIDWORD(v5);
  LODWORD(v6) = v5 % 2;
  if ( v4 < (int)(v5 / 2) )
  {
    v8 = -1;
  }
  else
  {
    v7 = CalculateImageOverlaySideLength(v4);
    v6 = (unsigned int)(v7 >> 31);
    LODWORD(v6) = v7 % 2;
    v8 = v7 / 2;
  }
  v9 = 0LL;
  ppvObj = 0LL;
  if ( v8 == -1 )
    goto LABEL_26;
  v6 = (unsigned int)(*((_DWORD *)this + 10) - *((_DWORD *)this + 8));
  v10 = *((_DWORD *)this + 9) - *((_DWORD *)this + 7);
  if ( v10 >= (int)v6 )
    v10 = *((_DWORD *)this + 10) - *((_DWORD *)this + 8);
  if ( (int)v8 > v10 )
    goto LABEL_26;
  if ( SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj) < 0
    || (*(int (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(ppvObj, v8, v8) < 0 )
  {
LABEL_25:
    v9 = ppvObj;
LABEL_26:
    if ( v9 )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v9 + 16LL))(v9, v6);
    return 0LL;
  }
  hIcon = 0LL;
  v11 = 0LL;
  v26 = 0LL;
  v12 = v8;
  v23 = 0x2000000010LL;
  v24 = 48;
  v25 = 256;
  for ( i = 0; (unsigned int)i < 4; ++i )
  {
    if ( v8 <= *((_DWORD *)&v23 + i) )
    {
      v12 = *((_DWORD *)&v23 + i);
      break;
    }
  }
  DC = GetDC(0LL);
  v15 = DC;
  if ( DC )
  {
    DeviceCaps = GetDeviceCaps(DC, 88);
    GetDeviceCaps(v15, 90);
    ReleaseDC(0LL, v15);
  }
  else
  {
    DeviceCaps = 96;
  }
  if ( MulDiv(v12, DeviceCaps, 96) != v8
    && (*(int (__fastcall **)(void *, _QWORD, __int64, HICON *))(*(_QWORD *)ppvObj + 80LL))(
         ppvObj,
         *((unsigned int *)this + 12),
         0x10000LL,
         &hIcon) >= 0 )
  {
    LODWORD(v23) = v8;
    HIDWORD(v23) = v8;
    CreateSingleIconImageList(hIcon, v23, 33LL, &v26);
    DestroyIcon(hIcon);
    v11 = v26;
  }
  v17 = *((_DWORD *)this + 13);
  if ( !v17 )
  {
    v18 = *((_DWORD *)this + 8);
LABEL_21:
    v19 = *((_DWORD *)this + 9) - v8;
    v28 = 88LL;
    memset_0(v29, 0, 0x50uLL);
    v31 = a2;
    v32 = v19;
    v33 = v18;
    v34 = -16777216;
    v35 = -16777216;
    v36 = 262145;
    if ( v11 )
    {
      v30 = 0;
      v21 = *v11;
      v20 = v11;
    }
    else
    {
      v30 = *((_DWORD *)this + 12);
      v20 = ppvObj;
      v21 = *(_QWORD *)ppvObj;
    }
    (*(void (__fastcall **)(void *, __int64 *))(v21 + 64))(v20, &v28);
    if ( v11 )
      (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
    goto LABEL_25;
  }
  if ( v17 == 1 )
  {
    v18 = *((_DWORD *)this + 10) - v8;
    goto LABEL_21;
  }
  if ( v11 )
    (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
  if ( ppvObj )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
  return 2147942487LL;
}

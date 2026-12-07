/*
 * XREFs of ?MapSectionBitmap@CaptureBitsResponse@@IEAAJXZ
 * Callers:
 *     ?OnPresentComplete@CaptureBitsResponse@@UEAAJXZ
 *     ?OnPresentComplete@VisualCaptureBitsResponse@@UEAAJXZ
 * Callees:
 *     ?HrCreateBitmapFromMemoryEx@@YAJIIAEBUPixelFormatInfo@@IIPEAEPEAUIUnknown@@PEAPEAVIBitmapSource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CaptureBitsResponse::MapSectionBitmap(CaptureBitsResponse *this)
{
  void *v2; // rax
  unsigned int v3; // r9d
  int v4; // edx
  unsigned int v5; // ecx
  signed __int32 v6; // eax
  struct IBitmapSource *v7; // rbx
  signed __int32 v8; // edi
  signed __int32 v9; // eax
  signed __int32 LastError; // eax
  unsigned int dwNumberOfBytesToMap; // [rsp+20h] [rbp-28h]
  unsigned __int8 *v13; // [rsp+28h] [rbp-20h]
  struct IBitmapSource *v14; // [rsp+50h] [rbp+8h] BYREF

  SetLastError(0);
  v2 = MapViewOfFile(*((HANDLE *)this + 186), 2u, 0, 0, *((unsigned int *)this + 376));
  *((_QWORD *)this + 187) = v2;
  if ( v2 )
  {
    memset_0(v2, 0, *((unsigned int *)this + 376));
    v3 = *((_DWORD *)this + 377);
    v4 = *((_DWORD *)this + 368);
    v5 = *((_DWORD *)this + 367);
    v13 = (unsigned __int8 *)*((_QWORD *)this + 187);
    dwNumberOfBytesToMap = *((_DWORD *)this + 376);
    v14 = 0LL;
    v6 = HrCreateBitmapFromMemoryEx(
           v5,
           v4,
           (CaptureBitsResponse *)((char *)this + 1476),
           v3,
           dwNumberOfBytesToMap,
           v13,
           0LL,
           &v14);
    v7 = v14;
    v8 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x10Du, 0LL);
    }
    else
    {
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 189);
      v9 = (**(__int64 (__fastcall ***)(struct IBitmapSource *, GUID *, char *))v7)(
             v7,
             &GUID_14d094dc_1246_4784_b811_74305a3ecec8,
             (char *)this + 1512);
      v8 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x110u, 0LL);
      }
    }
    if ( v7 )
    {
      (*(void (__fastcall **)(struct IBitmapSource *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError > 0 )
    {
      v8 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v8 >= 0 )
    {
      v8 = -2003304445;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x100u, 0LL);
  }
  return (unsigned int)v8;
}

/*
 * XREFs of ?InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x1801F1DA0
 * Callers:
 *     ?InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x1801EBE80 (-InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x1801EE230 (-Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z.c)
 *     ??4?$ComPtr@UIGroupSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGroupSorter@GridGrouping@@@Z @ 0x18022F548 (--4-$ComPtr@UIGroupSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGroupSorter@GridGroupin.c)
 *     SHFormatResMessageArgAlloc @ 0x18053199C (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoplayDialog::InitDirectAutoPlay(
        CAutoplayDialog *this,
        struct IAutoPlayDeviceDataManager *a2,
        const unsigned __int16 *a3,
        HWND a4)
{
  int v6; // ebx
  HANDLE EventW; // rax
  signed int LastError; // eax
  HANDLE v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  signed int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v19; // [rsp+20h] [rbp-268h]
  __int64 v20; // [rsp+20h] [rbp-268h]
  HLOCAL v21; // [rsp+30h] [rbp-258h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v23[272]; // [rsp+40h] [rbp-248h] BYREF

  *((_QWORD *)this + 20) = a4;
  v6 = -2147024809;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<GridGrouping::IGroupSorter>::operator=((char *)this + 376, a2);
    *((_DWORD *)this + 82) = 66;
    *((_DWORD *)this + 96) = 1;
    *((_DWORD *)this + 97) = 1;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 45) = EventW;
    if ( EventW )
      goto LABEL_6;
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    if ( v6 >= 0 )
    {
LABEL_6:
      v9 = CreateEventW(0LL, 1, 0, 0LL);
      *((_QWORD *)this + 46) = v9;
      if ( v9 )
        goto LABEL_10;
      v12 = GetLastError();
      v6 = v12;
      if ( v12 > 0 )
        v6 = (unsigned __int16)v12 | 0x80070000;
      if ( v6 >= 0 )
      {
LABEL_10:
        v6 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, L"TapAndSend", 0xAuLL, v19, (unsigned __int16 **)this + 2);
        if ( v6 >= 0 )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( a3[v15] );
          v6 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, a3, v15, v20, (unsigned __int16 **)this + 42);
          if ( v6 >= 0 )
          {
            *((_DWORD *)this + 88) = 0;
            v6 = StringCchCopyW((char *)v23, 272LL, (char *)L"shell32.dll,0");
            if ( v6 >= 0 )
            {
              v6 = SHFormatResMessageArgAlloc(&_ImageBase, 9976LL, &v21, v16);
              if ( v6 >= 0 )
              {
                v6 = SHFormatResMessageArgAlloc(&_ImageBase, 9918LL, &hMem, v17);
                if ( v6 >= 0 )
                {
                  v6 = CAutoPlayHandlerChooser::Init(
                         (unsigned __int16 **)this,
                         (const unsigned __int16 *)hMem,
                         (const unsigned __int16 *)v21,
                         v23);
                  LocalFree(hMem);
                }
                LocalFree(v21);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}

/*
 * XREFs of ?InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801617C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoplayDialog@@QEAA@XZ @ 0x1800C8F74 (--0CAutoplayDialog@@QEAA@XZ.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x180103CEC (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     ?ResultFromLastError@@YAJXZ @ 0x180104738 (-ResultFromLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x180165FF0 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 */

__int64 __fastcall CAutoPlayUI::InitVolumeAutoplay(
        CAutoPlayUI *this,
        struct IAutoPlayDeviceDataManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9,
        int a10,
        unsigned __int16 *a11,
        unsigned __int16 *a12,
        HWND hWnd)
{
  const unsigned __int16 *v14; // rsi
  int Error; // ebx
  char v16; // r13
  CAutoPlayHandlerChooser *v17; // rcx
  bool v18; // si
  HANDLE EventW; // rax
  CAutoplayDialog *v20; // rax
  CAutoplayDialog *v21; // rax
  signed int LastError; // eax

  v14 = a4;
  Error = -2147024882;
  v16 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v17 = (CAutoPlayHandlerChooser *)*((_QWORD *)this + 2);
  if ( v17 )
  {
    v18 = a5 != *((_DWORD *)v17 + 88) || a10 != *((_DWORD *)v17 + 96);
    CAutoPlayHandlerChooser::Release(v17);
    *((_QWORD *)this + 2) = 0LL;
    if ( !v18 )
    {
      Error = -2147024713;
      goto LABEL_23;
    }
    v14 = a4;
  }
  if ( *((_QWORD *)this + 8) == -1LL || !*((_QWORD *)this + 8) )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 8) = EventW;
    if ( EventW )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromLastError();
      if ( Error < 0 )
        goto LABEL_23;
    }
    v20 = (CAutoplayDialog *)operator new(0x1F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v20 )
    {
LABEL_22:
      *((_QWORD *)this + 2) = 0LL;
      goto LABEL_23;
    }
    v21 = CAutoplayDialog::CAutoplayDialog(v20);
    *((_QWORD *)this + 2) = v21;
    if ( v21 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v21 + 42);
      Error = CAutoplayDialog::InitVolumeAutoplay(
                *((CAutoplayDialog **)this + 2),
                a2,
                a3,
                v14,
                a5,
                a6,
                a7,
                a8,
                a9,
                a10,
                a11,
                a12,
                hWnd);
      v16 = 1;
      if ( Error < 0 )
        goto LABEL_21;
      if ( !SHCreateThread(CAutoplayDialog::ThreadProc, *((void **)this + 2), 0x2Au, 0LL) )
      {
        LastError = GetLastError();
        Error = LastError;
        if ( LastError > 0 )
          Error = (unsigned __int16)LastError | 0x80070000;
        if ( Error < 0 )
        {
LABEL_21:
          CAutoPlayHandlerChooser::Release(*((CAutoPlayHandlerChooser **)this + 2));
          goto LABEL_22;
        }
      }
    }
  }
LABEL_23:
  if ( hWnd && !v16 )
    DestroyWindow(hWnd);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return (unsigned int)Error;
}

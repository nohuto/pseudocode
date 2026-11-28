/*
 * XREFs of ?InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801EC0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x1801EEC9C (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     ??0CAutoplayDialog@@QEAA@XZ @ 0x1801F1908 (--0CAutoplayDialog@@QEAA@XZ.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801F22C0 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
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
  _RTL_CRITICAL_SECTION *v13; // rsi
  const unsigned __int16 *v15; // rbp
  char v16; // r13
  signed int inited; // ebx
  __int64 v18; // rcx
  CAutoPlayHandlerChooser *v19; // rcx
  bool v20; // bp
  HANDLE EventW; // rax
  signed int v22; // eax
  volatile signed __int32 *v23; // rax
  signed int LastError; // eax

  v13 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  v15 = a4;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v16 = 0;
  inited = -2147024882;
  if ( *((_BYTE *)this + 80) )
  {
    LeaveCriticalSection(v13);
    WaitForSingleObject(*((HANDLE *)this + 9), 0xFFFFFFFF);
    EnterCriticalSection(v13);
  }
  v18 = *((_QWORD *)this + 2);
  if ( v18 )
  {
    WaitForSingleObject(*(HANDLE *)(v18 + 368), 0xFFFFFFFF);
    LeaveCriticalSection(v13);
    WaitForSingleObject(*((HANDLE *)this + 8), 0xFFFFFFFF);
    EnterCriticalSection(v13);
    v19 = (CAutoPlayHandlerChooser *)*((_QWORD *)this + 2);
    if ( v19 )
    {
      v20 = a5 != *((_DWORD *)v19 + 88) || a10 != *((_DWORD *)v19 + 96);
      CAutoPlayHandlerChooser::Release(v19);
      *((_QWORD *)this + 2) = 0LL;
      if ( !v20 )
      {
        inited = -2147024713;
        goto LABEL_27;
      }
      v15 = a4;
    }
  }
  if ( ((*((_QWORD *)this + 8) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    goto LABEL_27;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *((_QWORD *)this + 8) = EventW;
  if ( EventW )
  {
    inited = 0;
LABEL_18:
    v23 = (volatile signed __int32 *)operator new(0x1E8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v23 )
      v23 = (volatile signed __int32 *)CAutoplayDialog::CAutoplayDialog((CAutoplayDialog *)v23);
    *((_QWORD *)this + 2) = v23;
    if ( v23 )
    {
      _InterlockedIncrement(v23 + 42);
      inited = CAutoplayDialog::InitVolumeAutoplay(
                 *((CAutoplayDialog **)this + 2),
                 a2,
                 a3,
                 v15,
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
      if ( inited < 0 )
        goto LABEL_26;
      if ( !SHCreateThread(CAutoplayDialog::ThreadProc, *((void **)this + 2), 0x2Au, 0LL) )
      {
        LastError = GetLastError();
        inited = LastError;
        if ( LastError > 0 )
          inited = (unsigned __int16)LastError | 0x80070000;
      }
      if ( inited < 0 )
      {
LABEL_26:
        CAutoPlayHandlerChooser::Release(*((CAutoPlayHandlerChooser **)this + 2));
        *((_QWORD *)this + 2) = 0LL;
      }
    }
    goto LABEL_27;
  }
  v22 = GetLastError();
  inited = v22;
  if ( v22 > 0 )
    inited = (unsigned __int16)v22 | 0x80070000;
  if ( inited >= 0 )
    goto LABEL_18;
LABEL_27:
  if ( hWnd && !v16 )
    DestroyWindow(hWnd);
  LeaveCriticalSection(v13);
  return (unsigned int)inited;
}

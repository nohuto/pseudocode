/*
 * XREFs of ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z
 * Callees:
 *     ??0CCancelWithEvent@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?QueryInterface@CCancelWithEvent@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CCancelWithEvent@@UEAAKXZ
 *     ResultFromKnownLastError
 */

__int64 __fastcall CCancelWithEvent_CreateInstance(HANDLE hSourceHandle, const struct _GUID *a2, void **a3)
{
  signed int Interface; // ebx
  CCancelWithEvent *v6; // rax
  CCancelWithEvent *v7; // rax
  IUnknown *v8; // rdi
  HANDLE CurrentProcess; // rax

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CCancelWithEvent *)operator new(0x18uLL);
  if ( v6 )
  {
    v7 = CCancelWithEvent::CCancelWithEvent(v6);
    v8 = (IUnknown *)v7;
    if ( v7 )
    {
      *((_QWORD *)v7 + 2) = -1LL;
      Interface = -2147024809;
      if ( hSourceHandle != (HANDLE)-1LL )
      {
        CurrentProcess = GetCurrentProcess();
        if ( DuplicateHandle(CurrentProcess, hSourceHandle, CurrentProcess, (LPHANDLE)&v8[2].lpVtbl, 0, 0, 2u)
          || (Interface = ResultFromKnownLastError(), Interface >= 0) )
        {
          Interface = CCancelWithEvent::QueryInterface(v8, &GUID_00000029_0000_0000_c000_000000000046, a3);
        }
      }
      CCancelWithEvent::Release((CCancelWithEvent *)v8);
    }
  }
  return (unsigned int)Interface;
}

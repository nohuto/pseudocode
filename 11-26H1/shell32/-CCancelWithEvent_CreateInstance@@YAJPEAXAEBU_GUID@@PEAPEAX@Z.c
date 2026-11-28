/*
 * XREFs of ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804D1690
 * Callers:
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1801F3160 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CCancelWithEvent@@QEAA@XZ @ 0x1804D163C (--0CCancelWithEvent@@QEAA@XZ.c)
 *     ?QueryInterface@CCancelWithEvent@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D1780 (-QueryInterface@CCancelWithEvent@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CCancelWithEvent@@UEAAKXZ @ 0x1804D1860 (-Release@CCancelWithEvent@@UEAAKXZ.c)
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

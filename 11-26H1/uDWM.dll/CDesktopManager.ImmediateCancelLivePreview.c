/*
 * XREFs of ?ImmediateCancelLivePreview@CDesktopManager@@QEAAJXZ
 * Callers:
 *     ?ScheduleStartAnimation@CStoryboard@@QEAAJXZ
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callees:
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDesktopManager::ImmediateCancelLivePreview(CDesktopManager *this)
{
  signed __int32 v2; // ebx
  _QWORD *v3; // rax
  void *v4; // rdi
  signed __int32 LastError; // eax
  unsigned int v7; // [rsp+20h] [rbp-18h]

  v2 = 0;
  v3 = DefaultHeap::Alloc(0x20uLL);
  v4 = v3;
  if ( v3 )
  {
    *v3 = 0LL;
    v3[1] = 0LL;
    *((_DWORD *)v3 + 4) = 1;
    v3[3] = 1LL;
    SetLastError(0);
    if ( PostThreadMessageW(*((_DWORD *)this + 282), 0x405u, (WPARAM)v4, 0LL) )
    {
      v4 = 0LL;
      goto LABEL_11;
    }
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
    }
    v7 = 2820;
    if ( v2 >= 0 )
    {
      v2 = -2003304445;
    }
  }
  else
  {
    v2 = -2147024882;
    v7 = 2806;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, v7, 0LL);
LABEL_11:
  DefaultHeap::Free(v4);
  return (unsigned int)v2;
}

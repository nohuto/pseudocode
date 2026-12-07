/*
 * XREFs of ?EnqueueSetEvent@CVisualCapture@@IEAAJXZ
 * Callers:
 *     ?RenderTargetDirty@CVisualCapture@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??0?$com_ptr_t@VCShadowMaskProducer@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCShadowMaskProducer@@@Z
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?EnqueueSetEvent@CD3DDevice@@QEAAJPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisualCapture::EnqueueSetEvent(CVisualCapture *this)
{
  __int64 v2; // rax
  HANDLE EventW; // rax
  signed __int32 LastError; // eax
  signed int v5; // ebx
  DWORD v6; // r9d
  int v7; // eax
  unsigned int v9; // [rsp+20h] [rbp-18h]
  CD3DDevice *v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD))(***((_QWORD ***)this + 284) + 40LL))(**((_QWORD **)this + 284));
  wil::com_ptr_t<CShadowMaskProducer,wil::err_returncode_policy>::com_ptr_t<CShadowMaskProducer,wil::err_returncode_policy>(
    &v10,
    v2);
  SetLastError(0);
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *((_QWORD *)this + 301) = EventW;
  if ( !EventW )
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
    {
      v5 = (unsigned __int16)LastError | 0x80070000;
    }
    v9 = 128;
    if ( v5 >= 0 )
    {
      v5 = -2003304445;
    }
    v6 = v5;
    goto LABEL_10;
  }
  v7 = CD3DDevice::EnqueueSetEvent(v10, EventW);
  v5 = v7;
  if ( v7 < 0 )
  {
    v6 = v7;
    v9 = 132;
LABEL_10:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, v9, 0LL);
    goto LABEL_11;
  }
  *((_DWORD *)this + 604) = 2;
LABEL_11:
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v10);
  return (unsigned int)v5;
}

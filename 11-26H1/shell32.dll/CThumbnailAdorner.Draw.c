/*
 * XREFs of ?Draw@CThumbnailAdorner@@UEAAJPEAUHDC__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CThumbnailAdorner::Draw(CThumbnailAdorner *this, HDC a2, __int64 a3)
{
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Thumbnails_Adornment_Start, a3, 1u, &v10);
  }
  v5 = *((_QWORD *)this + 6);
  v6 = 0;
  if ( !v5 || (v6 = (*(__int64 (__fastcall **)(__int64, HDC))(*(_QWORD *)v5 + 32LL))(v5, a2), v6 >= 0) )
  {
    v8 = *((_QWORD *)this + 7);
    if ( !v8 || (v6 = (*(__int64 (__fastcall **)(__int64, HDC))(*(_QWORD *)v8 + 32LL))(v8, a2), v6 >= 0) )
    {
      v7 = *((_QWORD *)this + 8);
      if ( v7 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, HDC))(*(_QWORD *)v7 + 32LL))(v7, a2);
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v7, &Thumbnails_Adornment_Stop, a3, 1u, &v10);
  }
  return (unsigned int)v6;
}

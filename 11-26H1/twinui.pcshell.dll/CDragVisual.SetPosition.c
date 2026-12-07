/*
 * XREFs of ?SetPosition@CDragVisual@@UEAAXUtagPOINT@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearVisualFeedback@CDragVisual@@AEAAXXZ
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall CDragVisual::SetPosition(CDragVisual *this, struct tagPOINT a2, char a3)
{
  int v5; // edx
  __int64 v6; // r8
  unsigned int v7; // edx
  bool v8; // zf
  __int64 v9; // rcx
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 39) != a2 )
  {
    v10.Ptr = (ULONGLONG)a2;
    v5 = *((_DWORD *)this + 31);
    *((_QWORD *)this + 39) = v10.Ptr;
    if ( CDragVisual::_UpdateThumbnailRect((__int64)this - 24, v5) )
    {
      if ( *((_BYTE *)this + 250) || *((_DWORD *)this + 31) == 6 && !*((_BYTE *)this + 300) && !*((_BYTE *)this + 301) )
      {
        v7 = 1;
      }
      else
      {
        v7 = 5;
      }
      CDragVisual::_UpdateThumbnail((__int64)this - 24, v7, 1, 0, 0LL);
    }
    v8 = *((_DWORD *)this + 31) == 6;
    *((_BYTE *)this + 250) = 0;
    if ( v8 && !*((_BYTE *)this + 300) && !*((_BYTE *)this + 301) )
    {
      CDragVisual::_ClearVisualFeedback((CDragVisual *)((char *)this - 24));
      *((_BYTE *)this + 302) = 1;
    }
    if ( *((_BYTE *)this + 256) && SetWindowRgn(*((HWND *)this + 16), 0LL, 1) )
    {
      *((_BYTE *)this + 256) = 0;
    }
    v9 = *((_QWORD *)this + 9);
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 48LL))(v9);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 72LL))(*((_QWORD *)this + 9));
    }
    if ( a3 && *((_BYTE *)this + 248) )
    {
      LOBYTE(v10.Ptr) = Microsoft_Windows_Immersive_ShellEnableBits & 8;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McGenEventWrite_EventWriteTransfer(
          MICROSOFT_TWINUI_PUBLISHER_Context,
          &DragVisual_TargetChanged_Info,
          v6,
          1u,
          &v10);
      }
    }
  }
}

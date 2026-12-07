/*
 * XREFs of _GetWindowPlacement
 * Callers:
 *     NtUserGetWindowPlacement
 * Callees:
 *     ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 *     _MonitorFromRect
 *     GetMonitorRectForDpi
 *     GetMonitorWorkRectForDpi
 *     UpdateCheckpoint
 */

__int64 __fastcall GetWindowPlacement(struct tagWND *a1, __int64 a2)
{
  int v4; // esi
  struct CHECKPOINT *updated; // r14
  __int64 v6; // rcx
  char v7; // al
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  char v9; // r15
  _QWORD *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rbx
  unsigned int CurrentThreadCompositedDpiContext; // eax
  unsigned int v16; // eax
  __int64 v17; // rcx
  __int32 v18; // eax
  __m128i v20; // [rsp+20h] [rbp-38h] BYREF
  __m128i v21[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
  {
    return 0LL;
  }
  v4 = 0;
  updated = UpdateCheckpoint(a1);
  if ( !updated )
  {
    return 0LL;
  }
  v6 = *((_QWORD *)a1 + 5);
  v7 = *(_BYTE *)(v6 + 31);
  if ( (v7 & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 8) = 2;
  }
  else
  {
    *(_DWORD *)(a2 + 8) = (2 * (v7 & 1)) | 1;
  }
  *(_OWORD *)(a2 + 28) = *(_OWORD *)((char *)updated + 20);
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v6);
  v9 = ShouldVirtualizeWindowRect((__int64)a1, CurrentThreadDpiAwarenessContext);
  if ( v9 )
  {
    TransformRectBetweenCoordinateSpaces(a2 + 28, a2 + 28, 0LL, (__int64)a1);
  }
  v10 = (_QWORD *)(a2 + 12);
  if ( (*((_DWORD *)updated + 4) & 0x10) != 0 )
  {
    *v10 = *(_QWORD *)updated;
    if ( v9 )
    {
      TransformPointBetweenCoordinateSpaces((__int64)v10, (__int64)v10, 0LL, (__int64)a1);
    }
  }
  else
  {
    *(_DWORD *)(a2 + 16) = -1;
    *(_DWORD *)v10 = -1;
  }
  if ( (*((_DWORD *)updated + 4) & 0x20) == 0 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 19LL) & 0x40) != 0 )
  {
    *(_DWORD *)(a2 + 24) = -1;
    *(_DWORD *)(a2 + 20) = -1;
  }
  else
  {
    *(_QWORD *)(a2 + 20) = *((_QWORD *)updated + 1);
    if ( v9 )
    {
      TransformPointBetweenCoordinateSpaces(a2 + 20, a2 + 20, 0LL, (__int64)a1);
    }
  }
  v11 = *((_QWORD *)a1 + 3);
  v12 = 0LL;
  if ( v11 )
  {
    v13 = *(_QWORD *)(v11 + 8);
    if ( v13 )
    {
      v12 = *(_QWORD *)(v13 + 24);
    }
  }
  if ( *((_QWORD *)a1 + 13) == v12 && *(char *)(*((_QWORD *)a1 + 5) + 24LL) >= 0 )
  {
    v14 = MonitorFromRect(a2 + 28, 1u, 0);
    CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
    GetMonitorWorkRectForDpi(&v20, v14, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
    v16 = GetCurrentThreadCompositedDpiContext();
    GetMonitorRectForDpi(v21, v14, (v16 >> 8) & 0x1FF);
    v17 = v21[0].m128i_i64[0];
    if ( (*((_DWORD *)updated + 4) & 0x10) != 0 )
    {
      *(_DWORD *)(a2 + 12) = v21[0].m128i_i32[0] + *(_DWORD *)(a2 + 12) - v20.m128i_i32[0];
      *(_DWORD *)(a2 + 16) += HIDWORD(v17) - v20.m128i_i32[1];
    }
    LODWORD(v17) = v17 - v20.m128i_i32[0];
    *(_DWORD *)(a2 + 28) += v17;
    *(_DWORD *)(a2 + 36) += v17;
    v18 = HIDWORD(v17) - v20.m128i_i32[1];
    *(_DWORD *)(a2 + 40) += HIDWORD(v17) - v20.m128i_i32[1];
    *(_DWORD *)(a2 + 32) += v18;
  }
  *(_DWORD *)(a2 + 4) = 0;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 && (*((_DWORD *)updated + 4) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 4) = 1;
    v4 = 1;
  }
  if ( (*((_DWORD *)updated + 4) & 2) != 0 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 4) = v4 | 2;
  }
  *(_DWORD *)a2 = 44;
  return 1LL;
}

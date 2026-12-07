/*
 * XREFs of NtUserGetDCompositionHwndBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowCompositionVisualBitmap@@YAJPEAUHWND__@@PEAPEAUCompositionObject@@@Z
 *     RtlWriteULong64ToUser
 *     SetLastNtError
 */

__int64 __fastcall NtUserGetDCompositionHwndBitmap(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  int WindowCompositionVisualBitmap; // esi
  __int64 v6; // r9
  struct CompositionObject *v8; // [rsp+68h] [rbp+10h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0LL;
  Handle = (HANDLE)-1LL;
  KeEnterCriticalRegion();
  WindowCompositionVisualBitmap = 0;
  if ( !a2 )
  {
    WindowCompositionVisualBitmap = -1073741811;
  }
  if ( WindowCompositionVisualBitmap >= 0 )
  {
    v8 = 0LL;
    WindowCompositionVisualBitmap = GetWindowCompositionVisualBitmap(a1, &v8);
    if ( WindowCompositionVisualBitmap >= 0 )
    {
      LOBYTE(v6) = 1;
      WindowCompositionVisualBitmap = CompositionObject::CreateHandle((__int64)v8, 1LL, 0LL, v6, (__int64)&Handle);
      CompositionObject::Release((__int64)v8);
    }
    if ( WindowCompositionVisualBitmap >= 0 )
    {
      RtlWriteULong64ToUser(a2, (__int64)Handle);
    }
  }
  KeLeaveCriticalRegion();
  LOBYTE(v4) = WindowCompositionVisualBitmap >= 0;
  return v4;
}

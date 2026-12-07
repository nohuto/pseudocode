/*
 * XREFs of NtUserCreateDCompositionHwndTarget
 * Callers:
 *     <none>
 * Callees:
 *     ?AttachWindowCompositionTarget@@YAJPEAUHWND__@@KPEAUCompositionObject@@@Z
 *     ?TestWindowForCompositionTarget@@YAJPEAUHWND__@@K@Z
 *     NtUserDestroyDCompositionHwndTarget
 *     RtlWriteULong64ToUser
 *     SetLastNtError
 *     UserSetLastStatus
 */

__int64 __fastcall NtUserCreateDCompositionHwndTarget(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v6; // rsi
  int v7; // r12d
  NTSTATUS SharedSystemVisualObject; // edi
  HANDLE Handle[9]; // [rsp+40h] [rbp-48h] BYREF
  struct CompositionObject *v11; // [rsp+A8h] [rbp+20h] BYREF

  v6 = 0LL;
  Handle[0] = (HANDLE)-1LL;
  v7 = 0;
  KeEnterCriticalRegion();
  SharedSystemVisualObject = 0;
  if ( !a3 )
  {
    SharedSystemVisualObject = STATUS_INVALID_PARAMETER;
  }
  if ( SharedSystemVisualObject < 0 )
  {
    goto LABEL_14;
  }
  if ( a2 >= 3 )
  {
    SharedSystemVisualObject = STATUS_INVALID_PARAMETER;
  }
  if ( SharedSystemVisualObject < 0 )
  {
    goto LABEL_14;
  }
  SharedSystemVisualObject = TestWindowForCompositionTarget(a1, a2);
  if ( SharedSystemVisualObject < 0 )
  {
    goto LABEL_14;
  }
  v11 = 0LL;
  SharedSystemVisualObject = CreateSharedSystemVisualObject((__int64)&v11);
  if ( SharedSystemVisualObject >= 0 )
  {
    SharedSystemVisualObject = AttachWindowCompositionTarget(a1, a2, v11);
    if ( SharedSystemVisualObject >= 0 )
    {
      v7 = 1;
      SharedSystemVisualObject = CompositionObject::CreateHandle((__int64)v11, 1LL, 0LL, 0LL, (__int64)Handle);
    }
    CompositionObject::Release((__int64)v11);
  }
  if ( SharedSystemVisualObject < 0 )
  {
LABEL_14:
    if ( v7 )
    {
      NtUserDestroyDCompositionHwndTarget(a1, a2);
    }
    if ( Handle[0] != (HANDLE)-1LL )
    {
      ObCloseHandle(Handle[0], 1);
    }
    UserSetLastStatus(SharedSystemVisualObject, 0);
  }
  else
  {
    RtlWriteULong64ToUser(a3, (__int64)Handle[0]);
  }
  KeLeaveCriticalRegion();
  LOBYTE(v6) = SharedSystemVisualObject >= 0;
  return v6;
}

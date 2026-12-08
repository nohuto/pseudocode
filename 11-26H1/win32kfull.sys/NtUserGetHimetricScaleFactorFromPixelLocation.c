/*
 * XREFs of NtUserGetHimetricScaleFactorFromPixelLocation
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     __security_check_cookie
 *     _GetPointerDeviceRects
 *     _MonitorFromPoint
 *     GetHimetricScaleForMonitor
 *     GetScreenRect
 *     memcmp
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetHimetricScaleFactorFromPixelLocation(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v8; // rdx
  int v9; // r14d
  int v10; // r15d
  int v11; // r12d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v18; // [rsp+20h] [rbp-88h] BYREF
  unsigned int v19[5]; // [rsp+24h] [rbp-84h] BYREF
  __int64 v20; // [rsp+38h] [rbp-70h] BYREF
  __m128i Buf2; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v22[16]; // [rsp+50h] [rbp-58h] BYREF
  __m128i Buf1; // [rsp+60h] [rbp-48h] BYREF

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v22, v8);
  Buf1 = 0LL;
  v20 = 0LL;
  if ( !a1 || !a3 || !a4 )
  {
    goto LABEL_12;
  }
  if ( !(unsigned int)ResolveMouseOrPointerDevice(a1, (__int64)&v20, 0LL) || *(_DWORD *)(v20 + 24) != 7 )
  {
    if ( (unsigned int)GetPointerDeviceRects(a1, 0LL, &Buf1) )
    {
      v9 = 1;
      v10 = 1;
      v19[0] = 1;
      v11 = 1;
      v18 = 1;
      if ( ***(_DWORD ***)(W32GetUserSessionState(v13, v12) + 58104) > 1u )
      {
        Buf2 = *GetScreenRect(&Buf2);
        if ( !memcmp(&Buf1, &Buf2, 0x10uLL) )
        {
          v14 = MonitorFromPoint(a2, 2u, 0);
          GetHimetricScaleForMonitor(v14, (unsigned int *)&v18, v19);
          v11 = v18;
          v10 = v19[0];
        }
      }
      goto LABEL_11;
    }
LABEL_12:
    v9 = 0;
    UserSetLastError(87);
    goto LABEL_13;
  }
  v9 = 1;
  v10 = 1;
  v11 = 1;
LABEL_11:
  RtlWriteULongToUser(a3, v11);
  RtlWriteULongToUser(a4, v10);
  v19[4] = 1;
LABEL_13:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v22);
  UserSessionSwitchLeaveCrit(v16, v15);
  return v9;
}

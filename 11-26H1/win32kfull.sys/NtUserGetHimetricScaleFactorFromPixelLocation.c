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
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r9
  int v12; // r14d
  int v13; // r15d
  int v14; // r12d
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v22; // [rsp+20h] [rbp-88h] BYREF
  unsigned int v23[5]; // [rsp+24h] [rbp-84h] BYREF
  __int64 v24; // [rsp+38h] [rbp-70h] BYREF
  __m128i Buf2; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v26[16]; // [rsp+50h] [rbp-58h] BYREF
  __m128i Buf1; // [rsp+60h] [rbp-48h] BYREF

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v26, v8, v9, v10);
  Buf1 = 0LL;
  v24 = 0LL;
  if ( !a1 || !a3 || !a4 )
  {
    goto LABEL_12;
  }
  if ( !(unsigned int)ResolveMouseOrPointerDevice(a1, (__int64)&v24, 0LL) || *(_DWORD *)(v24 + 24) != 7 )
  {
    if ( (unsigned int)GetPointerDeviceRects(a1, 0LL, &Buf1, v11) )
    {
      v12 = 1;
      v13 = 1;
      v23[0] = 1;
      v14 = 1;
      v22 = 1;
      if ( ***(_DWORD ***)(W32GetUserSessionState(v16, v15, v17) + 58104) > 1u )
      {
        Buf2 = *GetScreenRect(&Buf2);
        if ( !memcmp(&Buf1, &Buf2, 0x10uLL) )
        {
          v18 = MonitorFromPoint(a2, 2u, 0);
          GetHimetricScaleForMonitor(v18, (unsigned int *)&v22, v23);
          v14 = v22;
          v13 = v23[0];
        }
      }
      goto LABEL_11;
    }
LABEL_12:
    v12 = 0;
    UserSetLastError(87);
    goto LABEL_13;
  }
  v12 = 1;
  v13 = 1;
  v14 = 1;
LABEL_11:
  RtlWriteULongToUser(a3, v14);
  RtlWriteULongToUser(a4, v13);
  v23[4] = 1;
LABEL_13:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v26);
  UserSessionSwitchLeaveCrit(v20, v19);
  return v12;
}

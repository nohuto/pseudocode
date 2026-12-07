/*
 * XREFs of ?SendReleaseCompositionSurfaceReference@DXG_GUEST_COMPOSITIONOBJECTCHANNEL@@QEAAJI@Z
 * Callers:
 *     ?VailSendReleaseCompositionSurfaceReference@DXGSESSIONDATA@@QEAAJI@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_COMPOSITIONOBJECTCHANNEL::SendReleaseCompositionSurfaceReference(
        DXG_GUEST_COMPOSITIONOBJECTCHANNEL *this,
        int a2)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rdi
  unsigned int v7; // [rsp+50h] [rbp+7h] BYREF
  int v8; // [rsp+58h] [rbp+Fh] BYREF
  int v9; // [rsp+5Ch] [rbp+13h]
  __int64 v10; // [rsp+60h] [rbp+17h]
  _DWORD v11[4]; // [rsp+68h] [rbp+1Fh] BYREF

  v11[3] = a2;
  v11[2] = 3;
  v11[0] = 1886220131;
  v8 = 1886220131;
  v3 = *((_QWORD *)this + 1);
  v11[1] = -1073741823;
  v10 = 4LL;
  v9 = -1073741823;
  v7 = 16;
  v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64, int *, unsigned int *))(*(_QWORD *)v3 + 32LL))(
         v3,
         v11,
         16LL,
         &v8,
         &v7);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( v7 == 16 )
    {
      if ( (_DWORD)v10 == 4 )
      {
        LODWORD(v5) = v9;
        return (unsigned int)v5;
      }
      WdLogSingleEntry2(3LL, (int)v10, -1073741823LL);
      WdLogGlobalForLineNumber = 1019;
    }
    else
    {
      WdLogSingleEntry2(3LL, v7, -1073741823LL);
      WdLogGlobalForLineNumber = 1010;
    }
    LODWORD(v5) = -1073741823;
  }
  else
  {
    WdLogSingleEntry2(2LL, v4, (__int64)this);
    WdLogGlobalForLineNumber = 1001;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"SendSyncMessage returns error from host. Returning 0x%I64x",
      v5,
      (__int64)this,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v5;
}

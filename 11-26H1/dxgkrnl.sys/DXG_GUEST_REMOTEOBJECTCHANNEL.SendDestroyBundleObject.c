/*
 * XREFs of ?SendDestroyBundleObject@DXG_GUEST_REMOTEOBJECTCHANNEL@@QEAAJI@Z
 * Callers:
 *     ?VailSendDestroyBundleObject@DXGSESSIONDATA@@QEAAJI@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_REMOTEOBJECTCHANNEL::SendDestroyBundleObject(
        DXG_GUEST_REMOTEOBJECTCHANNEL *this,
        __int64 a2)
{
  int v2; // ebx
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v8; // [rsp+50h] [rbp-30h] BYREF
  int v9; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+5Ch] [rbp-24h]
  __int64 v11; // [rsp+60h] [rbp-20h]
  _DWORD v12[4]; // [rsp+68h] [rbp-18h] BYREF

  v2 = a2;
  if ( DXGPROCESS::GetCurrent((__int64)this, a2) )
  {
    if ( v2 )
    {
      v5 = *((_QWORD *)this + 1);
      v12[2] = 3;
      v12[0] = 1869901170;
      v9 = 1869901170;
      v12[1] = -1073741823;
      v11 = 4LL;
      v10 = -1073741823;
      v8 = 16;
      v12[3] = v2;
      v6 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64, int *, unsigned int *))(*(_QWORD *)v5 + 32LL))(
             v5,
             v12,
             16LL,
             &v9,
             &v8);
      v4 = v6;
      if ( v6 >= 0 )
      {
        if ( v8 == 16 )
        {
          if ( (_DWORD)v11 == 4 )
          {
            return v10;
          }
          WdLogSingleEntry2(3LL, (int)v11, -1073741823LL);
          WdLogGlobalForLineNumber = 1063;
        }
        else
        {
          WdLogSingleEntry2(3LL, v8, -1073741823LL);
          WdLogGlobalForLineNumber = 1054;
        }
        return (unsigned int)-1073741823;
      }
      else
      {
        WdLogSingleEntry1(3LL, v6);
        WdLogGlobalForLineNumber = 1045;
      }
    }
    else
    {
      v4 = -1073741811;
      WdLogSingleEntry2(3LL, 0LL, -1073741811LL);
      WdLogGlobalForLineNumber = 1020;
    }
  }
  else
  {
    v4 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1011;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context. Returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return v4;
}

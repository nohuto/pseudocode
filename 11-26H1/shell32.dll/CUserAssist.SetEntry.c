/*
 * XREFs of ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z
 *     ?_Lock@CUserAssist@@AEAAJH@Z
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CUserAssist::SetEntry(
        HANDLE *this,
        struct _GUID *a2,
        const unsigned __int16 *a3,
        const struct _FILETIME *a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  bool v10; // zf
  CUADBLog *Ptr; // rdi
  int dwHighDateTime; // r8d
  CUserAssist *v13; // rcx
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v17[2088]; // [rsp+50h] [rbp-B0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Shell32_UA_SetEntry_Start, (__int64)a3, 1u, &v16);
  }
  v16.Ptr = 0LL;
  if ( (unsigned int)_GetLogAndEncodedPath(a2, a3, v17, (__int64)a4, (struct CUADBLog **)&v16) )
  {
    v10 = (a4->dwHighDateTime & 0x2F) == 0;
    a4->dwHighDateTime &= 0x2Fu;
    if ( !v10 && (int)CUserAssist::_Lock(this, 0) >= 0 )
    {
      Ptr = (CUADBLog *)v16.Ptr;
      if ( (a4->dwHighDateTime & 1) != 0 )
      {
        CUADBLog::SetFileTime((CUADBLog *)v16.Ptr, v17, a4 + 3);
      }
      if ( (a4->dwHighDateTime & 2) != 0 )
      {
        CUADBLog::SetCount((__int64)Ptr, v17, 0, a4[1].dwHighDateTime);
      }
      if ( (a4->dwHighDateTime & 4) != 0 )
      {
        CUADBLog::SetCount((__int64)Ptr, v17, 1, a4[2].dwLowDateTime);
      }
      if ( (a4->dwHighDateTime & 8) != 0 )
      {
        dwHighDateTime = a4[2].dwHighDateTime;
        v15 = 0;
        CUADBLog::SetUserTime(Ptr, v17, dwHighDateTime, &v15);
        if ( v15 )
        {
          CUserAssist::_MayAdvanceOtherLogSession(v13, a2);
        }
      }
      if ( (a4->dwHighDateTime & 0x20) != 0 )
      {
        CUADBLog::SetExcludeNewAppFromMFU(Ptr, v17, a4[4].dwLowDateTime);
      }
      ReleaseMutex(this[3]);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v8, &Shell32_UA_SetEntry_Stop, v9, 1u, &v16);
  }
  return 0LL;
}

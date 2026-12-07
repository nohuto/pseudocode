/*
 * XREFs of ?ProcessMouseQueue@CPTPProcessor@@SAXXZ
 * Callers:
 *     _lambda_f1dbf5b859cb21575d425ff426ee0110_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?Deserialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA?AVSourceSecurityIdentity@2@XZ
 *     ?InjectInput@Mouse@InputTraceLogging@@SAXW4InjectionSource@12@_K@Z
 *     ?UnqueuePTPMouseEvent@CPTPProcessor@@CA_NPEAUtagPTPMOUSEEVENT@@0PEA_N@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     SynthesizeMouseInput
 */

void CPTPProcessor::ProcessMouseQueue(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdx
  int v3; // edi
  char v4; // al
  int v5; // ebx
  int v6; // ebx
  bool v7; // [rsp+58h] [rbp-B0h] BYREF
  void **v8; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v9[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v10; // [rsp+78h] [rbp-90h]
  __int128 v11; // [rsp+88h] [rbp-80h]
  int v12[2]; // [rsp+98h] [rbp-70h] BYREF
  int v13[6]; // [rsp+A0h] [rbp-68h] BYREF
  int v14[2]; // [rsp+B8h] [rbp-50h]
  int v15[2]; // [rsp+C0h] [rbp-48h]
  __int64 v16; // [rsp+C8h] [rbp-40h]
  char v17; // [rsp+D0h] [rbp-38h] BYREF
  _DWORD v18[6]; // [rsp+108h] [rbp+0h] BYREF
  char v19; // [rsp+120h] [rbp+18h] BYREF
  int v20; // [rsp+12Ch] [rbp+24h]
  __int64 v21; // [rsp+138h] [rbp+30h] BYREF
  char v22; // [rsp+140h] [rbp+38h] BYREF
  __int64 v23; // [rsp+1A8h] [rbp+A0h]
  _QWORD v24[5]; // [rsp+1B0h] [rbp+A8h] BYREF
  ULONG_PTR BugCheckParameter4[3]; // [rsp+1D8h] [rbp+D0h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v8, "PTPMouseOperation", 0LL);
  *(_OWORD *)v9 = 0LL;
  memset(&v18[2], 0, 12);
  v10 = 0LL;
  v11 = 0LL;
  memset(v24, 0, 12);
  *(_QWORD *)v18 = 0xFFFFFFFFLL;
  v23 = 0xFFFFFFFFLL;
  v7 = 0;
  v9[0] = *(_QWORD *)(W32GetUserSessionState(v1, v0) + 20352);
  while ( CPTPProcessor::UnqueuePTPMouseEvent((struct tagPTPMOUSEEVENT *)v12, (struct tagPTPMOUSEEVENT *)&v21, &v7) )
  {
    *(LARGE_INTEGER *)v14 = KeQueryPerformanceCounter(0LL);
    v3 = 3840;
    *(_QWORD *)v15 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                    * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
    if ( !v13[3] && !v13[4] )
    {
      v3 = 3848;
    }
    if ( v18[5] )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        v4 = *(_BYTE *)(UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize(
                          v18,
                          (ULONG_PTR)BugCheckParameter4)
                      + 12);
        *((_QWORD *)&v11 + 1) = 0LL;
      }
      else
      {
        *((_QWORD *)&v11 + 1) = &v19;
        v4 = v20 != 0;
      }
      v5 = v4 != 0 ? 112 : 48;
    }
    else
    {
      *((_QWORD *)&v11 + 1) = 0LL;
      v5 = 64;
    }
    v6 = v3 | v5;
    InputTraceLogging::Mouse::InjectInput(4, *(__int64 *)v14);
    *((_QWORD *)&v10 + 1) = 0LL;
    if ( v7
      && *(_QWORD *)v12 == v21
      && (!(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
       || *(_QWORD *)v18 == v23 && *(_QWORD *)&v18[2] == v24[0] && v18[4] == LODWORD(v24[1])) )
    {
      *((_QWORD *)&v10 + 1) = &v22;
    }
    *(_QWORD *)&v11 = v16;
    *(_QWORD *)&v10 = &v17;
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize(v18, (ULONG_PTR)BugCheckParameter4);
      SynthesizeMouseInput(
        *(__int64 *)v12,
        (__int64)v13,
        *(__int64 *)v15,
        *(__int64 *)v14,
        v6,
        (struct PTPMouseInputData *)v9,
        0LL,
        (ULONG_PTR)BugCheckParameter4,
        -1LL);
    }
    else
    {
      SynthesizeMouseInput(
        *(__int64 *)v12,
        (__int64)v13,
        *(__int64 *)v15,
        *(__int64 *)v14,
        v6,
        (struct PTPMouseInputData *)v9,
        0LL,
        0LL,
        -1LL);
    }
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v8, v2);
}

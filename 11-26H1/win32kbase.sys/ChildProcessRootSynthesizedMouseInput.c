/*
 * XREFs of ChildProcessRootSynthesizedMouseInput
 * Callers:
 *     _lambda_b25d21656dc2463c654c6dd90cfb67a0_::_lambda_invoker_cdecl_
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?CreateForSystemGeneratedInput@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     SynthesizeMouseInput
 */

void __fastcall ChildProcessRootSynthesizedMouseInput(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  char *v3; // rdi
  __int64 v4; // rax
  unsigned int v5; // ebp
  unsigned __int64 v6; // rcx
  __int64 v7; // r12
  unsigned __int128 v8; // rax
  unsigned __int64 i; // r14
  char *v10; // r15
  __int64 v11[2]; // [rsp+50h] [rbp-68h] BYREF
  __int128 v12; // [rsp+60h] [rbp-58h]
  __int128 v13; // [rsp+70h] [rbp-48h]
  _BYTE BugCheckParameter4[24]; // [rsp+80h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20656);
  CPushLock::AcquireLockExclusive((PULONG_PTR)(v2 + 16));
  while ( 1 )
  {
    v3 = *(char **)v2;
    if ( *(_QWORD *)v2 == v2 )
    {
      break;
    }
    if ( *((_QWORD *)v3 + 1) != v2 || (v4 = *(_QWORD *)v3, *(char **)(*(_QWORD *)v3 + 8LL) != v3) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v2 = v4;
    v5 = 0;
    *(_QWORD *)(v4 + 8) = v2;
    v6 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
    v7 = (v6 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
    v8 = (unsigned __int64)(gliQpcFreq.QuadPart * v7) * (unsigned __int128)0x624DD2F1A9FBE77uLL;
    for ( i = gliQpcFreq.QuadPart * v7 / 0x3E8uLL; v5 < *((_DWORD *)v3 + 8); ++v5 )
    {
      v13 = 0LL;
      *(_OWORD *)v11 = 0LL;
      v10 = &v3[28 * v5];
      *(_QWORD *)&v13 = *((_QWORD *)v3 + 3);
      v12 = 0LL;
      v11[0] = *(_QWORD *)(W32GetUserSessionState(v6, *((_QWORD *)&v8 + 1)) + 20352);
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        UIPrivilegeIsolation::SourceSecurityIdentity::CreateForSystemGeneratedInput((ULONG_PTR)BugCheckParameter4);
        SynthesizeMouseInput(
          *((_QWORD *)v3 + 2),
          (__int64)(v10 + 36),
          v7,
          i,
          *((_DWORD *)v10 + 15),
          (struct PTPMouseInputData *)v11,
          0LL,
          (ULONG_PTR)BugCheckParameter4,
          -1LL);
      }
      else
      {
        SynthesizeMouseInput(
          *((_QWORD *)v3 + 2),
          (__int64)(v10 + 36),
          v7,
          i,
          *((_DWORD *)v10 + 15),
          (struct PTPMouseInputData *)v11,
          0LL,
          0LL,
          -1LL);
      }
    }
    GreDeleteFastMutex(v3);
  }
  CPushLock::ReleaseLock((PULONG_PTR)(v2 + 16));
}

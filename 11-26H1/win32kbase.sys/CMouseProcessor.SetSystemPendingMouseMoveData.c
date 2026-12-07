/*
 * XREFs of ?SetSystemPendingMouseMoveData@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 * Callers:
 *     ?UpdateGlobalCursorOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@AEBUtagPOINT@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     SetSystemPendingMouseMoveData
 * Callees:
 *     ?CaptureLogicalCursorPosToQMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     ?CoalesceInputSourceMouseMoves@CMouseProcessor@@AEAAXPEAUtagQ@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?CreateForSystemGeneratedInput@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?Serialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@SA?AU12@AEBVSourceSecurityIdentity@2@@Z
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CMouseProcessor::SetSystemPendingMouseMoveData(CMouseProcessor *this, struct tagQ *a2)
{
  CMouseProcessor *v4; // rcx
  __int64 v5; // rax
  const struct UIPrivilegeIsolation::SourceSecurityIdentity *v6; // r9
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // [rsp+30h] [rbp-39h]
  __m256i v11; // [rsp+40h] [rbp-29h]
  __m256i v12; // [rsp+60h] [rbp-9h] BYREF
  __int64 v13; // [rsp+80h] [rbp+17h]
  _BYTE v14[24]; // [rsp+90h] [rbp+27h] BYREF
  int v15[6]; // [rsp+A8h] [rbp+3Fh] BYREF

  *(_OWORD *)&v12.m256i_u64[2] = 0uLL;
  v12.m256i_i64[1] = 0xFFFFFFFFLL;
  *(_QWORD *)&v10 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  v11.m256i_i64[0] = 0LL;
  *((LARGE_INTEGER *)&v10 + 1) = KeQueryPerformanceCounter(0LL);
  memset(&v14[4], 0, 20);
  v11.m256i_i32[2] = 0;
  *(_OWORD *)((char *)&v11.m256i_u64[1] + 4) = *(_OWORD *)&v14[4];
  v13 = -1LL;
  v11.m256i_i32[7] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
  v12.m256i_i64[0] = 0x400000000LL;
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    UIPrivilegeIsolation::SourceSecurityIdentity::CreateForSystemGeneratedInput((ULONG_PTR)v15);
    v5 = UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize((__int64)v14, v15);
    v6 = (const struct UIPrivilegeIsolation::SourceSecurityIdentity *)v15;
    v7 = *(_OWORD *)v5;
    v12.m256i_i32[6] = *(_DWORD *)(v5 + 16);
    *(_OWORD *)&v12.m256i_u64[1] = v7;
  }
  else
  {
    v6 = 0LL;
  }
  CMouseProcessor::CoalesceInputSourceMouseMoves(v4, a2, (struct tagINPUT_MESSAGE_SOURCE *)&v12, v6);
  *(_OWORD *)((char *)a2 + 264) = 0uLL;
  *(_OWORD *)((char *)a2 + 280) = v10;
  *(_OWORD *)((char *)a2 + 296) = *(_OWORD *)v11.m256i_i8;
  v8 = *(_OWORD *)v12.m256i_i8;
  *(_OWORD *)((char *)a2 + 312) = *(_OWORD *)&v11.m256i_u64[2];
  v9 = *(_OWORD *)&v12.m256i_u64[2];
  *(_OWORD *)((char *)a2 + 328) = v8;
  *(_QWORD *)&v8 = v13;
  *(_OWORD *)((char *)a2 + 344) = v9;
  *((_QWORD *)a2 + 45) = v8;
  CMouseProcessor::CaptureLogicalCursorPosToQMouseMove(this, a2);
}

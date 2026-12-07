/*
 * XREFs of ?SendEnqueueFlipExToken@DXG_GUEST_COMPOSITIONOBJECTCHANNEL@@QEAAJI_K0PEAUtagCloneableFlipTokenData@@@Z
 * Callers:
 *     ?VailSendEnqueueFlipExToken@DXGSESSIONDATA@@QEAAJI_K0PEAUtagCloneableFlipTokenData@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXG_GUEST_COMPOSITIONOBJECTCHANNEL::SendEnqueueFlipExToken(
        DXG_GUEST_COMPOSITIONOBJECTCHANNEL *this,
        int a2,
        __int64 a3,
        __int64 a4,
        struct tagCloneableFlipTokenData *a5)
{
  _OWORD *v10; // rcx
  __int64 v11; // rdx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rdi
  unsigned int v26; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+58h] [rbp-A8h] BYREF
  int v28; // [rsp+5Ch] [rbp-A4h]
  __int64 v29; // [rsp+60h] [rbp-A0h]
  _DWORD v30[4]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v31; // [rsp+78h] [rbp-88h]
  __int64 v32; // [rsp+80h] [rbp-80h]
  _BYTE v33[456]; // [rsp+88h] [rbp-78h] BYREF

  v30[0] = 1886220131;
  v30[1] = -1073741823;
  v30[2] = 9;
  memset(v33, 0, sizeof(v33));
  v10 = v33;
  v30[3] = a2;
  v29 = 10LL;
  v11 = 3LL;
  v27 = 1886220131;
  v28 = -1073741823;
  v26 = 16;
  v31 = a3;
  v32 = a4;
  do
  {
    v12 = *((_OWORD *)a5 + 1);
    *v10 = *(_OWORD *)a5;
    v13 = *((_OWORD *)a5 + 2);
    v10[1] = v12;
    v14 = *((_OWORD *)a5 + 3);
    v10[2] = v13;
    v15 = *((_OWORD *)a5 + 4);
    v10[3] = v14;
    v16 = *((_OWORD *)a5 + 5);
    v10[4] = v15;
    v17 = *((_OWORD *)a5 + 6);
    v10[5] = v16;
    v18 = *((_OWORD *)a5 + 7);
    a5 = (struct tagCloneableFlipTokenData *)((char *)a5 + 128);
    v10[6] = v17;
    v10[7] = v18;
    v10 += 8;
    --v11;
  }
  while ( v11 );
  v19 = *((_OWORD *)a5 + 1);
  *v10 = *(_OWORD *)a5;
  v20 = *((_OWORD *)a5 + 2);
  v10[1] = v19;
  v21 = *((_OWORD *)a5 + 3);
  v22 = *((_QWORD *)a5 + 8);
  v10[2] = v20;
  v10[3] = v21;
  *((_QWORD *)v10 + 8) = v22;
  v23 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, __int64, int *, unsigned int *))(**((_QWORD **)this + 1) + 32LL))(
          *((_QWORD *)this + 1),
          v30,
          488LL,
          &v27,
          &v26);
  v24 = v23;
  if ( v23 < 0 )
  {
    WdLogSingleEntry2(2LL, v23, (__int64)this);
    WdLogGlobalForLineNumber = 1234;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"SendSyncMessage returns error from host. Returning 0x%I64x",
      v24,
      (__int64)this,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v24;
  }
  if ( v26 != 16 )
  {
    WdLogSingleEntry2(3LL, v26, -1073741823LL);
    WdLogGlobalForLineNumber = 1243;
LABEL_7:
    LODWORD(v24) = -1073741823;
    return (unsigned int)v24;
  }
  if ( (_DWORD)v29 != 10 )
  {
    WdLogSingleEntry2(3LL, (int)v29, -1073741823LL);
    WdLogGlobalForLineNumber = 1252;
    goto LABEL_7;
  }
  LODWORD(v24) = v28;
  if ( v28 < 0 )
  {
    WdLogSingleEntry2(3LL, v28, (__int64)this);
    WdLogGlobalForLineNumber = 1261;
  }
  return (unsigned int)v24;
}

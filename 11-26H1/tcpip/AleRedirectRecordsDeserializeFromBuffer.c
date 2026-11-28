/*
 * XREFs of AleRedirectRecordsDeserializeFromBuffer @ 0x1401427E0
 * Callers:
 *     TlShimQueryNonTcpRedirectRecords @ 0x1400A7800 (TlShimQueryNonTcpRedirectRecords.c)
 *     WfpAleProcessSocketOption @ 0x140102568 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     AleRedirectRecordDereference @ 0x1400AE770 (AleRedirectRecordDereference.c)
 *     Feature_1137080634__private_IsEnabledDeviceUsageNoInline @ 0x14017558C (Feature_1137080634__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_734245178__private_IsEnabledDeviceUsageNoInline @ 0x1401755E4 (Feature_734245178__private_IsEnabledDeviceUsageNoInline.c)
 *     WfpSizeTMultiply @ 0x140186364 (WfpSizeTMultiply.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall AleRedirectRecordsDeserializeFromBuffer(_QWORD *a1, unsigned __int64 a2, __int64 *a3)
{
  _QWORD *v3; // r15
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v7; // rdi
  _WORD *v9; // r15
  PKSPIN_LOCK v10; // r13
  __int64 *v11; // r12
  int v12; // eax
  PKSPIN_LOCK v13; // rbx
  __int64 v14; // rdx
  _OWORD *v15; // rcx
  _OWORD *v16; // rax
  __int128 v17; // xmm1
  int v18; // eax
  KSPIN_LOCK v19; // rax
  unsigned __int64 v20; // r14
  __int16 v21; // r12
  _WORD *v22; // rbx
  __int64 *v23; // rcx
  __int64 v24; // rax
  __int64 v25[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v26; // [rsp+80h] [rbp+48h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp+50h] BYREF
  __int64 *v28; // [rsp+90h] [rbp+58h]
  _QWORD *v29; // [rsp+98h] [rbp+60h]

  v28 = a3;
  v26 = 0LL;
  v3 = a1;
  SpinLock = 0LL;
  v25[0] = 0LL;
  if ( a2 < 8 )
    goto LABEL_8;
  v4 = *a1;
  v5 = a2 - 8;
  if ( (Feature_734245178__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_734245178__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_734245178__private_IsEnabledDeviceUsageNoInline();
  if ( !IsEnabledDeviceUsageNoInline )
  {
    if ( !v4 || v5 < 552 * v4 )
      goto LABEL_8;
    goto LABEL_16;
  }
  v7 = WfpSizeTMultiply(v4, 552LL, &SpinLock);
  if ( v7 )
  {
LABEL_11:
    WfpReportError(v7, "AleRedirectRecordsDeserializeFromBuffer");
    return v7;
  }
  if ( v4 && v5 >= (unsigned __int64)SpinLock )
  {
LABEL_16:
    v9 = v3 + 1;
    v10 = 0LL;
    v11 = &v26;
    v29 = 0LL;
    while ( 1 )
    {
      SpinLock = 0LL;
      v12 = (Feature_734245178__private_featureState & 0x10) != 0
          ? Feature_734245178__private_featureState & 1
          : Feature_734245178__private_IsEnabledDeviceUsageNoInline();
      if ( v12 && v5 < 0x228 )
        break;
      v7 = WfpPoolAllocNonPaged(552LL, 0x6C637241u, (__int64 *)&SpinLock);
      if ( v7 )
        goto LABEL_9;
      v13 = SpinLock;
      v14 = 4LL;
      *v11 = (__int64)SpinLock;
      v15 = v13;
      v16 = v9;
      do
      {
        *v15 = *v16;
        v15[1] = v16[1];
        v15[2] = v16[2];
        v15[3] = v16[3];
        v15[4] = v16[4];
        v15[5] = v16[5];
        v15[6] = v16[6];
        v17 = v16[7];
        v16 += 8;
        v15[7] = v17;
        v15 += 8;
        --v14;
      }
      while ( v14 );
      *v15 = *v16;
      v15[1] = v16[1];
      *((_QWORD *)v15 + 4) = *((_QWORD *)v16 + 4);
      *((_DWORD *)v13 + 124) = 1;
      if ( (Feature_1137080634__private_featureState & 0x10) != 0 )
        v18 = Feature_1137080634__private_featureState & 1;
      else
        v18 = Feature_1137080634__private_IsEnabledDeviceUsageNoInline();
      if ( v18 )
      {
        KeInitializeSpinLock(v13);
        *((_DWORD *)v13 + 2) = 0;
        *((_OWORD *)v13 + 1) = 0LL;
        v13[4] = 0LL;
        *((_BYTE *)v13 + 40) = 0;
        v13[6] = 0LL;
        v13[7] = 0LL;
        v13[8] = 0LL;
        *((_DWORD *)v13 + 82) = 0;
        memset(v13 + 42, 0, 0x80uLL);
        v13[60] = 0LL;
        v13[64] = 0LL;
        v13[65] = 0LL;
        v13[66] = 0LL;
        v13[67] = 0LL;
      }
      a1 = (_QWORD *)v13[61];
      v5 -= 552LL;
      if ( a1 )
      {
        if ( v5 < (unsigned __int64)a1 )
          break;
        v7 = WfpPoolAllocNonPaged((__int64)a1, 0x6C637241u, (__int64 *)v13 + 60);
        if ( v7 )
          goto LABEL_9;
        memmove((void *)v13[60], v9 + 276, v13[61]);
        v19 = v13[61];
        v9 = (_WORD *)((char *)v9 + v19 + 552);
        v5 -= v19;
      }
      else
      {
        v9 += 276;
      }
      v11 = (__int64 *)(v13 + 6);
      if ( v29 == (_QWORD *)(v4 - 1) )
        v10 = v13;
      a1 = (_QWORD *)((char *)v29 + 1);
      v29 = a1;
      if ( (unsigned __int64)a1 >= v4 )
      {
        if ( v5 < 4 )
          break;
        v20 = (unsigned __int16)v9[1];
        v21 = *v9;
        if ( v5 - 4 < v20 )
          break;
        v7 = WfpPoolAllocNonPaged(v20 + 16, 0x6C637241u, v25);
        if ( v7 )
          goto LABEL_9;
        v22 = (_WORD *)v25[0];
        *(_WORD *)v25[0] = v21;
        v22[1] = v20;
        *((_QWORD *)v22 + 1) = v22 + 8;
        memmove(v22 + 8, v9 + 2, (unsigned int)v20);
        v23 = v28;
        v24 = v26;
        v10[7] = (KSPIN_LOCK)v22;
        *v23 = v24;
        return v7;
      }
    }
  }
LABEL_8:
  v7 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"AleRedirectRecordsDeserializeFromBuffer", -1073741789);
  if ( v7 )
  {
LABEL_9:
    if ( v26 )
      AleRedirectRecordDereference(v26);
    goto LABEL_11;
  }
  return v7;
}

/*
 * XREFs of VslConnectSwInterrupt
 * Callers:
 *     KiConnectSwInterrupt
 *     PipInitializeCoreDriversAndElam
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     HvlIsCoreSharingPossible
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     KiAreCodePatchesAllowed
 *     memset_0
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpRecordBootRanges
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslConnectSwInterrupt(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3)
{
  int v4; // eax
  int v5; // eax
  struct _MDL *Pool2; // rax
  int v7; // eax
  __int64 Prcb; // rax
  int v9; // edx
  __int64 v10; // xmm6_8
  unsigned __int64 v11; // rsi
  __int128 v12; // xmm7
  __int64 v13; // r14
  __int128 v14; // xmm8
  int v15; // eax
  int v16; // eax
  unsigned int v17; // r15d
  unsigned __int64 i; // rbx
  __int64 v20; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v21[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int16 v22; // [rsp+50h] [rbp-B8h]
  int v23; // [rsp+52h] [rbp-B6h]
  __int16 v24; // [rsp+56h] [rbp-B2h]
  __int128 v25; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v26; // [rsp+68h] [rbp-A0h]
  __int128 v27; // [rsp+78h] [rbp-90h]
  __int128 v28; // [rsp+88h] [rbp-80h]
  __int128 v29; // [rsp+98h] [rbp-70h]
  __int128 v30; // [rsp+A8h] [rbp-60h]
  __int64 v31; // [rsp+B8h] [rbp-50h]
  _OWORD v32[6]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v33; // [rsp+128h] [rbp+20h]
  __int64 *v34[2]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v35[6]; // [rsp+14Ah] [rbp+42h]
  _QWORD v36[9]; // [rsp+180h] [rbp+78h] BYREF
  _QWORD v37[10]; // [rsp+1C8h] [rbp+C0h] BYREF

  v23 = 0;
  v24 = 0;
  LODWORD(v20) = 0;
  memset_0(v32, 0, 0x68uLL);
  if ( !*(_QWORD *)&HvlpVsmVtlCallVa )
  {
    return 3224698910LL;
  }
  memset_0(v34, 0, 0xD8uLL);
  if ( BugCheckParameter2 )
  {
    v4 = VslpRecordBootRanges(BugCheckParameter2, BugCheckParameter3);
    if ( v4 < 0 )
    {
      KeBugCheckEx(0x13Du, 0xFFFFFFFAuLL, BugCheckParameter2, BugCheckParameter3, v4);
    }
  }
  v5 = VslpLockPagesForTransfer((__int64)v36, (struct _MDL *)&VslpTraceLog, 0xA08u, 2, 0);
  if ( v5 < 0 )
  {
    KeBugCheckEx(0x13Du, 0xFFFFFFFCuLL, (ULONG_PTR)&VslpTraceLog, 0xA08uLL, v5);
  }
  memset_0(&v25, 0, 0x68uLL);
  *(_QWORD *)&v27 = v36[0];
  *((_QWORD *)&v27 + 1) = v36[7];
  if ( KiAreCodePatchesAllowed() )
  {
    Pool2 = (struct _MDL *)VslpHotpatchLog;
    if ( VslpHotpatchLog
      || (Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50008uLL, 'goLH'),
          (VslpHotpatchLog = (ULONG_PTR)Pool2) != 0) )
    {
      v7 = VslpLockPagesForTransfer((__int64)v37, Pool2, 0x50008u, 2, 2);
      if ( v7 < 0 )
      {
        KeBugCheckEx(0x13Du, 0xFFFFFFFBuLL, VslpHotpatchLog, 0x50008uLL, v7);
      }
      *(_QWORD *)&v28 = v37[0];
      *((_QWORD *)&v28 + 1) = v37[7];
    }
  }
  v21[1] = (unsigned __int16 *)KeActiveProcessors.Bitmap[0];
  v21[0] = (unsigned __int16 *)&KeActiveProcessors;
  v22 = 0;
  while ( !(unsigned int)KeEnumerateNextProcessor(&v20, v21) )
  {
    Prcb = KeGetPrcb(v20);
    if ( ((*(_QWORD *)(Prcb + 36640) - 1LL) & *(_QWORD *)(Prcb + 36640)) != 0 )
    {
      DWORD2(v26) |= 1u;
      break;
    }
  }
  if ( HvlIsCoreSharingPossible() )
  {
    DWORD2(v26) = v9 | 1;
  }
  v10 = v31;
  v11 = 0LL;
  v12 = v28;
  v13 = 0LL;
  v14 = v27;
  v29 = BugCheckParameter3;
  *(_QWORD *)&v30 = 0LL;
  do
  {
    if ( BugCheckParameter2 )
    {
      v13 = BugCheckParameter3 - v11;
      if ( BugCheckParameter3 - v11 > 0x1FA000 )
      {
        v13 = 2072576LL;
      }
      *(_QWORD *)&v30 = v13;
      v15 = VslpLockPagesForTransfer((__int64)v34, (struct _MDL *)(v11 + BugCheckParameter2), v13, 0, 0);
      if ( v15 < 0 )
      {
        KeBugCheckEx(0x13Du, 0xFFFFFFFEuLL, BugCheckParameter2, BugCheckParameter3, v15);
      }
      *((__int64 **)&v25 + 1) = v34[0];
      *(_QWORD *)&v26 = *(_QWORD *)((char *)&v35[4] + 6);
    }
    v32[0] = v25;
    v32[1] = v26;
    v32[4] = v29;
    v32[5] = v30;
    v32[2] = v14;
    v32[3] = v12;
    v33 = v10;
    v16 = VslpEnterIumSecureMode(2u, 56, 0, (__int64)v32);
    v17 = v16;
    if ( v16 < 0 )
    {
      KeBugCheckEx(0x13Du, 0xFFFFFFFDuLL, BugCheckParameter2, BugCheckParameter3, v16);
    }
    if ( BugCheckParameter2 && LOWORD(v35[0]) )
    {
      VslpUnlockPagesForTransfer(v34);
    }
    v11 += v13;
    *((_QWORD *)&v29 + 1) = v11;
  }
  while ( v11 < BugCheckParameter3 );
  for ( i = 1LL; i < 3; ++i )
  {
    if ( LOWORD(v35[9 * i]) )
    {
      VslpUnlockPagesForTransfer(&v34[9 * i]);
    }
  }
  return v17;
}

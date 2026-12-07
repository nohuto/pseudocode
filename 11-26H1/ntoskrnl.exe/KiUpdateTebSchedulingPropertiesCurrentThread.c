/*
 * XREFs of KiUpdateTebSchedulingPropertiesCurrentThread
 * Callers:
 *     KeUpdateTebSchedulingPropertiesCurrentThread
 *     KiUpdateTebApc
 * Callees:
 *     __security_check_cookie
 *     KiAcquireThreadLockRaiseToDpc
 *     KiReleaseThreadLockLowerIrql
 *     RtlCopyToUser
 *     RtlWriteULongToUser
 */

volatile void *__fastcall KiUpdateTebSchedulingPropertiesCurrentThread(__int64 a1)
{
  volatile void *result; // rax
  __int64 v3; // r13
  __int64 v4; // r12
  __int64 v5; // rdi
  __int64 v6; // rax
  _WORD *v7; // rcx
  __int64 v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // r15
  __int64 v15; // r14
  unsigned __int8 v16[4]; // [rsp+20h] [rbp-78h] BYREF
  int v17; // [rsp+24h] [rbp-74h]
  int v18; // [rsp+2Ch] [rbp-6Ch]
  __int64 v19; // [rsp+38h] [rbp-60h] BYREF
  int v20; // [rsp+40h] [rbp-58h]
  __int128 Source; // [rsp+48h] [rbp-50h] BYREF
  __int128 v22; // [rsp+58h] [rbp-40h] BYREF

  result = 0LL;
  v17 = 0;
  v16[0] = 0;
  v19 = 0LL;
  v20 = 0;
  v22 = 0LL;
  v18 = 0;
  if ( !*(_QWORD *)(a1 + 240) )
  {
    return result;
  }
  v3 = 0LL;
  v4 = 0LL;
  Source = 0LL;
  KiAcquireThreadLockRaiseToDpc(a1, v16);
  v5 = *(unsigned int *)(a1 + 196);
  v6 = *(unsigned __int16 *)(a1 + 560);
  WORD4(Source) = v6;
  v7 = *(_WORD **)(a1 + 552);
  if ( (unsigned __int16)v6 >= *v7 )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = *(_QWORD *)&v7[4 * v6 + 4];
  }
  *(_QWORD *)&Source = v8;
  KiReleaseThreadLockLowerIrql(a1, v16[0]);
  if ( (_DWORD)v5 )
  {
    if ( (unsigned int)v5 < KeMaximumProcessors )
    {
      v9 = *((_DWORD *)KiGlobalState + v5);
      if ( v9 )
      {
        LOWORD(v17) = v9 >> 6;
        BYTE2(v17) = v9 & 0x3F;
      }
    }
  }
  else
  {
    LOWORD(v17) = 0;
    BYTE2(v17) = 0;
  }
  HIBYTE(v17) = BYTE2(v17);
  LOWORD(v18) = v17;
  BYTE2(v18) = BYTE2(v17) & 0x1F;
  HIBYTE(v18) = BYTE2(v17) & 0x1F;
  v20 = 0;
  HIDWORD(v19) = WORD4(Source);
  LODWORD(v19) = Source | DWORD1(Source);
  *((_QWORD *)&v22 + 1) = WORD4(Source);
  *(_QWORD *)&v22 = Source;
  v10 = *(_QWORD *)(a1 + 240);
  v11 = *(_QWORD *)(a1 + 544);
  if ( *(_QWORD *)(v11 + 784) )
  {
    if ( *(_WORD *)(v11 + 1772) == 0x8664 )
    {
      v3 = v10 + 0x2000;
      v15 = v10 + 14148;
      v14 = v10 + 14424;
      v12 = 3956LL;
      v13 = 4124LL;
      goto LABEL_11;
    }
    v4 = v10 + 0x2000;
    v12 = v10 + 12148;
    v13 = v10 + 12316;
  }
  else
  {
    v12 = 3956LL;
    v13 = 4124LL;
  }
  v14 = 6232LL;
  v15 = 5956LL;
LABEL_11:
  RtlWriteULongToUser((_DWORD *)(v10 + 5956), v17);
  result = RtlCopyToUser((volatile void *)(v10 + 6232), &Source, 0x10uLL);
  if ( v3 )
  {
    RtlWriteULongToUser((_DWORD *)v15, v17);
    result = RtlCopyToUser((volatile void *)v14, &v22, 0x10uLL);
  }
  if ( v4 )
  {
    RtlWriteULongToUser((_DWORD *)v12, v18);
    return RtlCopyToUser((volatile void *)v13, &v19, 0xCuLL);
  }
  return result;
}

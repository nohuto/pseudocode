/*
 * XREFs of HvlCollectLivedump
 * Callers:
 *     IopLiveDumpCollectPages
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     HvlpSnapshotCrashArea
 *     memmove
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall HvlCollectLivedump(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 result; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  _QWORD *v14; // r15
  __int16 v15; // ax
  __int64 v16; // rdx
  int v17; // esi
  __int64 v18; // rdx
  void *v19; // rcx
  unsigned int v20; // ebx
  __m256i v21; // [rsp+20h] [rbp-E0h] BYREF
  __m256i v22; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v23[8]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v24; // [rsp+68h] [rbp-98h]
  _BYTE v25[32]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v26[64]; // [rsp+F0h] [rbp-10h] BYREF

  memset(&v22, 0, 28);
  memset(&v21, 0, 28);
  HvlpSnapshotCrashArea();
  if ( VslVsmEnabled )
  {
    memset_0(v23, 0, 0x68uLL);
    LOBYTE(v8) = 2;
    v24 = (-(__int64)((a1 & 2) != 0) & 0xFFFFFFFFFFFFFFEBuLL) + 24;
    result = VslpEnterIumSecureMode(v8, 269LL, 0LL, v23, v21.m256i_i8[0]);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a4 + 16) = HvlSkCrashdumpGuid;
      *a3 = 0LL;
    }
  }
  else if ( (HvlpRootFlags & 2) != 0 && Address )
  {
    v10 = HvlpAcquireHypercallPage(
            (PHYSICAL_ADDRESS *)&v22,
            1,
            (__int64)v26,
            32LL,
            *(_OWORD *)v21.m256i_i8,
            v21.m256i_i64[2]);
    v11 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v21, 2, (__int64)v25, 16LL);
    v12 = v21.m256i_i64[3];
    v13 = v22.m256i_i64[3];
    v14 = v11;
    *v10 = a1;
    *(_OWORD *)(v10 + 1) = *(_OWORD *)a2;
    v10[3] = *(_QWORD *)(a2 + 16);
    v15 = HvcallInitiateHypercall(142LL, v13, v12);
    if ( !v15 || v15 == 51 )
    {
      v17 = 0;
      *a3 = *v14;
    }
    else
    {
      v17 = -1073741823;
    }
    HvlpReleaseHypercallPage((unsigned int *)&v21, v16);
    HvlpReleaseHypercallPage((unsigned int *)&v22, v18);
    if ( v17 >= 0 )
    {
      v19 = *(void **)(a4 + 32);
      v20 = dword_140F87F98 << 12;
      if ( v19 == *(void **)a4 && *(_DWORD *)(a4 + 8) >= v20 )
      {
        memmove(v19, Address, v20);
      }
      else
      {
        *(_QWORD *)(a4 + 32) = Address;
      }
      *(_DWORD *)(a4 + 40) = v20;
      *(_OWORD *)(a4 + 16) = HvlCrashdumpGuid;
    }
    return (unsigned int)v17;
  }
  else
  {
    return 3221225659LL;
  }
  return result;
}

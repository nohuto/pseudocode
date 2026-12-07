/*
 * XREFs of HvlSetHpetConfig
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHandleInsufficientMemory
 *     HvlpHvStatusIsInsufficientMemory
 *     HvlpReleaseHypercallPage
 *     memset_0
 */

__int64 __fastcall HvlSetHpetConfig(int a1, __int64 a2, char a3, _OWORD *a4)
{
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int16 v10; // bx
  __int64 v11; // rdx
  int v12; // ebx
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  _OWORD *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rdx
  __m256i v21; // [rsp+20h] [rbp-E0h] BYREF
  __m256i v22; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v23[32]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v24[2064]; // [rsp+80h] [rbp-80h] BYREF

  memset(&v21, 0, 28);
  memset(&v22, 0, 28);
  v23[31] = 0;
  memset_0(v23, 0, 0x82FuLL);
  while ( 1 )
  {
    v8 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v21, 1, (__int64)v23, 72LL);
    v9 = v21.m256i_i64[3];
    *(_DWORD *)v8 = 6;
    *((_DWORD *)v8 + 4) = a1;
    v8[3] = a2;
    *((_BYTE *)v8 + 32) = a3;
    v10 = HvcallInitiateHypercall(111LL, v9, 0LL);
    HvlpReleaseHypercallPage((unsigned int *)&v21, v11);
    if ( !HvlpHvStatusIsInsufficientMemory(v10) )
    {
      break;
    }
    v12 = HvlpHandleInsufficientMemory(v10);
    if ( v12 < 0 )
    {
      return (unsigned int)v12;
    }
  }
  if ( v10 )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    v13 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v21, 1, (__int64)v23, 16LL);
    v14 = HvlpAcquireHypercallPage(
            (PHYSICAL_ADDRESS *)&v22,
            2,
            (__int64)v24,
            1032LL,
            *(_OWORD *)v21.m256i_i8,
            v21.m256i_i64[2]);
    v15 = v22.m256i_i64[3];
    v16 = v21.m256i_i64[3];
    v17 = v14;
    *(_DWORD *)v13 = 7;
    if ( (unsigned __int16)HvcallInitiateHypercall(123LL, v16, v15) )
    {
      v12 = -1073741823;
    }
    else
    {
      v12 = 0;
      *a4 = *v17;
    }
    HvlpReleaseHypercallPage((unsigned int *)&v22, v18);
    HvlpReleaseHypercallPage((unsigned int *)&v21, v19);
  }
  return (unsigned int)v12;
}

/*
 * XREFs of RtlCopyXStateArea
 * Callers:
 *     KeContextFromKframes
 *     KxContextToKframes
 *     PspGetContext
 *     PspSetContext
 * Callees:
 *     memmove
 */

void __fastcall RtlCopyXStateArea(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rsi
  __int64 v8; // rbp
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // r13
  __int64 v11; // rdx
  _OWORD *v12; // rax
  _OWORD *v13; // rcx
  __int128 v14; // xmm1
  unsigned __int64 v15; // rbp
  unsigned int v16; // r14d
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // r13
  unsigned __int64 v19; // rbp
  unsigned __int64 v20; // r8
  int v21; // edx
  unsigned int v22; // r15d
  int v23; // r9d
  unsigned int v24; // esi
  __int64 v25; // rbp
  unsigned __int64 v26; // [rsp+20h] [rbp-48h]
  int v27; // [rsp+78h] [rbp+10h]
  int v28; // [rsp+88h] [rbp+20h]

  if ( a2 )
  {
    v5 = *(_QWORD *)(a3 + 512);
    v6 = a2 & (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledSupervisorFeatures | 3);
    v7 = v6 & v5;
    *(_QWORD *)(a1 + 512) = v6 & v5 | ~v6 & *(_QWORD *)(a1 + 512);
    if ( ((unsigned __int8)v5 & (unsigned __int8)a2 & 3) == 2 )
    {
      *(_DWORD *)(a1 + 24) = *(_DWORD *)(a3 + 24);
    }
    if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      v8 = *(_QWORD *)(a1 + 520);
      v9 = *(_QWORD *)(a3 + 520) & (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledSupervisorFeatures | 0x8000000000000003uLL);
      v10 = (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledSupervisorFeatures | 0x8000000000000003uLL) & v8;
      if ( (v7 & 1) != 0 )
      {
        *(_OWORD *)a1 = *(_OWORD *)a3;
        *(_OWORD *)(a1 + 16) = *(_OWORD *)(a3 + 16);
        *(_OWORD *)(a1 + 32) = *(_OWORD *)(a3 + 32);
        *(_OWORD *)(a1 + 48) = *(_OWORD *)(a3 + 48);
        *(_OWORD *)(a1 + 64) = *(_OWORD *)(a3 + 64);
        *(_OWORD *)(a1 + 80) = *(_OWORD *)(a3 + 80);
        *(_OWORD *)(a1 + 96) = *(_OWORD *)(a3 + 96);
        *(_OWORD *)(a1 + 112) = *(_OWORD *)(a3 + 112);
        *(_OWORD *)(a1 + 128) = *(_OWORD *)(a3 + 128);
        *(_OWORD *)(a1 + 144) = *(_OWORD *)(a3 + 144);
      }
      if ( (v7 & 2) != 0 )
      {
        v11 = 2LL;
        v12 = (_OWORD *)(a1 + 160);
        v13 = (_OWORD *)(a3 + 160);
        do
        {
          *v12 = *v13;
          v12[1] = v13[1];
          v12[2] = v13[2];
          v12[3] = v13[3];
          v12[4] = v13[4];
          v12[5] = v13[5];
          v12[6] = v13[6];
          v14 = v13[7];
          v13 += 8;
          v12[7] = v14;
          v12 += 8;
          --v11;
        }
        while ( v11 );
      }
      v15 = v9 & v8;
      v16 = 576;
      v17 = v9 >> 2;
      v18 = v10 >> 2;
      v19 = (v7 & v15) >> 2;
      v20 = SharedUserData.XState.AlignedFeatures >> 2;
      v21 = 576;
      v26 = SharedUserData.XState.AlignedFeatures >> 2;
      v22 = 576;
      v27 = 576;
      v23 = 576;
      v28 = 576;
      v24 = 2;
      do
      {
        if ( (v17 & 1) != 0 )
        {
          if ( (v20 & 1) != 0 )
          {
            v16 = (v21 + 63) & 0xFFFFFFC0;
          }
          else
          {
            v16 = v21;
          }
          v21 = v16 + *(_DWORD *)(4LL * v24 - 0x87FFFFFF9FCLL);
          v27 = v21;
        }
        if ( (v18 & 1) != 0 )
        {
          if ( (v20 & 1) != 0 )
          {
            v22 = (v23 + 63) & 0xFFFFFFC0;
          }
          else
          {
            v22 = v23;
          }
          v28 = v22 + *(_DWORD *)(4LL * v24 - 0x87FFFFFF9FCLL);
        }
        if ( (v19 & 1) != 0 )
        {
          memmove((void *)(a1 + v22), (const void *)(a3 + v16), v21 - v16);
          v20 = v26;
        }
        if ( v19 < 2 )
        {
          break;
        }
        v21 = v27;
        ++v24;
        v23 = v28;
        v20 >>= 1;
        v19 >>= 1;
        v17 >>= 1;
        v18 >>= 1;
        v26 = v20;
      }
      while ( v24 < 0x40 );
    }
    else
    {
      v25 = 0LL;
      do
      {
        if ( (v7 & 1) != 0 )
        {
          memmove(
            (void *)(*(unsigned int *)(8 * v25 - 0x87FFFFFFC10LL) + a1),
            (const void *)(*(unsigned int *)(8 * v25 - 0x87FFFFFFC10LL) + a3),
            *(unsigned int *)(8 * v25 - 0x87FFFFFFC0CLL));
        }
        if ( v7 < 2 )
        {
          break;
        }
        v7 >>= 1;
        v25 = (unsigned int)(v25 + 1);
      }
      while ( (unsigned int)v25 < 0x40 );
    }
  }
}

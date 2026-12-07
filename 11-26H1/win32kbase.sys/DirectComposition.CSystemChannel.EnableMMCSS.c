/*
 * XREFs of ?EnableMMCSS@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 * Callers:
 *     ?Connect@CConnection@DirectComposition@@QEAAJ_NPEAX@Z
 *     ?EnableMMCSS@CConnection@DirectComposition@@QEAAJH@Z
 * Callees:
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?PreallocateNextBatch@CApplicationChannel@DirectComposition@@IEAAXK@Z
 *     ?UseSpace@CBatchSharedMemoryPool@DirectComposition@@QEAAPEAX_K@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall DirectComposition::CSystemChannel::EnableMMCSS(DirectComposition::CSystemChannel *this, char a2)
{
  _DWORD *v4; // rax
  __int64 v5; // r10
  __int64 v6; // r11
  _DWORD *v7; // rbx
  __int64 v9; // r8
  _WORD *v10; // rcx
  __int64 v11; // rdx
  __int16 v12; // ax
  _WORD *v13; // rax
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h]
  int v23; // [rsp+58h] [rbp-B0h]
  wchar_t v24; // [rsp+5Ch] [rbp-ACh]
  _OWORD v25[9]; // [rsp+60h] [rbp-A8h] BYREF

  DirectComposition::CApplicationChannel::PreallocateNextBatch(this, 0);
  v4 = (_DWORD *)DirectComposition::CBatchSharedMemoryPool::UseSpace(
                   *(DirectComposition::CBatchSharedMemoryPool **)(*((_QWORD *)this + 22) + 136LL),
                   0x9CuLL);
  v7 = v4;
  if ( !v4 )
  {
    return 3221225473LL;
  }
  *(_QWORD *)(v5 + 152) += v6;
  *v4 = v6;
  memset(v25, 0, sizeof(v25));
  if ( a2 )
  {
    v23 = *(_DWORD *)L"er";
    v10 = v25;
    v11 = 64LL;
    v21 = *(_OWORD *)L"Window Manager";
    v24 = aWindowManager[14];
    v9 = (char *)&v21 - (char *)v25;
    v22 = *(_QWORD *)L"anager";
    do
    {
      if ( v11 == 49 )
      {
        break;
      }
      v12 = *(_WORD *)((char *)v10 + v9);
      if ( !v12 )
      {
        break;
      }
      *v10++ = v12;
      --v11;
    }
    while ( v11 );
    v13 = v10 - 1;
    if ( v11 )
    {
      v13 = v10;
    }
    *v13 = 0;
    DWORD1(v25[8]) = 0;
  }
  v14 = v25[1];
  *(_OWORD *)(v7 + 3) = v25[0];
  LOBYTE(v9) = 1;
  v15 = v25[2];
  v7[1] = 197;
  *(_OWORD *)(v7 + 7) = v14;
  v16 = v25[3];
  *(_OWORD *)(v7 + 11) = v15;
  v17 = v25[4];
  *(_OWORD *)(v7 + 15) = v16;
  v18 = v25[5];
  *(_OWORD *)(v7 + 19) = v17;
  v19 = v25[6];
  *(_OWORD *)(v7 + 23) = v18;
  v20 = v25[8];
  *(_OWORD *)(v7 + 27) = v19;
  *(_OWORD *)(v7 + 31) = v25[7];
  *(_OWORD *)(v7 + 35) = v20;
  return DirectComposition::CApplicationChannel::Commit(this, 0LL, v9, 0, 0LL, 0LL, 0LL, 0);
}

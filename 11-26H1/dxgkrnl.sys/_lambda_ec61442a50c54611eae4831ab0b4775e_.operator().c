/*
 * XREFs of _lambda_ec61442a50c54611eae4831ab0b4775e_::operator()
 * Callers:
 *     _lambda_bd52311aabe3d7b2f8c50a4425ca1dc5_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?RtlStringCbCopyNW@@YAJPEAG_KPEBG1@Z
 *     DxgkCheckAdapterPnPTransitionDoneInSession
 *     memset
 */

__int64 __fastcall lambda_ec61442a50c54611eae4831ab0b4775e_::operator()(__int64 a1, __int64 a2)
{
  unsigned int v4; // ecx
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rdx
  _OWORD *v8; // rcx
  _OWORD *v9; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int64 v20; // rax
  int v21; // ecx
  int v22; // edx
  unsigned int v23; // ecx
  unsigned int v24; // edx
  unsigned int v25; // ecx
  unsigned int v26; // edx
  unsigned int v27; // edx
  _BYTE v29[32]; // [rsp+20h] [rbp-268h] BYREF
  _BYTE v30[584]; // [rsp+40h] [rbp-248h] BYREF

  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v29,
    (struct DXGADAPTER *)a2,
    1);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v29);
  if ( *(_DWORD *)(a2 + 200) == 1 )
  {
    if ( *(_QWORD *)(a2 + 3240) )
    {
      if ( DxgkCheckAdapterPnPTransitionDoneInSession((struct DXGADAPTER *)a2) )
      {
        v4 = ++**(_DWORD **)a1;
        v5 = *(_QWORD *)(a1 + 8);
        if ( *(_DWORD *)(*(_QWORD *)v5 + 8LL) >= v4 )
        {
          v6 = *(_QWORD *)(*(_QWORD *)v5 + 16LL) + 572LL * (v4 - 1);
          memset(v30, 0, 0x23CuLL);
          v7 = 4LL;
          v8 = v30;
          v9 = (_OWORD *)v6;
          do
          {
            v10 = v8[1];
            *v9 = *v8;
            v11 = v8[2];
            v9[1] = v10;
            v12 = v8[3];
            v9[2] = v11;
            v13 = v8[4];
            v9[3] = v12;
            v14 = v8[5];
            v9[4] = v13;
            v15 = v8[6];
            v9[5] = v14;
            v16 = v8[7];
            v8 += 8;
            v9[6] = v15;
            v9[7] = v16;
            v9 += 8;
            --v7;
          }
          while ( v7 );
          v17 = v8[1];
          *v9 = *v8;
          v18 = v8[2];
          v9[1] = v17;
          v19 = *(_OWORD *)((char *)v8 + 44);
          v9[2] = v18;
          *(_OWORD *)((char *)v9 + 44) = v19;
          v20 = *(_QWORD *)(a2 + 412);
          *(_DWORD *)(v6 + 568) &= 0xFFFFFFF8;
          *(_QWORD *)(v6 + 4) = v20;
          *(_QWORD *)(v6 + 12) = 0LL;
          *(_DWORD *)(v6 + 544) = 0;
          RtlStringCbCopyNW(
            (unsigned __int16 *)(v6 + 20),
            0LL,
            *(unsigned __int16 **)(*(_QWORD *)(a2 + 2040) + 8LL),
            **(unsigned __int16 **)(a2 + 2040));
          v21 = *(_DWORD *)(v6 + 568);
          *(_DWORD *)(v6 + 540) = *(_DWORD *)(a2 + 3116);
          *(_DWORD *)(v6 + 548) = *(_DWORD *)(a2 + 420);
          *(_DWORD *)(v6 + 552) = *(_DWORD *)(a2 + 424);
          *(_DWORD *)(v6 + 556) = *(_DWORD *)(a2 + 428);
          *(_DWORD *)(v6 + 560) = *(_DWORD *)(a2 + 432);
          *(_DWORD *)(v6 + 564) = *(_DWORD *)(a2 + 436);
          v22 = v21 ^ ((unsigned __int8)(8 * *(_DWORD *)(a2 + 444)) ^ (unsigned __int8)v21) & 8;
          *(_DWORD *)(v6 + 568) = v22;
          v23 = v22 & 0xFFFFFFEF | (16 * ((*(_DWORD *)(a2 + 444) & 2) != 0));
          *(_DWORD *)(v6 + 568) = v23;
          v24 = v23 & 0xFFFFFFDF | (32 * ((*(_DWORD *)(a2 + 444) & 8) != 0));
          *(_DWORD *)(v6 + 568) = v24;
          v25 = v24 & 0xFFFFFFBF | (((*(_DWORD *)(a2 + 444) & 0x10) != 0) << 6);
          *(_DWORD *)(v6 + 568) = v25;
          v26 = v25 & 0xFFFFFF7F | (((*(_DWORD *)(a2 + 444) & 0x20) != 0) << 7);
          *(_DWORD *)(v6 + 568) = v26;
          v27 = (((*(_DWORD *)(a2 + 444) & 0x100) != 0) << 8) | v26 & 0xFFFFFEFF;
          *(_DWORD *)(v6 + 568) = v27;
          *(_DWORD *)(v6 + 568) = (((*(_DWORD *)(a2 + 444) & 0x40000) != 0) << 9) | v27 & 0xFFFFFDFF;
        }
      }
    }
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v29);
  return 0LL;
}

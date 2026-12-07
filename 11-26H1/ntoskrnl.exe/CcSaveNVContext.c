/*
 * XREFs of CcSaveNVContext
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall CcSaveNVContext(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rbp
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // r12
  __int64 v6; // r13
  __int64 v7; // r14
  __int64 v8; // r15
  __int128 v9; // xmm6
  __int128 v10; // xmm7
  __int128 v11; // xmm8
  __int128 v12; // xmm9
  __int128 v13; // xmm10
  __int128 v14; // xmm11
  __int128 v15; // xmm12
  __int128 v16; // xmm13
  __int128 v17; // xmm14
  __int128 v18; // xmm15
  __int64 result; // rax
  unsigned int v20; // [rsp-8h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h]
  __int64 v22; // [rsp+8h] [rbp+8h] BYREF

  *(_WORD *)(a1 + 56) = __CS__;
  *(_WORD *)(a1 + 58) = __DS__;
  *(_WORD *)(a1 + 60) = __ES__;
  *(_WORD *)(a1 + 66) = __SS__;
  *(_WORD *)(a1 + 62) = __FS__;
  *(_WORD *)(a1 + 64) = __GS__;
  *(_QWORD *)(a1 + 144) = v1;
  *(_QWORD *)(a1 + 160) = v2;
  *(_QWORD *)(a1 + 168) = v4;
  *(_QWORD *)(a1 + 176) = v3;
  *(_QWORD *)(a1 + 216) = v5;
  *(_QWORD *)(a1 + 224) = v6;
  *(_QWORD *)(a1 + 232) = v7;
  *(_QWORD *)(a1 + 240) = v8;
  *(_DWORD *)(a1 + 258) = 0;
  *(_OWORD *)(a1 + 512) = v9;
  *(_OWORD *)(a1 + 528) = v10;
  *(_OWORD *)(a1 + 544) = v11;
  *(_OWORD *)(a1 + 560) = v12;
  *(_OWORD *)(a1 + 576) = v13;
  *(_OWORD *)(a1 + 592) = v14;
  *(_OWORD *)(a1 + 608) = v15;
  *(_OWORD *)(a1 + 624) = v16;
  *(_OWORD *)(a1 + 640) = v17;
  *(_OWORD *)(a1 + 656) = v18;
  *(_DWORD *)(a1 + 280) = _mm_getcsr();
  *(_DWORD *)(a1 + 52) = _mm_getcsr();
  *(_QWORD *)(a1 + 152) = &v22;
  *(_QWORD *)(a1 + 248) = retaddr;
  result = v20;
  *(_DWORD *)(a1 + 68) = v20;
  *(_DWORD *)(a1 + 48) = 1048591;
  return result;
}

/*
 * XREFs of EtwpTiFillTokenIdentity
 * Callers:
 *     EtwTiLogImpersonateClient
 * Callees:
 *     RtlLengthSid
 */

__int64 __fastcall EtwpTiFillTokenIdentity(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebp
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  void *v8; // rbx
  __int64 v9; // rcx
  void *v10; // rbx
  ULONG v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // r11
  __int64 v15; // r14
  __int64 v16; // r15
  __int64 v17; // r12
  __int64 v18; // r13
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r10
  unsigned int v22; // edx
  __int64 v23; // rax
  __int64 v24; // rax
  int v26; // ecx
  __int64 v27; // [rsp+20h] [rbp-78h]
  __int64 v28; // [rsp+28h] [rbp-70h]
  __int64 v29; // [rsp+30h] [rbp-68h]
  __int64 v30; // [rsp+38h] [rbp-60h]
  __int64 v31; // [rsp+40h] [rbp-58h]
  __int64 v32; // [rsp+A0h] [rbp+8h]
  __int64 v34; // [rsp+B0h] [rbp+18h]
  __int64 v35; // [rsp+B8h] [rbp+20h]

  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = 4LL;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 24) = 4LL;
  v4 = 12;
  v5 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 40) = 4LL;
  *(_QWORD *)(a1 + 32) = v5 + 4;
  v6 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 56) = 4LL;
  *(_QWORD *)(a1 + 48) = v6 + 8;
  v7 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 72) = 4LL;
  *(_QWORD *)(a1 + 64) = v7 + 12;
  v8 = *(void **)(*(_QWORD *)(a2 + 8) + 24LL);
  *(_DWORD *)(a1 + 88) = RtlLengthSid(v8);
  *(_QWORD *)(a1 + 80) = v8;
  *(_DWORD *)(a1 + 92) = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 40LL);
  *(_QWORD *)(a1 + 104) = 4LL;
  if ( v9 )
  {
    *(_QWORD *)(a1 + 96) = &qword_1400233B0;
    v10 = *(void **)(*(_QWORD *)(a2 + 8) + 40LL);
    v11 = RtlLengthSid(v10);
    v12 = 144LL;
    *(_QWORD *)(a1 + 112) = v10;
    v4 = 13;
    *(_DWORD *)(a1 + 124) = 0;
    *(_DWORD *)(a1 + 120) = v11;
    v32 = 128LL;
    v13 = 156LL;
    v34 = 136LL;
    v14 = 152LL;
    v35 = 140LL;
    v15 = 160LL;
    v27 = 184LL;
    v16 = 168LL;
    v28 = 188LL;
    v17 = 172LL;
    v29 = 192LL;
    v18 = 176LL;
    v30 = 200LL;
    v19 = 208LL;
    v31 = 204LL;
    v20 = 216LL;
    v21 = 220LL;
    v22 = 14;
  }
  else
  {
    v12 = 128LL;
    v32 = 112LL;
    v34 = 120LL;
    *(_QWORD *)(a1 + 96) = &qword_1400233B8;
    v35 = 124LL;
    v13 = 140LL;
    v27 = 168LL;
    v14 = 136LL;
    v28 = 172LL;
    v15 = 144LL;
    v29 = 176LL;
    v16 = 152LL;
    v30 = 184LL;
    v17 = 156LL;
    v31 = 188LL;
    v18 = 160LL;
    v22 = 13;
    v19 = 192LL;
    v20 = 200LL;
    v21 = 204LL;
  }
  *(_QWORD *)(v32 + a1) = *(_QWORD *)(a2 + 8) + 16LL;
  *(_DWORD *)(v34 + a1) = 4;
  *(_DWORD *)(v35 + a1) = 0;
  v23 = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(v14 + a1) = 4;
  *(_QWORD *)(v12 + a1) = v23 + 48;
  *(_DWORD *)(v13 + a1) = 0;
  v24 = *(_QWORD *)(a2 + 8) + 52LL;
  *(_DWORD *)(v16 + a1) = 4;
  *(_QWORD *)(v15 + a1) = v24;
  *(_DWORD *)(v17 + a1) = 0;
  *(_QWORD *)(a1 + v18) = a2 + 16;
  *(_DWORD *)(v27 + a1) = 8;
  *(_DWORD *)(v28 + a1) = 0;
  *(_QWORD *)(v29 + a1) = *(_QWORD *)(a2 + 8) + 64LL;
  *(_DWORD *)(v30 + a1) = 4;
  *(_DWORD *)(v31 + a1) = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 8) + 64LL) )
  {
    v26 = *(_DWORD *)(a2 + 32);
    *(_QWORD *)(v19 + a1) = *(_QWORD *)(a2 + 24);
    *(_DWORD *)(v20 + a1) = v26;
    *(_DWORD *)(v21 + a1) = 0;
  }
  else
  {
    return v4;
  }
  return v22;
}

/*
 * XREFs of ?UpdateAttributes@CFlipExBuffer@@IEAA_NAEBVCFlipToken@@@Z
 * Callers:
 *     ?NotifyTokenInFrame@CFlipExBuffer@@UEAAJAEBVCToken@@PEA_N_K@Z
 * Callees:
 *     ?EnsureHDR10MetaData@CFlipExBuffer@@IEAAJXZ
 *     _guard_dispatch_icall
 */

char __fastcall CFlipExBuffer::UpdateAttributes(CFlipExBuffer *this, const struct CFlipToken *a2)
{
  float v3; // xmm6_4
  char v5; // si
  float v6; // xmm7_4
  float v7; // xmm8_4
  float v8; // xmm9_4
  char v9; // al
  unsigned int v10; // edx
  int v11; // ecx
  int v12; // eax
  char v13; // al
  unsigned int v14; // edx
  int v15; // ecx
  unsigned int v16; // ecx
  int v17; // eax
  int v18; // eax
  int v19; // edx
  int v20; // eax
  int v21; // ecx
  int v22; // edx
  int v23; // r8d
  int v24; // eax
  int v25; // ecx
  int v26; // edx
  int v27; // r8d
  int v28; // eax
  int v29; // eax
  float v30; // xmm1_4
  float v31; // xmm2_4
  float v32; // xmm3_4
  float v33; // xmm4_4
  float v34; // xmm5_4
  float v35; // xmm6_4
  int v36; // eax
  unsigned __int8 v37; // dl
  int v39; // eax
  __int64 v40; // rax
  _OWORD *v41; // rax

  v3 = *((float *)a2 + 34);
  v5 = 0;
  v6 = *((float *)a2 + 35);
  v7 = *((float *)a2 + 36);
  v8 = *((float *)a2 + 37);
  if ( *((_DWORD *)this + 13) != (*(unsigned int (__fastcall **)(const struct CFlipToken *))(*(_QWORD *)a2 + 120LL))(a2) )
  {
    *((_DWORD *)this + 13) = (*(__int64 (__fastcall **)(const struct CFlipToken *))(*(_QWORD *)a2 + 120LL))(a2);
    v5 = 1;
  }
  v9 = (*(__int64 (__fastcall **)(const struct CFlipToken *))(*(_QWORD *)a2 + 128LL))(a2);
  v10 = *((_DWORD *)this + 46);
  if ( ((v10 >> 12) & 1) != v9 )
  {
    v5 = 1;
    v10 = *((_DWORD *)this + 46) ^ ((unsigned __int16)*((_DWORD *)this + 46) ^ (unsigned __int16)((*(unsigned __int8 (__fastcall **)(const struct CFlipToken *))(*(_QWORD *)a2 + 128LL))(a2) << 12)) & 0x1000;
    *((_DWORD *)this + 46) = v10;
  }
  v11 = *((unsigned __int8 *)a2 + 134);
  if ( (v10 & 1) != v11 )
  {
    v5 = 1;
    *((_DWORD *)this + 46) = v10 ^ ((unsigned __int8)v11 ^ (unsigned __int8)v10) & 1;
  }
  v12 = *((_DWORD *)a2 + 40);
  if ( *((_DWORD *)this + 29) != v12 )
  {
    *((_DWORD *)this + 29) = v12;
    v5 = 1;
  }
  v13 = (*(__int64 (__fastcall **)(const struct CFlipToken *))(*(_QWORD *)a2 + 144LL))(a2);
  v14 = *((_DWORD *)this + 46);
  if ( ((v14 >> 5) & 1) != (v13 != 0) )
  {
    v5 = 1;
    v14 = ((*(unsigned __int8 (__fastcall **)(const struct CFlipToken *))(*(_QWORD *)a2 + 144LL))(a2) != 0 ? 0x20 : 0) | *((_DWORD *)this + 46) & 0xFFFFFFDF;
    *((_DWORD *)this + 46) = v14;
  }
  if ( *((float *)this + 17) != v3
    || *((float *)this + 18) != v6
    || *((float *)this + 19) != v7
    || *((float *)this + 20) != v8 )
  {
    *((float *)this + 17) = v3;
    v5 = 1;
    *((float *)this + 18) = v6;
    *((float *)this + 19) = v7;
    *((float *)this + 20) = v8;
  }
  v15 = *((unsigned __int8 *)a2 + 152);
  if ( ((v14 >> 2) & 1) == v15 )
  {
    v16 = v14;
  }
  else
  {
    v5 = 1;
    v16 = v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(4 * v15)) & 4;
    *((_DWORD *)this + 46) = v16;
  }
  v17 = *((_DWORD *)a2 + 57);
  if ( *((_DWORD *)this + 21) != v17 )
  {
    *((_DWORD *)this + 21) = v17;
    v5 = 1;
  }
  v18 = *((_DWORD *)a2 + 39);
  if ( *((_DWORD *)this + 12) != v18 )
  {
    *((_DWORD *)this + 12) = v18;
    v5 = 1;
  }
  v19 = *((unsigned __int8 *)a2 + 153);
  if ( ((v16 >> 3) & 1) != v19 )
  {
    v5 = 1;
    *((_DWORD *)this + 46) = v16 ^ ((unsigned __int8)v16 ^ (unsigned __int8)(8 * v19)) & 8;
  }
  v20 = *((_DWORD *)a2 + 41);
  v21 = *((_DWORD *)a2 + 42);
  v22 = *((_DWORD *)a2 + 43);
  v23 = *((_DWORD *)a2 + 44);
  if ( *((_DWORD *)this + 25) != v20
    || *((_DWORD *)this + 26) != v21
    || *((_DWORD *)this + 27) != v22
    || *((_DWORD *)this + 28) != v23 )
  {
    *((_DWORD *)this + 25) = v20;
    v5 = 1;
    *((_DWORD *)this + 26) = v21;
    *((_DWORD *)this + 27) = v22;
    *((_DWORD *)this + 28) = v23;
  }
  v24 = *((_DWORD *)a2 + 45);
  v25 = *((_DWORD *)a2 + 46);
  v26 = *((_DWORD *)a2 + 47);
  v27 = *((_DWORD *)a2 + 48);
  if ( *((_DWORD *)this + 42) != v24
    || *((_DWORD *)this + 43) != v25
    || *((_DWORD *)this + 44) != v26
    || *((_DWORD *)this + 45) != v27 )
  {
    *((_DWORD *)this + 42) = v24;
    v5 = 1;
    *((_DWORD *)this + 43) = v25;
    *((_DWORD *)this + 44) = v26;
    *((_DWORD *)this + 45) = v27;
  }
  v28 = *((_DWORD *)a2 + 49);
  if ( *((_DWORD *)this + 40) != v28 )
  {
    *((_DWORD *)this + 40) = v28;
    v5 = 1;
  }
  v29 = *((_DWORD *)a2 + 50);
  if ( *((_DWORD *)this + 41) != v29 )
  {
    *((_DWORD *)this + 41) = v29;
    v5 = 1;
  }
  v30 = *((float *)a2 + 51);
  v31 = *((float *)a2 + 52);
  v32 = *((float *)a2 + 53);
  v33 = *((float *)a2 + 54);
  v34 = *((float *)a2 + 55);
  v35 = *((float *)a2 + 56);
  if ( *((float *)this + 30) != v30
    || *((float *)this + 31) != v31
    || *((float *)this + 32) != v32
    || *((float *)this + 33) != v33
    || *((float *)this + 34) != v34
    || *((float *)this + 35) != v35 )
  {
    *((float *)this + 30) = v30;
    v5 = 1;
    *((float *)this + 31) = v31;
    *((float *)this + 32) = v32;
    *((float *)this + 33) = v33;
    *((float *)this + 34) = v34;
    *((float *)this + 35) = v35;
  }
  v36 = *((_DWORD *)a2 + 58);
  if ( *((_DWORD *)this + 24) != v36 )
  {
    *((_DWORD *)this + 24) = v36;
    v5 = 1;
  }
  v37 = *((_BYTE *)a2 + 154);
  *((_DWORD *)this + 46) ^= ((unsigned __int16)*((_DWORD *)this + 46) ^ (unsigned __int16)(v37 << 10)) & 0x400;
  if ( (v37 & 1) == 0 )
  {
    return v5;
  }
  v39 = *((_DWORD *)a2 + 59);
  *((_DWORD *)this + 98) = v39;
  if ( v39 )
  {
    if ( (int)CFlipExBuffer::EnsureHDR10MetaData(this) < 0 )
    {
      *((_DWORD *)this + 98) = 0;
    }
    else if ( *((_DWORD *)this + 98) == 1 )
    {
      v41 = (_OWORD *)*((_QWORD *)this + 48);
      *v41 = *((_OWORD *)a2 + 15);
      *(_OWORD *)((char *)v41 + 12) = *(_OWORD *)((char *)a2 + 252);
    }
    else if ( *((_DWORD *)this + 98) == 2 )
    {
      v40 = *((_QWORD *)this + 48);
      *(_OWORD *)v40 = *((_OWORD *)a2 + 15);
      *(_OWORD *)(v40 + 16) = *((_OWORD *)a2 + 16);
      *(_OWORD *)(v40 + 32) = *((_OWORD *)a2 + 17);
      *(_OWORD *)(v40 + 48) = *((_OWORD *)a2 + 18);
      *(_QWORD *)(v40 + 64) = *((_QWORD *)a2 + 38);
    }
  }
  return 1;
}

/*
 * XREFs of ?CopyPathModalityDescriptor@CCD_TOPOLOGY@@AEAAJPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@PEBU2@@Z
 * Callers:
 *     ?CopyTopology@CCD_TOPOLOGY@@AEAAJPEBV1@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall CCD_TOPOLOGY::CopyPathModalityDescriptor(
        CCD_TOPOLOGY *this,
        struct D3DKMT_PATHMODALITY_DESCRIPTOR *a2,
        const struct D3DKMT_PATHMODALITY_DESCRIPTOR *a3)
{
  _QWORD *v4; // rbx
  _OWORD *v5; // rcx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v6; // rax
  __int64 v7; // r8
  __int128 v8; // xmm1
  _OWORD *v9; // rax
  __int64 result; // rax
  __int64 v11; // rax

  v4 = (_QWORD *)((char *)a2 + 248);
  v5 = (_OWORD *)*((_QWORD *)a2 + 31);
  v6 = a3;
  v7 = 2LL;
  do
  {
    *(_OWORD *)a2 = *(_OWORD *)v6;
    *((_OWORD *)a2 + 1) = *((_OWORD *)v6 + 1);
    *((_OWORD *)a2 + 2) = *((_OWORD *)v6 + 2);
    *((_OWORD *)a2 + 3) = *((_OWORD *)v6 + 3);
    *((_OWORD *)a2 + 4) = *((_OWORD *)v6 + 4);
    *((_OWORD *)a2 + 5) = *((_OWORD *)v6 + 5);
    *((_OWORD *)a2 + 6) = *((_OWORD *)v6 + 6);
    v8 = *((_OWORD *)v6 + 7);
    v6 = (const struct D3DKMT_PATHMODALITY_DESCRIPTOR *)((char *)v6 + 128);
    *((_OWORD *)a2 + 7) = v8;
    a2 = (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)((char *)a2 + 128);
    --v7;
  }
  while ( v7 );
  *(_OWORD *)a2 = *(_OWORD *)v6;
  *((_OWORD *)a2 + 1) = *((_OWORD *)v6 + 1);
  *((_QWORD *)a2 + 4) = *((_QWORD *)v6 + 4);
  if ( *((_QWORD *)a3 + 31) )
  {
    if ( v5 )
    {
      *v4 = v5;
    }
    else
    {
      v9 = operator new(0xF4uLL, 0x63644356u, POOL_FLAG_PAGED);
      *v4 = v9;
      v5 = v9;
      if ( !v9 )
      {
        WdLogSingleEntry0(6LL);
        result = 3221225626LL;
        WdLogGlobalForLineNumber = 322;
        return result;
      }
    }
    v11 = *((_QWORD *)a3 + 31);
    *v5 = *(_OWORD *)v11;
    v5[1] = *(_OWORD *)(v11 + 16);
    v5[2] = *(_OWORD *)(v11 + 32);
    v5[3] = *(_OWORD *)(v11 + 48);
    v5[4] = *(_OWORD *)(v11 + 64);
    v5[5] = *(_OWORD *)(v11 + 80);
    v5[6] = *(_OWORD *)(v11 + 96);
    v5[7] = *(_OWORD *)(v11 + 112);
    v5[8] = *(_OWORD *)(v11 + 128);
    v5[9] = *(_OWORD *)(v11 + 144);
    v5[10] = *(_OWORD *)(v11 + 160);
    v5[11] = *(_OWORD *)(v11 + 176);
    v5[12] = *(_OWORD *)(v11 + 192);
    v5[13] = *(_OWORD *)(v11 + 208);
    v5[14] = *(_OWORD *)(v11 + 224);
    *((_DWORD *)v5 + 60) = *(_DWORD *)(v11 + 240);
  }
  return 0LL;
}

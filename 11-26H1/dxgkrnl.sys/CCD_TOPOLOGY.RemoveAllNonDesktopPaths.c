/*
 * XREFs of ?RemoveAllNonDesktopPaths@CCD_TOPOLOGY@@QEAAJPEAE@Z
 * Callers:
 *     ?ApplyTopology@CCD_TOPOLOGY@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 * Callees:
 *     ?ClearModalitySetId@CCD_TOPOLOGY@@QEBAXXZ
 */

__int64 __fastcall CCD_TOPOLOGY::RemoveAllNonDesktopPaths(CCD_TOPOLOGY *this, unsigned __int8 *a2)
{
  unsigned int v2; // r10d
  unsigned int v4; // ebx
  __int64 v6; // r8
  unsigned __int16 v7; // ax
  __int128 *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // r9
  __int128 v11; // xmm0
  unsigned __int16 v12; // ax

  v2 = 0;
  v4 = 0;
  while ( 1 )
  {
    v6 = *((_QWORD *)this + 8);
    v7 = v6 ? *(_WORD *)(v6 + 20) : 0;
    if ( v2 >= v7 )
    {
      break;
    }
    v8 = (__int128 *)(v6 + 296LL * v2 + 56);
    if ( _bittest64((const signed __int64 *)v8, 0x24u) )
    {
      *a2 = 1;
    }
    else
    {
      if ( v2 != v4 )
      {
        v9 = 2LL;
        v10 = v6 + 296LL * v4 + 56;
        do
        {
          v11 = *v8;
          v8 += 8;
          *(_OWORD *)v10 = v11;
          v10 += 128LL;
          *(_OWORD *)(v10 - 112) = *(v8 - 7);
          *(_OWORD *)(v10 - 96) = *(v8 - 6);
          *(_OWORD *)(v10 - 80) = *(v8 - 5);
          *(_OWORD *)(v10 - 64) = *(v8 - 4);
          *(_OWORD *)(v10 - 48) = *(v8 - 3);
          *(_OWORD *)(v10 - 32) = *(v8 - 2);
          *(_OWORD *)(v10 - 16) = *(v8 - 1);
          --v9;
        }
        while ( v9 );
        *(_OWORD *)v10 = *v8;
        *(_OWORD *)(v10 + 16) = v8[1];
        *(_QWORD *)(v10 + 32) = *((_QWORD *)v8 + 4);
      }
      ++v4;
    }
    ++v2;
  }
  if ( *a2 )
  {
    if ( v6 )
    {
      v12 = *(_WORD *)(v6 + 22);
    }
    else
    {
      v12 = 0;
    }
    if ( v4 > v12 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 731;
    }
    *(_WORD *)(*((_QWORD *)this + 8) + 20LL) = v4;
    CCD_TOPOLOGY::ClearModalitySetId((void **)this);
  }
  return 0LL;
}

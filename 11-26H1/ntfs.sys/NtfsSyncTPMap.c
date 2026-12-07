/*
 * XREFs of NtfsSyncTPMap
 * Callers:
 *     NtfsUpdateTPInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSyncTPMap(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  int v4; // r10d
  __int64 v5; // rbx
  int v6; // ebp
  unsigned __int64 v8; // r9
  RTL_BITMAP *v9; // r12
  unsigned __int64 v10; // rax
  unsigned int v11; // edi
  unsigned int v12; // edx
  unsigned __int8 v13; // al
  unsigned int SizeOfBitMap; // r8d
  _DWORD *v15; // rcx
  unsigned int v16; // edx
  ULONG v17; // edi
  int v18; // r9d
  _DWORD *v19; // rcx
  ULONG v20; // esi
  unsigned int v21; // ecx
  ULONG v22; // edi
  unsigned int v23; // esi
  unsigned int v24; // r13d
  unsigned int v25; // eax
  unsigned int v26; // ecx
  __int64 result; // rax
  unsigned __int8 v28; // [rsp+60h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 104);
  v4 = 0;
  v5 = 0LL;
  v6 = 0;
  v8 = *(_QWORD *)(v3 + 8184);
  v9 = (RTL_BITMAP *)(v3 + 8136);
  v10 = v8;
  if ( a2 > v8 )
  {
    v10 = a2;
  }
  v11 = (v8 != 0) + (unsigned int)((v10 - v8) / *(_QWORD *)(v3 + 8152));
  v12 = *(_DWORD *)(a3 + 28);
  v13 = _bittest64(*(const signed __int64 **)(v3 + 8144), v9->SizeOfBitMap - 1);
  v28 = v13;
  if ( v12 )
  {
    do
    {
      SizeOfBitMap = v9->SizeOfBitMap;
      if ( v11 >= v9->SizeOfBitMap )
      {
        break;
      }
      if ( (unsigned int)v5 < v12 )
      {
        v15 = (_DWORD *)(a3 + 4 * ((unsigned int)v5 + 8LL));
        do
        {
          if ( *v15 )
          {
            break;
          }
          v5 = (unsigned int)(v5 + 1);
          ++v15;
        }
        while ( (unsigned int)v5 < v12 );
      }
      v16 = *(_DWORD *)(a3 + 28);
      if ( (unsigned int)v5 >= v16 )
      {
        break;
      }
      v17 = 32 * (v5 - v4) + v11;
      if ( v17 >= SizeOfBitMap )
      {
        break;
      }
      v18 = v5;
      v19 = (_DWORD *)(a3 + 4 * ((unsigned int)v5 + 8LL));
      do
      {
        if ( *v19 != -1 )
        {
          break;
        }
        v5 = (unsigned int)(v5 + 1);
        ++v19;
      }
      while ( (unsigned int)v5 < v16 );
      v20 = 32 * (v5 - v18);
      if ( (unsigned int)v5 >= v16 && (*(_DWORD *)(a3 + 24) & 0x1F) != 0 )
      {
        v20 = (*(_DWORD *)(a3 + 24) & 0x1F) + v20 - 32;
      }
      if ( v17 + v20 >= SizeOfBitMap )
      {
        v20 = SizeOfBitMap - v17;
      }
      RtlSetBits(v9, v17, v20);
      v21 = *(_DWORD *)(a3 + 28);
      v6 += v20;
      v22 = v20 + v17;
      if ( (unsigned int)v5 >= v21 )
      {
        break;
      }
      v23 = *(_DWORD *)(a3 + 4 * v5 + 32);
      v24 = v22 + 32;
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= v21 )
      {
        v25 = *(_DWORD *)(a3 + 24) & 0x1F;
        if ( !v25 )
        {
          v25 = 32;
        }
        v26 = v9->SizeOfBitMap - v22;
        if ( v26 >= v25 )
        {
          v26 = v25;
        }
        if ( v26 < 0x20 )
        {
          v23 &= (1 << v26) - 1;
        }
      }
      for ( ; v23; v23 >>= 1 )
      {
        while ( !(_BYTE)v23 && v23 )
        {
          v22 += 8;
          v23 >>= 8;
        }
        while ( (_BYTE)v23 == 0xFF )
        {
          RtlSetBits(v9, v22, 8u);
          v6 += 8;
          v22 += 8;
          v23 >>= 8;
        }
        if ( (v23 & 1) != 0 )
        {
          RtlSetBit(v9, v22);
          ++v6;
        }
        ++v22;
      }
      v12 = *(_DWORD *)(a3 + 28);
      v11 = v24;
      v4 = v5;
    }
    while ( (unsigned int)v5 < v12 );
    v13 = v28;
  }
  if ( !v13 && _bittest64(*(const signed __int64 **)(v3 + 8144), v9->SizeOfBitMap - 1) && v9->SizeOfBitMap > 1 )
  {
    --v6;
    *(_QWORD *)(v3 + 288) += *(_QWORD *)(v3 + 0x2000) / (unsigned __int64)*(unsigned int *)(v3 + 356);
  }
  result = (unsigned int)(*(_DWORD *)(v3 + 8160) * v6);
  *(_QWORD *)(v3 + 288) += result;
  return result;
}

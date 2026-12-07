/*
 * XREFs of MiAgeThreadFaultClusterBlock
 * Callers:
 *     MiAgeThreadFaultClusterContexts
 *     MiWalkAllWorkingSets
 * Callees:
 *     MiClearFaultClusterContext
 */

void __fastcall MiAgeThreadFaultClusterBlock(__int64 a1)
{
  signed __int32 v1; // ebx
  unsigned int v3; // r15d
  signed __int32 v4; // esi
  unsigned int v5; // ebp
  unsigned int v6; // r14d
  char v7; // r12
  int v8; // eax
  bool i; // zf
  signed __int32 v10; // eax
  signed __int32 v11; // r9d
  unsigned int v12; // r11d
  unsigned int v13; // r10d
  char v14; // cl
  unsigned int v15; // r8d
  unsigned int v16; // eax
  int v17; // r8d

  v1 = *(_DWORD *)(a1 + 28);
  if ( v1 )
  {
    v3 = 0;
    v4 = *(_DWORD *)(a1 + 28);
    v5 = ((*(_QWORD *)(a1 + 24) >> 16) & 0xF) + 1;
    v6 = 0;
    do
    {
      v7 = 2 * v6;
      v8 = (v1 >> (2 * v6)) & 3;
      if ( v8 )
      {
        if ( v8 == 3 )
        {
          MiClearFaultClusterContext(a1, v6);
          v17 = (*(int *)(a1 + 28) >> v7) & 3;
          v1 = (v17 << v7) | ~(3 << v7) & v1;
        }
        else
        {
          v17 = v8 + 1;
          if ( v8 == 2 )
          {
            ++v3;
          }
        }
        v4 = (v17 << v7) | ~(3 << v7) & v4;
      }
      ++v6;
    }
    while ( v6 < v5 );
    if ( v4 != v1 )
    {
      if ( v3 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 16) + 32LL), v3);
      }
      v10 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 28), v4, v1);
      for ( i = v1 == v10; ; i = v10 == v11 )
      {
        v11 = v10;
        if ( i )
        {
          break;
        }
        v12 = 0;
        v13 = 0;
        do
        {
          v14 = 2 * v13;
          v15 = (v11 >> (2 * v13)) & 3;
          if ( v15 <= 1 && v15 != ((v1 >> v14) & 3) )
          {
            v16 = v12 + 1;
            if ( ((v4 >> v14) & 3) != 3 )
            {
              v16 = v12;
            }
            v12 = v16;
            v4 = (v15 << v14) | ~(3 << v14) & v4;
          }
          ++v13;
        }
        while ( v13 < v5 );
        if ( v12 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 16) + 32LL), -(__int64)v12);
        }
        if ( v4 == v11 )
        {
          break;
        }
        v1 = v11;
        v10 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 28), v4, v11);
      }
    }
  }
}

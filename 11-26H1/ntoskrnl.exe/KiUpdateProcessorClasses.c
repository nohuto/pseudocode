/*
 * XREFs of KiUpdateProcessorClasses
 * Callers:
 *     KeConfigureHeteroProcessors
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyVolatileMemory
 */

__int64 KiUpdateProcessorClasses()
{
  __int64 v0; // r14
  __int64 v1; // rsi
  __int64 result; // rax
  __int64 v3; // rdi
  unsigned int v4; // ebp
  unsigned __int16 v5; // r11
  unsigned __int64 v6; // rbx
  unsigned __int8 v7; // r12
  unsigned __int8 v8; // r9
  unsigned int v9; // ecx
  unsigned __int64 v10; // rdx
  unsigned __int8 v11; // r10
  unsigned __int8 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r13
  __int64 v15; // rdx
  unsigned __int64 v16; // rbx
  __int64 v17; // rcx
  unsigned __int8 v18; // [rsp+20h] [rbp-F8h]
  __int64 v19; // [rsp+28h] [rbp-F0h]
  __int64 v20; // [rsp+30h] [rbp-E8h]
  __int64 v21; // [rsp+38h] [rbp-E0h]
  _BYTE Source[64]; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v23[64]; // [rsp+80h] [rbp-98h] BYREF

  v0 = KiHeteroConfig;
  v1 = 0LL;
  v21 = KiHeteroConfig;
  v19 = *(_QWORD *)KiHeteroConfig;
  for ( result = (unsigned __int16)KiSubNodeCount;
        (unsigned int)v1 < (unsigned __int16)KiSubNodeCount;
        v1 = (unsigned int)(v1 + 1) )
  {
    v3 = *(_QWORD *)(KiSubNodes + 8 * v1);
    if ( v3 )
    {
      v4 = 0;
      v20 = KeNodeBlock[*(unsigned __int16 *)(v3 + 138)];
      if ( *(_DWORD *)(v0 + 24) )
      {
        do
        {
          memset_0(Source, 0, sizeof(Source));
          memset_0(v23, 0, sizeof(v23));
          v5 = *(_WORD *)(v3 + 136);
          v6 = *(_QWORD *)(v3 + 128);
          v7 = 0;
          v8 = 0;
LABEL_7:
          v9 = v5 + 1;
          while ( 1 )
          {
            if ( v6 )
            {
              _BitScanForward64(&v10, v6);
              v11 = v8;
              v6 &= ~(1LL << v10);
              v12 = v7;
              v13 = *((unsigned int *)qword_140F27D28 + 64 * v5 + (unsigned __int8)v10);
              v14 = KiProcessorBlock[v13];
              v15 = v4 + *(_DWORD *)(v19 + 4) * (_DWORD)v13;
              Source[*(unsigned __int8 *)(v14 + 209)] = *(_BYTE *)(v19 + 4 * v15 + 48);
              v7 = *(_BYTE *)(v19 + 4 * v15 + 48);
              if ( v7 <= v12 )
              {
                v7 = v12;
              }
              v23[*(unsigned __int8 *)(v14 + 209)] = *(_BYTE *)(v19 + 4 * v15 + 49);
              v8 = *(_BYTE *)(v19 + 4 * v15 + 49);
              *(_BYTE *)(v14 + 35490) = *(_BYTE *)(v19 + 4 * v15 + 48);
              if ( v8 <= v11 )
              {
                v8 = v11;
              }
              *(_BYTE *)(v14 + 35489) = *(_BYTE *)(v19 + 4 * v15 + 49);
              if ( *(_BYTE *)(v19 + 4LL * (unsigned int)v15 + 49) )
              {
                qword_140FC3928[4 * *(unsigned __int8 *)(v14 + 208)] &= ~*(_QWORD *)(v14 + 200);
              }
              else
              {
                qword_140FC3928[4 * *(unsigned __int8 *)(v14 + 208)] |= *(_QWORD *)(v14 + 200);
              }
              goto LABEL_7;
            }
            if ( ++v5 >= v9 )
            {
              break;
            }
            v6 = *(_QWORD *)(8LL * v5 + 8);
          }
          v16 = (unsigned __int64)v4 << 6;
          v18 = v8;
          RtlCopyVolatileMemory((volatile void *)(v16 + *(_QWORD *)(v3 + 208)), Source, 0x40uLL);
          RtlCopyVolatileMemory((volatile void *)(v16 + *(_QWORD *)(v3 + 200)), v23, 0x40uLL);
          v0 = v21;
          *(_BYTE *)(*(unsigned __int16 *)(v3 + 142)
                   + (unsigned __int64)(*(_DWORD *)(v20 + 40) * (v4 + 8))
                   + *(_QWORD *)(v20 + 80)) = v7;
          v17 = *(_DWORD *)(v20 + 40) * v4++;
          *(_BYTE *)(*(unsigned __int16 *)(v3 + 142) + v17 + *(_QWORD *)(v20 + 80)) = v18;
        }
        while ( v4 < *(_DWORD *)(v21 + 24) );
      }
    }
    result = (unsigned __int16)KiSubNodeCount;
  }
  return result;
}

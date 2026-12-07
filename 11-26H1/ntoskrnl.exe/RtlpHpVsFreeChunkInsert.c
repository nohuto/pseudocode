/*
 * XREFs of RtlpHpVsFreeChunkInsert
 * Callers:
 *     RtlpHpVsContextAllocate
 *     RtlpHpVsSlotAllocate
 * Callees:
 *     KasanMarkAddressInvalidNoInline
 *     KasanMarkAddressValidNoInline
 *     RtlRbInsertNodeEx
 */

BOOLEAN __fastcall RtlpHpVsFreeChunkInsert(__int64 a1, _RTL_RB_TREE *a2, __int64 a3, ULONG_PTR a4)
{
  unsigned int v7; // ebx
  __int64 v9; // r10
  unsigned __int64 v10; // r8
  unsigned int v11; // eax
  unsigned __int64 v12; // r14
  unsigned int v13; // r10d
  unsigned __int64 v14; // r9
  __int64 v15; // rax
  int v16; // ecx
  unsigned int v17; // r10d
  __int64 v18; // rbx
  _RTL_BALANCED_NODE *Min; // r8
  unsigned __int64 Root; // rdx
  unsigned int v21; // ebx
  int v22; // r8d
  BOOLEAN v23; // al
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax

  v7 = (a4 - a3 + 4127) & 0xFFFFF000;
  v9 = 16LL * (((unsigned int)a4 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)a4) >> 16);
  v10 = (v9 + (a4 & 0xFFF) + 4095) >> 12;
  v11 = (a4 + 16 * (((unsigned int)a4 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)a4) >> 16) - a3) & 0xFFFFF000;
  v12 = (unsigned __int64)(v9 + 4095) >> 12;
  if ( v7 >= v11 )
  {
    v13 = 0;
    v14 = 0LL;
  }
  else
  {
    v13 = v11 - v7;
    v14 = *(_QWORD *)(a3 + 16) & (-1LL << (v7 >> 12)) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                                 - (unsigned __int8)((unsigned __int64)(v11 - 1) >> 12)));
  }
  v15 = *(__int16 *)(a1 + 6);
  v16 = __popcnt(v14);
  v17 = v13 >> 12;
  if ( (_WORD)v15 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v15 + a1 + 32), v16);
  }
  else
  {
    *(_QWORD *)(a1 + 88) += v16;
  }
  *(_WORD *)a4 = a4 ^ RtlpHpHeapGlobals ^ (v17 + v10 - v12 - v16);
  v18 = RtlpHpHeapGlobals ^ *(_QWORD *)a4;
  if ( (RtlpHpLfhPerfFlags & 0x20000) != 0 )
  {
    if ( byte_140FC9B48 )
    {
      KasanMarkAddressInvalidNoInline(
        a4,
        16 * (WORD1(a4) ^ (unsigned __int64)(WORD1(RtlpHpHeapGlobals) ^ WORD1(*(_QWORD *)a4))),
        135);
      if ( byte_140FC9B48 )
      {
        KasanMarkAddressValidNoInline(a4 + 8, 0x18uLL);
      }
    }
  }
  Min = a2[1].Min;
  Root = (unsigned __int64)a2[1].Root;
  if ( ((unsigned __int8)Min & 1) != 0 )
  {
    if ( !Root )
    {
LABEL_24:
      v23 = 0;
      return RtlRbInsertNodeEx(a2 + 1, (PRTL_BALANCED_NODE)Root, v23, (PRTL_BALANCED_NODE)(a4 + 8));
    }
    Root ^= (unsigned __int64)&a2[1];
  }
  v21 = a4 ^ v18;
  v22 = (unsigned __int8)Min & 1;
  v23 = 0;
  if ( Root )
  {
    while ( 1 )
    {
      while ( v21 < ((unsigned int)RtlpHpHeapGlobals ^ ((_DWORD)Root - 8) ^ *(_DWORD *)(Root - 8)) )
      {
        v24 = *(_QWORD *)Root;
        if ( v22 )
        {
          if ( !v24 )
          {
            goto LABEL_24;
          }
          v24 ^= Root;
        }
        if ( !v24 )
        {
          goto LABEL_24;
        }
        Root = v24;
      }
      v25 = *(_QWORD *)(Root + 8);
      if ( v22 )
      {
        if ( !v25 )
        {
          break;
        }
        v25 ^= Root;
      }
      if ( !v25 )
      {
        break;
      }
      Root = v25;
    }
    v23 = 1;
  }
  return RtlRbInsertNodeEx(a2 + 1, (PRTL_BALANCED_NODE)Root, v23, (PRTL_BALANCED_NODE)(a4 + 8));
}

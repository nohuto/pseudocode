/*
 * XREFs of RssPrepareReceiveScaleParameters @ 0x14028A010
 * Callers:
 *     RssUpdateAdapter @ 0x14028998C (RssUpdateAdapter.c)
 * Callees:
 *     RssGetProcessorNumberFromIndex @ 0x14012FC00 (RssGetProcessorNumberFromIndex.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall RssPrepareReceiveScaleParameters(__int64 a1, char a2, __int64 a3, _DWORD *a4)
{
  USHORT MaximumGroupCount; // ax
  __int16 v9; // dx
  __int64 v10; // r15
  unsigned __int16 v11; // ax
  __int64 v12; // rbx
  void *v13; // rbx
  unsigned __int16 i; // bp
  __int64 v15; // rcx
  WORD Group; // ax
  unsigned __int16 j; // cx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 result; // rax
  unsigned __int16 v21; // bp
  __int64 v22; // rcx
  __int64 v23; // rbx
  _PROCESSOR_NUMBER ProcNumber; // [rsp+58h] [rbp+10h] BYREF

  MaximumGroupCount = KeQueryMaximumGroupCount();
  *(_BYTE *)a3 = -119;
  v9 = 0;
  v10 = MaximumGroupCount;
  *(_DWORD *)(a3 + 4) = 0;
  if ( !a2 )
  {
    *(_WORD *)(a3 + 4) = 16;
    v9 = 16;
  }
  if ( (*(_DWORD *)(a1 + 124) & 1) == 0 )
  {
    v9 |= 1u;
    *(_WORD *)(a3 + 4) = v9;
  }
  if ( (*(_DWORD *)(a1 + 124) & 2) == 0 )
  {
    v9 |= 2u;
    *(_WORD *)(a3 + 4) = v9;
  }
  *(_DWORD *)(a3 + 8) = *(_DWORD *)(a1 + 120);
  *(_DWORD *)(a3 + 16) = 44;
  if ( (*(_DWORD *)(a1 + 124) & 4) == 0 )
    *(_WORD *)(a3 + 4) = v9 | 4;
  if ( *(_WORD *)(a1 + 136) < 0x614u )
  {
    *(_BYTE *)(a3 + 1) = 1;
    v21 = 0;
    *(_WORD *)(a3 + 2) = 28;
    for ( *(_WORD *)(a3 + 12) = *(_WORD *)(a1 + 72);
          v21 < *(_WORD *)(a1 + 72);
          *(_BYTE *)(a3 + v23 + 44) = ProcNumber.Number )
    {
      v22 = *(_QWORD *)(a1 + 64);
      ProcNumber = 0;
      v23 = v21;
      RssGetProcessorNumberFromIndex(*(_DWORD *)(v22 + 4LL * v21++), &ProcNumber);
    }
    v18 = *(_DWORD *)(a3 + 16) + (unsigned int)*(unsigned __int16 *)(a3 + 12);
    *(_DWORD *)(a3 + 24) = v18;
  }
  else
  {
    *(_BYTE *)(a3 + 1) = 2;
    *(_WORD *)(a3 + 2) = 40;
    v11 = *(_WORD *)(a1 + 72);
    *(_DWORD *)(a3 + 36) = 16;
    v11 *= 4;
    *(_WORD *)(a3 + 12) = v11;
    v12 = (unsigned int)v11 + 44;
    *(_DWORD *)(a3 + 28) = v12;
    v13 = (void *)(a3 + v12);
    *(_DWORD *)(a3 + 32) = 0;
    memset(v13, 0, 16 * v10);
    for ( i = 0; i < *(_WORD *)(a1 + 72); *((_QWORD *)v13 + 2 * Group) |= 1LL << ProcNumber.Number )
    {
      v15 = *(_QWORD *)(a1 + 64);
      ProcNumber = 0;
      if ( KeGetProcessorNumberFromIndex(*(_DWORD *)(v15 + 4LL * i), &ProcNumber) < 0 )
        __int2c();
      Group = ProcNumber.Group;
      *(_PROCESSOR_NUMBER *)(a3 + 4LL * i++ + 44) = ProcNumber;
    }
    for ( j = 0; j < (unsigned __int16)v10; ++j )
    {
      if ( *((_QWORD *)v13 + 2 * j) )
      {
        *((_WORD *)v13 + 8 * j + 4) = j;
        *((_OWORD *)v13 + (unsigned int)(*(_DWORD *)(a3 + 32))++) = *((_OWORD *)v13 + j);
      }
    }
    v18 = (unsigned int)(*(_DWORD *)(a3 + 28) + *(_DWORD *)(a3 + 32) * *(_DWORD *)(a3 + 36));
    *(_DWORD *)(a3 + 24) = v18;
    if ( *(_WORD *)(a1 + 136) >= 0x63Cu )
    {
      *(_BYTE *)(a3 + 1) = 3;
      *(_WORD *)(a3 + 2) = 44;
      *(_DWORD *)(a3 + 40) = *(_DWORD *)(a3 + 44);
    }
  }
  *(_WORD *)(a3 + 20) = 40;
  if ( (*(_DWORD *)(a1 + 124) & 8) == 0 )
    *(_WORD *)(a3 + 4) |= 4u;
  v19 = RssToeplitzHashKey;
  *(_OWORD *)(v18 + a3) = *(_OWORD *)RssToeplitzHashKey;
  *(_OWORD *)(v18 + a3 + 16) = *(_OWORD *)(v19 + 16);
  *(_QWORD *)(v18 + a3 + 32) = *(_QWORD *)(v19 + 32);
  result = *(_DWORD *)(a3 + 24) + (unsigned int)*(unsigned __int16 *)(a3 + 20);
  *a4 = result;
  return result;
}

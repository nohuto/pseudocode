/*
 * XREFs of MiFinishCreateSection
 * Callers:
 *     MiCreateSection
 * Callees:
 *     MiCreatePerSessionProtos
 *     MiDereferenceFailedControlArea
 *     MiDereferencePerSessionProtos
 *     MiInsertBasedSection
 *     ObCheckActiveHandles
 *     ObCreateObjectEx
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall MiFinishCreateSection(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbp
  int v4; // ecx
  unsigned int v5; // ecx
  bool v6; // zf
  __int64 v7; // r8
  char v8; // r14
  int v9; // r8d
  int v10; // r9d
  __int64 v11; // rax
  int v12; // ebp
  _OWORD *v13; // rsi
  int PerSessionProtos; // esi
  int v16; // edx
  int v17; // ecx
  int inserted; // edi
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // [rsp+20h] [rbp-48h]
  PVOID Object; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  Object = 0LL;
  v3 = *(_QWORD *)v1;
  *(_QWORD *)(a1 + 120) = v1;
  v4 = *(_DWORD *)(v1 + 56);
  *(_DWORD *)(a1 + 140) &= ~0x80000000;
  v5 = v4 & 0xFFF7FFFF;
  v6 = (*(_DWORD *)(a1 + 16) & 0x1000000) == 0;
  *(_DWORD *)(a1 + 136) = v5;
  if ( !v6 )
  {
    v19 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 0x200) == 0 )
    {
      *(_DWORD *)(a1 + 136) = v5 | 0x80000;
    }
    if ( *(_BYTE *)(a1 + 24) <= 1u && (v19 & 0x40000) == 0 )
    {
      *(_DWORD *)(a1 + 140) |= 0x80000000;
    }
  }
  if ( (*(_DWORD *)(v1 + 56) & 8) != 0 && (*(_DWORD *)(v1 + 56) & 0x20) != 0 )
  {
    PerSessionProtos = MiCreatePerSessionProtos((__int64 *)v1, *(_DWORD *)(a1 + 168));
    if ( PerSessionProtos < 0 )
    {
      ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 56), 'CSmM');
      goto LABEL_21;
    }
    *(_DWORD *)(a1 + 140) ^= (*(_DWORD *)(a1 + 140) ^ (*(_DWORD *)(a1 + 168) << 12)) & 0x7FFFF000;
  }
  else if ( !*(_QWORD *)(a1 + 48) && (*(_BYTE *)(v1 + 56) & 0x20) == 0 && (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
  {
    if ( *(_QWORD *)(v1 + 64) )
    {
      *(_DWORD *)(a1 + 136) |= 0x40000000u;
      _InterlockedIncrement((volatile signed __int32 *)(v1 + 92));
      if ( !ObCheckActiveHandles(*(_QWORD *)(a1 + 56)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v1 + 92));
        ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 56), 'CSmM');
        PerSessionProtos = -1073741788;
LABEL_21:
        MiDereferenceFailedControlArea((unsigned int *)a1);
        return (unsigned int)PerSessionProtos;
      }
    }
  }
  v7 = *(_QWORD *)(a1 + 56);
  v8 = 0;
  if ( v7 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 8) + 52LL) & 0x10) != 0 )
    {
      v8 = 1;
    }
    else
    {
      ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 56), 'CSmM');
    }
  }
  if ( (*(_DWORD *)(v1 + 56) & 0x20) == 0 && *(_QWORD *)(v1 + 64) )
  {
    v10 = 0;
    v9 = 160 * *(_DWORD *)(v1 + 296) + 152;
  }
  else
  {
    v9 = 128;
    v10 = 8 * *(_DWORD *)(v3 + 8) + 64;
    v11 = v1 + 128;
    do
    {
      v11 = *(_QWORD *)(v11 + 16);
      v9 += 56;
    }
    while ( v11 );
  }
  v12 = ObCreateObjectEx(
          *(_BYTE *)(a1 + 72),
          MmSectionObjectType,
          *(volatile void **)(a1 + 8),
          *(_BYTE *)(a1 + 72),
          v22,
          64,
          v10,
          v9,
          &Object,
          0LL);
  if ( v12 < 0 )
  {
    if ( (*(_DWORD *)(a1 + 136) & 0x40000000) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v1 + 92));
    }
    else if ( (*(_DWORD *)(v1 + 56) & 8) != 0 && (*(_DWORD *)(v1 + 56) & 0x20) != 0 )
    {
      MiDereferencePerSessionProtos((__int64 *)v1, (*(_DWORD *)(a1 + 140) >> 12) & 0x7FFFF);
    }
    if ( v8 )
    {
      ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 56), 'CSmM');
    }
    PerSessionProtos = v12;
    goto LABEL_21;
  }
  v13 = Object;
  *(_OWORD *)Object = *(_OWORD *)(a1 + 80);
  v13[1] = *(_OWORD *)(a1 + 96);
  v13[2] = *(_OWORD *)(a1 + 112);
  v13[3] = *(_OWORD *)(a1 + 128);
  *((_QWORD *)v13 + 3) = 0LL;
  if ( v8 )
  {
    v20 = *(_QWORD *)(a1 + 56);
    *((_QWORD *)v13 + 5) = v20;
    if ( (*(_DWORD *)(v1 + 56) & 0x20) != 0 )
    {
      v21 = v20 | 1;
    }
    else
    {
      v21 = v20 | 2;
    }
    *((_QWORD *)v13 + 5) = v21;
  }
  if ( (*(_DWORD *)a1 & 1) != 0
    || ((v16 = *((_DWORD *)v13 + 14), *((_DWORD *)v13 + 14) = v16 | 0x10000, (*(_DWORD *)(a1 + 16) & 0x400000) == 0)
      ? (v17 = 65600)
      : (v17 = 81984, *((_DWORD *)v13 + 14) = v16 | 0x14000),
        (*(_DWORD *)(a1 + 16) & 0x200000) == 0
     || (*((_DWORD *)v13 + 14) = v16 | v17, inserted = MiInsertBasedSection(v13), inserted >= 0)) )
  {
    *(_QWORD *)(a1 + 144) = v13;
    return (unsigned int)v12;
  }
  else
  {
    ObfDereferenceObjectWithTag(v13, 'CSmM');
    return (unsigned int)inserted;
  }
}

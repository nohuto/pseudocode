/*
 * XREFs of deflate @ 0x1800C2CF4
 * Callers:
 *     ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1W4TriggerPersistence@@I@Z @ 0x18007E9C8 (--0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV-$basic_string@DU-$char_traits@D.c)
 * Callees:
 *     flush_pending @ 0x1800C2C7C (flush_pending.c)
 *     deflate_stored @ 0x1800C33C0 (deflate_stored.c)
 *     _tr_stored_block @ 0x1800C4CA8 (_tr_stored_block.c)
 */

__int64 __fastcall deflate(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // esi
  bool v5; // zf
  unsigned int v6; // eax
  unsigned int v7; // ecx
  __int16 v8; // r8
  int v9; // eax
  int v10; // ecx
  __int16 v11; // r8
  int v12; // eax

  v1 = *(_QWORD *)(a1 + 40);
  v2 = 0;
  if ( !v1 )
    return 4294967294LL;
  if ( !*(_QWORD *)(a1 + 16) || !*(_QWORD *)a1 && *(_DWORD *)(a1 + 8) )
  {
    *(_QWORD *)(a1 + 32) = "stream error";
    return 4294967294LL;
  }
  if ( !*(_DWORD *)(a1 + 24) )
  {
    *(_QWORD *)(a1 + 32) = "buffer error";
    return 4294967291LL;
  }
  v5 = *(_DWORD *)(v1 + 8) == 42;
  *(_QWORD *)v1 = a1;
  *(_DWORD *)(v1 + 52) = 4;
  if ( v5 )
  {
    v6 = (*(_DWORD *)(v1 + 164) - 1) >> 1;
    if ( v6 > 3 )
      v6 = 3;
    v7 = (v6 << 6) | (((*(_DWORD *)(v1 + 60) - 8) << 12) + 2048);
    if ( *(_DWORD *)(v1 + 140) )
      v7 |= 0x20u;
    *(_DWORD *)(v1 + 8) = 113;
    *(_BYTE *)((int)(*(_DWORD *)(v1 + 40))++ + *(_QWORD *)(v1 + 16)) = (unsigned __int16)(31 * (v7 / 0x1F + 1)) >> 8;
    *(_BYTE *)((int)(*(_DWORD *)(v1 + 40))++ + *(_QWORD *)(v1 + 16)) = 31 * (v7 / 0x1F + 1);
    if ( *(_DWORD *)(v1 + 140) )
    {
      v8 = *(_WORD *)(a1 + 78);
      *(_BYTE *)((int)(*(_DWORD *)(v1 + 40))++ + *(_QWORD *)(v1 + 16)) = HIBYTE(v8);
      *(_BYTE *)((int)(*(_DWORD *)(v1 + 40))++ + *(_QWORD *)(v1 + 16)) = v8;
      LOBYTE(v8) = *(_DWORD *)(a1 + 76);
      *(_BYTE *)((int)(*(_DWORD *)(v1 + 40))++ + *(_QWORD *)(v1 + 16)) = BYTE1(*(_DWORD *)(a1 + 76));
      *(_BYTE *)((int)(*(_DWORD *)(v1 + 40))++ + *(_QWORD *)(v1 + 16)) = v8;
    }
    *(_DWORD *)(a1 + 76) = 1;
  }
  if ( *(_DWORD *)(v1 + 40) )
  {
    flush_pending(a1);
    if ( !*(_DWORD *)(a1 + 24) )
      goto LABEL_18;
  }
  v9 = *(_DWORD *)(v1 + 8);
  if ( v9 == 666 )
  {
    if ( *(_DWORD *)(a1 + 8) )
    {
      *(_QWORD *)(a1 + 32) = "buffer error";
      return 4294967291LL;
    }
  }
  else if ( *(_DWORD *)(a1 + 8) )
  {
    goto LABEL_26;
  }
  if ( *(_DWORD *)(v1 + 148) || v9 != 666 )
  {
LABEL_26:
    v10 = ((__int64 (__fastcall *)(__int64, __int64))funcs_1800C2E9F[2 * *(int *)(v1 + 164)])(v1, 4LL);
    if ( (unsigned int)(v10 - 2) <= 1 )
      *(_DWORD *)(v1 + 8) = 666;
    if ( (v10 & 0xFFFFFFFD) == 0 )
    {
      if ( *(_DWORD *)(a1 + 24) )
        return 0LL;
      goto LABEL_18;
    }
    if ( v10 == 1 )
    {
      tr_stored_block(v1, 0LL, 0LL, 0LL);
      flush_pending(a1);
      if ( !*(_DWORD *)(a1 + 24) )
      {
LABEL_18:
        *(_DWORD *)(v1 + 52) = -1;
        return 0LL;
      }
    }
  }
  if ( *(_DWORD *)(v1 + 44) )
    return 1LL;
  v11 = *(_WORD *)(a1 + 78);
  *(_BYTE *)((int)(*(_DWORD *)(v1 + 40))++ + *(_QWORD *)(v1 + 16)) = HIBYTE(v11);
  *(_BYTE *)((int)(*(_DWORD *)(v1 + 40))++ + *(_QWORD *)(v1 + 16)) = v11;
  v12 = *(_DWORD *)(a1 + 76);
  *(_BYTE *)((int)(*(_DWORD *)(v1 + 40))++ + *(_QWORD *)(v1 + 16)) = BYTE1(v12);
  *(_BYTE *)((int)(*(_DWORD *)(v1 + 40))++ + *(_QWORD *)(v1 + 16)) = v12;
  flush_pending(a1);
  *(_DWORD *)(v1 + 44) = -1;
  LOBYTE(v2) = *(_DWORD *)(v1 + 40) == 0;
  return v2;
}

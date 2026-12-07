/*
 * XREFs of deflate
 * Callers:
 *     RtlCompressBufferDeflateInternal
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tr_stored_block
 *     adler32_z
 *     deflate_huff
 *     deflate_rle
 *     deflate_stored
 *     deflateStateCheck
 *     flush_pending
 */

__int64 __fastcall deflate(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  unsigned int v9; // r8d
  int v10; // edx
  char v11; // r8
  int v12; // eax
  int v13; // edx
  char v14; // r8
  int v15; // eax

  if ( deflateStateCheck((_QWORD *)a1) )
  {
    return 4294967294LL;
  }
  if ( !*(_QWORD *)(a1 + 16) || *(_DWORD *)(a1 + 8) && !*(_QWORD *)a1 )
  {
    *(_QWORD *)(a1 + 32) = "stream error";
    return 4294967294LL;
  }
  if ( !*(_DWORD *)(a1 + 24) )
  {
LABEL_10:
    *(_QWORD *)(a1 + 32) = "buffer error";
    return 4294967291LL;
  }
  v2 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(v2 + 64) = 4;
  if ( *(_DWORD *)(v2 + 40) )
  {
    flush_pending(a1);
    if ( !*(_DWORD *)(a1 + 24) )
    {
      goto LABEL_32;
    }
  }
  if ( *(_DWORD *)(v2 + 8) == 666 )
  {
    if ( *(_DWORD *)(a1 + 8) )
    {
      goto LABEL_10;
    }
  }
  else
  {
    if ( *(_DWORD *)(v2 + 8) == 42 )
    {
      if ( *(_DWORD *)(v2 + 44) )
      {
        if ( *(int *)(v2 + 256) >= 2 || (v6 = *(_DWORD *)(v2 + 252), v6 < 2) )
        {
          v7 = 0;
          v8 = 32;
        }
        else if ( v6 >= 6 )
        {
          if ( v6 == 6 )
          {
            v7 = 128;
            v8 = 160;
          }
          else
          {
            v7 = 192;
            v8 = 224;
          }
        }
        else
        {
          v7 = 64;
          v8 = 96;
        }
        if ( !*(_DWORD *)(v2 + 228) )
        {
          v8 = v7;
        }
        v9 = 31 * ((v8 | (unsigned int)((*(_DWORD *)(v2 + 152) << 12) - 30720)) / 0x1F) + 31;
        *(_BYTE *)((unsigned int)(*(_DWORD *)(v2 + 40))++ + *(_QWORD *)(v2 + 16)) = BYTE1(v9);
        *(_BYTE *)((unsigned int)(*(_DWORD *)(v2 + 40))++ + *(_QWORD *)(v2 + 16)) = v9;
        if ( *(_DWORD *)(v2 + 228) )
        {
          v10 = *(_DWORD *)(a1 + 76);
          *(_BYTE *)((unsigned int)(*(_DWORD *)(v2 + 40))++ + *(_QWORD *)(v2 + 16)) = HIBYTE(v10);
          *(_BYTE *)((unsigned int)(*(_DWORD *)(v2 + 40))++ + *(_QWORD *)(v2 + 16)) = BYTE2(v10);
          v11 = *(_DWORD *)(a1 + 76);
          *(_BYTE *)((unsigned int)(*(_DWORD *)(v2 + 40))++ + *(_QWORD *)(v2 + 16)) = BYTE1(*(_DWORD *)(a1 + 76));
          *(_BYTE *)((unsigned int)(*(_DWORD *)(v2 + 40))++ + *(_QWORD *)(v2 + 16)) = v11;
        }
        *(_DWORD *)(a1 + 76) = adler32_z(0, 0LL, 0LL);
        *(_DWORD *)(v2 + 8) = 113;
        flush_pending(a1);
        if ( *(_DWORD *)(v2 + 40) )
        {
          goto LABEL_32;
        }
      }
      else
      {
        *(_DWORD *)(v2 + 8) = 113;
      }
    }
    if ( *(_DWORD *)(a1 + 8) )
    {
LABEL_17:
      v4 = *(int *)(v2 + 252);
      if ( (_DWORD)v4 )
      {
        v12 = *(_DWORD *)(v2 + 256);
        if ( v12 == 2 )
        {
          v5 = deflate_huff(v2);
        }
        else if ( v12 == 3 )
        {
          v5 = deflate_rle(v2);
        }
        else
        {
          v5 = ((__int64 (__fastcall *)(__int64, __int64))funcs_180157149[2 * v4])(v2, 4LL);
        }
      }
      else
      {
        v5 = deflate_stored(v2, 4);
      }
      if ( (unsigned int)(v5 - 2) <= 1 )
      {
        *(_DWORD *)(v2 + 8) = 666;
      }
      if ( (v5 & 0xFFFFFFFD) != 0 )
      {
        if ( v5 != 1 )
        {
          goto LABEL_44;
        }
        tr_stored_block(v2, 0LL, 0, 0);
        flush_pending(a1);
        if ( *(_DWORD *)(a1 + 24) )
        {
          goto LABEL_44;
        }
      }
      else if ( *(_DWORD *)(a1 + 24) )
      {
        return 0LL;
      }
LABEL_32:
      *(_DWORD *)(v2 + 64) = -1;
      return 0LL;
    }
  }
  if ( *(_DWORD *)(v2 + 236) || *(_DWORD *)(v2 + 8) != 666 )
  {
    goto LABEL_17;
  }
LABEL_44:
  if ( *(int *)(v2 + 44) <= 0 )
  {
    return 1LL;
  }
  v13 = *(_DWORD *)(a1 + 76);
  *(_BYTE *)((unsigned int)(*(_DWORD *)(v2 + 40))++ + *(_QWORD *)(v2 + 16)) = HIBYTE(v13);
  *(_BYTE *)((unsigned int)(*(_DWORD *)(v2 + 40))++ + *(_QWORD *)(v2 + 16)) = BYTE2(v13);
  v14 = *(_DWORD *)(a1 + 76);
  *(_BYTE *)((unsigned int)(*(_DWORD *)(v2 + 40))++ + *(_QWORD *)(v2 + 16)) = BYTE1(*(_DWORD *)(a1 + 76));
  *(_BYTE *)((unsigned int)(*(_DWORD *)(v2 + 40))++ + *(_QWORD *)(v2 + 16)) = v14;
  flush_pending(a1);
  v15 = *(_DWORD *)(v2 + 44);
  if ( v15 > 0 )
  {
    *(_DWORD *)(v2 + 44) = -v15;
  }
  return *(_DWORD *)(v2 + 40) == 0;
}

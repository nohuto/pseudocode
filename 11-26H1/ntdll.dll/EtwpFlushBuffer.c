/*
 * XREFs of EtwpFlushBuffer
 * Callers:
 *     EtwpBufferingModeFlush
 *     EtwpFlushActiveBuffers
 * Callees:
 *     EtwpWriteBufferCompressed
 *     memset$thunk$772440563353939046
 *     NtWriteFile
 */

__int64 __fastcall EtwpFlushBuffer(__int64 a1, __int64 a2, __int16 a3)
{
  int v3; // r9d
  int v4; // eax
  int v8; // esi
  int v9; // edx
  __int64 v10; // rdx
  __int64 Length; // rbp
  int v13; // r8d
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  int v17; // r8d
  int v18; // r8d
  __int64 v19; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-28h] BYREF
  int v21; // [rsp+88h] [rbp+10h] BYREF
  int v22; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0;
  v21 = 0;
  v22 = 0;
  IoStatusBlock = 0LL;
  v4 = *(_DWORD *)(a2 + 4);
  if ( !v4 )
  {
    v4 = *(_DWORD *)(a2 + 8);
  }
  *(_DWORD *)(a2 + 48) = v4;
  v8 = 1;
  if ( v4 == 72 && a3 != 1 )
  {
    return (unsigned int)-2147483614;
  }
  v9 = 0;
  if ( *(_QWORD *)(a1 + 128) )
  {
    v10 = *(unsigned int *)(a1 + 304);
    Length = *(unsigned int *)(a1 + 192);
    if ( (_DWORD)v10 )
    {
      v13 = *(_DWORD *)(a1 + 308);
      if ( (v13 & 0x4000000) != 0 )
      {
        v14 = *(_QWORD *)(a1 + 344);
      }
      else
      {
        v14 = Length * (((v13 & 8) != 0 ? 2 : 0) + *(_DWORD *)(a1 + 320));
      }
      v15 = v10 << 20;
      v16 = (unsigned __int64)*(unsigned int *)(a1 + 304) << 10;
      if ( (v13 & 0x2000) == 0 )
      {
        v16 = v15;
      }
      if ( v14 >= v16 )
      {
        v17 = (v13 & 0xB) - 1;
        if ( !v17 )
        {
          v9 = -1073741432;
LABEL_34:
          *(_DWORD *)(a1 + 372) += v3;
          if ( (*(_DWORD *)(a1 + 308) & 0x10000) != 0 )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 496) + 12LL * *(unsigned __int16 *)(a2 + 42) + 8) += v3;
          }
          return (unsigned int)v9;
        }
        v18 = v17 - 1;
        if ( v18 )
        {
          if ( v18 == 6 )
          {
            *(_DWORD *)(a1 + 316) |= 1u;
          }
        }
        else
        {
          v19 = *(_QWORD *)(a1 + 336);
          *(_QWORD *)(a1 + 344) = v19;
          *(_DWORD *)(a1 + 320) = v19 / Length;
        }
      }
    }
    *(_WORD *)(a2 + 52) = a3 | 0x20;
    *(_QWORD *)(a2 + 16) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( (*(_DWORD *)(a1 + 308) & 0x4000000) != 0 )
    {
      v9 = EtwpWriteBufferCompressed(a1, (unsigned __int8 *)a2, &v21, &v22);
      if ( v9 >= 0 )
      {
        v8 = v21;
LABEL_11:
        *(_DWORD *)(a1 + 376) += v8;
        *(_DWORD *)(a1 + 320) += v8;
        if ( (*(_DWORD *)(a1 + 308) & 0x10000) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 496) + 12LL * *(unsigned __int16 *)(a2 + 42)) += v8;
        }
        return (unsigned int)v9;
      }
      v3 = v22;
    }
    else
    {
      if ( *(_DWORD *)(a2 + 48) < (unsigned int)Length )
      {
        memset_thunk_772440563353939046(
          (void *)(a2 + *(unsigned int *)(a2 + 48)),
          255,
          (unsigned int)(Length - *(_DWORD *)(a2 + 48)));
      }
      v9 = NtWriteFile(
             *(HANDLE *)(a1 + 128),
             0LL,
             0LL,
             0LL,
             &IoStatusBlock,
             (PVOID)a2,
             Length,
             (PLARGE_INTEGER)(a1 + 344),
             0LL);
      if ( v9 >= 0 )
      {
        *(_QWORD *)(a1 + 344) += Length;
        goto LABEL_11;
      }
      v3 = 1;
    }
    if ( v9 == -2147483614 )
    {
      return (unsigned int)v9;
    }
    goto LABEL_34;
  }
  return (unsigned int)v9;
}

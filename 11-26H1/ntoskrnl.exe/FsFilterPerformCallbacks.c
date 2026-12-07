/*
 * XREFs of FsFilterPerformCallbacks
 * Callers:
 *     FsRtlAcquireFileExclusiveCommon
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlAcquireFileForModWriteEx
 *     FsRtlQueryOpen
 *     FsRtlReleaseFile
 *     FsRtlReleaseFileForCcFlush
 *     FsRtlReleaseFileForModWrite
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall FsFilterPerformCallbacks(__int64 a1, char a2, char a3, _DWORD *a4)
{
  __int64 v4; // rbx
  __int64 v9; // rbp
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rax
  unsigned __int16 v15; // ax
  _WORD *v16; // rsi
  __int64 v17; // r10
  __int64 v18; // rdx
  _QWORD *v19; // r14
  __int64 result; // rax
  __int64 v21; // rax

  v4 = *(_QWORD *)(a1 + 8);
  *a4 = 2;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v4 )
      {
        return 0LL;
      }
      v9 = *(_QWORD *)(*(_QWORD *)(v4 + 312) + 48LL);
      *(_QWORD *)(a1 + 8) = v4;
      v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 48LL) + 48LL);
      if ( v10 )
      {
        break;
      }
LABEL_23:
      v4 = *(_QWORD *)(*(_QWORD *)(v4 + 312) + 48LL);
      if ( !v9 )
      {
        *a4 &= ~2u;
      }
    }
    v11 = *(unsigned __int8 *)(a1 + 4);
    v12 = 0LL;
    v13 = 0LL;
    if ( (_BYTE)v11 == 0xFE )
    {
      if ( *(_DWORD *)v10 >= 0x20u && *(_QWORD *)(v10 + 24) )
      {
        v12 = *(_QWORD *)(v10 + 24);
      }
      if ( *(_DWORD *)v10 < 0x28u )
      {
        goto LABEL_21;
      }
      v14 = *(_QWORD *)(v10 + 32);
      goto LABEL_19;
    }
    if ( (_BYTE)v11 == 0xFF )
    {
      if ( *(_DWORD *)v10 >= 0x10u && *(_QWORD *)(v10 + 8) )
      {
        v12 = *(_QWORD *)(v10 + 8);
      }
      if ( *(_DWORD *)v10 < 0x18u )
      {
        goto LABEL_21;
      }
      v14 = *(_QWORD *)(v10 + 16);
      goto LABEL_19;
    }
    if ( v11 == 249 )
    {
      if ( *(_DWORD *)v10 >= 0x70u && *(_QWORD *)(v10 + 104) )
      {
        v12 = *(_QWORD *)(v10 + 104);
      }
      if ( *(_DWORD *)v10 < 0x78u )
      {
        goto LABEL_21;
      }
      v14 = *(_QWORD *)(v10 + 112);
      goto LABEL_19;
    }
    if ( v11 == 250 )
    {
      if ( *(_DWORD *)v10 >= 0x40u && *(_QWORD *)(v10 + 56) )
      {
        v12 = *(_QWORD *)(v10 + 56);
      }
      if ( *(_DWORD *)v10 < 0x48u )
      {
        goto LABEL_21;
      }
      v14 = *(_QWORD *)(v10 + 64);
      goto LABEL_19;
    }
    if ( v11 != 251 )
    {
      if ( v11 == 252 )
      {
        if ( *(_DWORD *)v10 >= 0x60u && *(_QWORD *)(v10 + 88) )
        {
          v12 = *(_QWORD *)(v10 + 88);
        }
        if ( *(_DWORD *)v10 < 0x68u )
        {
          goto LABEL_21;
        }
        v14 = *(_QWORD *)(v10 + 96);
      }
      else
      {
        if ( v11 != 253 )
        {
          goto LABEL_23;
        }
        if ( *(_DWORD *)v10 >= 0x50u && *(_QWORD *)(v10 + 72) )
        {
          v12 = *(_QWORD *)(v10 + 72);
        }
        if ( *(_DWORD *)v10 < 0x58u )
        {
          goto LABEL_21;
        }
        v14 = *(_QWORD *)(v10 + 80);
      }
LABEL_19:
      if ( v14 )
      {
        v13 = v14;
      }
      goto LABEL_21;
    }
    if ( *(_DWORD *)v10 >= 0x30u && *(_QWORD *)(v10 + 40) )
    {
      v12 = *(_QWORD *)(v10 + 40);
    }
    if ( *(_DWORD *)v10 >= 0x38u )
    {
      v14 = *(_QWORD *)(v10 + 48);
      goto LABEL_19;
    }
LABEL_21:
    if ( v12 )
    {
      if ( !v13 )
      {
        result = guard_dispatch_icall_no_overrides(a1, 0LL);
        v19 = 0LL;
        v16 = (_WORD *)(a1 + 74);
        goto LABEL_61;
      }
    }
    else if ( !v13 )
    {
      goto LABEL_23;
    }
    v15 = *(_WORD *)(a1 + 74);
    v16 = (_WORD *)(a1 + 74);
    if ( v15 >= *(_WORD *)(a1 + 72)
      || (v17 = *(_QWORD *)(a1 + 80),
          v18 = 32LL * *(unsigned __int16 *)(a1 + 74),
          *v16 = v15 + 1,
          (v19 = (_QWORD *)(v18 + v17)) == 0LL) )
    {
      if ( !a2 )
      {
        KeBugCheckEx(0x22u, 0LL, 0LL, 0LL, 0LL);
      }
      return 3221225626LL;
    }
    *v19 = *(_QWORD *)(a1 + 8);
    v19[1] = *(_QWORD *)(a1 + 16);
    v19[2] = 0LL;
    v19[3] = v13;
    if ( !v12 )
    {
      goto LABEL_64;
    }
    result = guard_dispatch_icall_no_overrides(a1, v17 + (v18 | 0x10));
LABEL_61:
    if ( (int)result >= 0 )
    {
      if ( (_DWORD)result )
      {
        goto LABEL_69;
      }
      v16 = (_WORD *)(a1 + 74);
      goto LABEL_64;
    }
    if ( a2 )
    {
      break;
    }
    if ( !v9 )
    {
      goto LABEL_75;
    }
LABEL_64:
    v21 = *(_QWORD *)(a1 + 8);
    if ( v4 == v21 )
    {
      if ( !v9 && v19 )
      {
        --*v16;
      }
      v4 = *(_QWORD *)(*(_QWORD *)(v4 + 312) + 48LL);
    }
    else
    {
      *(_DWORD *)(a1 + 64) |= 4u;
      v4 = v21;
    }
  }
  if ( v9 )
  {
    goto LABEL_69;
  }
LABEL_75:
  if ( !a3 )
  {
    KeBugCheckEx(0x22u, (int)result, 0LL, 0x3B8uLL, 0LL);
  }
  *a4 |= 1u;
LABEL_69:
  if ( v19 )
  {
    --*v16;
  }
  return result;
}

/*
 * XREFs of BgkSetVirtualFrameBuffer
 * Callers:
 *     <none>
 * Callees:
 *     BgAcquireSpinLock
 *     BgConvertResources
 *     BgGetDisplayContext
 *     BgGetIsColorOverridden
 *     BgReleaseSpinLock
 *     BgSetFrameBufferAccess
 *     memmove
 *     memset_0
 */

__int64 __fastcall BgkSetVirtualFrameBuffer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int128 *DisplayContext; // rbp
  char IsColorOverridden; // dl
  int v8; // ecx
  unsigned int v9; // r14d
  int v10; // r15d
  int v11; // ecx
  int v12; // eax
  size_t v13; // rsi
  _DWORD *v14; // r9
  char v15; // di
  __int64 v16; // r8
  size_t v17; // rsi
  __int64 v18; // rax
  unsigned int v19; // [rsp+68h] [rbp+10h] BYREF

  v19 = 0;
  if ( a2 )
  {
    qword_140E661A0 = a2;
  }
  else if ( !qword_140E661A0 )
  {
    return 3221225712LL;
  }
  if ( !a1 )
  {
    return 0LL;
  }
  DisplayContext = BgGetDisplayContext(a1, a2, a3, a4);
  IsColorOverridden = BgGetIsColorOverridden(&v19);
  if ( *(_BYTE *)DisplayContext && *((_BYTE *)DisplayContext + 1) )
  {
    v8 = *((_DWORD *)DisplayContext + 4);
    v9 = 24;
    if ( v8 == 4 )
    {
      v10 = 24;
      v11 = 3;
    }
    else if ( v8 == 5 )
    {
      v10 = 32;
      v11 = 4;
    }
    else
    {
      v11 = 0;
      v10 = 1;
    }
    v12 = *(_DWORD *)(a1 + 36);
    if ( v12 == 4 )
    {
      IsColorOverridden = 0;
    }
    else
    {
      v9 = 1;
      if ( v12 == 5 )
      {
        v9 = 32;
      }
    }
    v13 = (unsigned int)(v11 * *((_DWORD *)DisplayContext + 1) * *((_DWORD *)DisplayContext + 3));
    if ( v13 != *(_QWORD *)(a1 + 8) )
    {
      return 3221225473LL;
    }
    if ( !*(_BYTE *)(a1 + 40) )
    {
      BgAcquireSpinLock();
      memmove(*(void **)a1, *((const void **)DisplayContext + 4), v13);
      v15 = 1;
      goto LABEL_31;
    }
    v14 = *(_DWORD **)a1;
    if ( !IsColorOverridden )
    {
      v15 = 0;
      memset_0(*(void **)a1, 0, (unsigned int)(v11 * *((_DWORD *)DisplayContext + 1) * *((_DWORD *)DisplayContext + 3)));
LABEL_29:
      BgAcquireSpinLock();
LABEL_31:
      v18 = *(_QWORD *)(a1 + 16);
      if ( v15 )
      {
        *(_DWORD *)(v18 + 4) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 12LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL) = *((_DWORD *)DisplayContext + 2);
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) = *((_DWORD *)DisplayContext + 1);
      }
      else
      {
        *(_DWORD *)(v18 + 4) = -1;
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 12LL) = -1;
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) = 0;
      }
      **(_DWORD **)(a1 + 16) = 0;
      if ( v10 != v9 )
      {
        BgConvertResources(v9);
      }
      *((_QWORD *)DisplayContext + 4) = *(_QWORD *)a1;
      *(__int128 *)((char *)DisplayContext + 4) = *(_OWORD *)(a1 + 24);
      BgSetFrameBufferAccess(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 16) + 4LL, *(_QWORD *)(a1 + 16) + 24LL);
      byte_140E661A9 = 1;
      BgReleaseSpinLock();
      return 0LL;
    }
    if ( (unsigned int)v13 >= 4 )
    {
      v16 = v19;
      v17 = v13 >> 2;
      if ( ((unsigned __int8)v14 & 4) == 0 )
      {
        goto LABEL_26;
      }
      *v14 = v19;
      if ( --v17 )
      {
        ++v14;
LABEL_26:
        memset64(v14, v16 | (v16 << 32), v17 >> 1);
        if ( (v17 & 1) != 0 )
        {
          v14[v17 - 1] = v16;
        }
      }
    }
    v15 = 1;
    goto LABEL_29;
  }
  return 3221225474LL;
}

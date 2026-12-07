/*
 * XREFs of RtlDecompressFragmentLZNT1
 * Callers:
 *     <none>
 * Callees:
 *     KeInitializeEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     LZNT1DecompressChunk
 *     LZNT1DecompressChunkNewThread
 *     memmove
 */

__int64 __fastcall RtlDecompressFragmentLZNT1(
        struct _LIST_ENTRY *a1,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        unsigned int *a7,
        _BYTE *a8)
{
  __int64 v8; // rbx
  struct _LIST_ENTRY *v10; // rsi
  unsigned int v11; // r14d
  unsigned __int64 v12; // r13
  __int16 v13; // ax
  unsigned int v14; // eax
  __int16 *v15; // rcx
  __int16 v16; // dx
  int v17; // ebx
  __int64 v18; // r15
  unsigned int v19; // r8d
  _BYTE *v20; // r10
  int v21; // r12d
  struct _LIST_ENTRY *v22; // rcx
  _BYTE *v23; // r11
  __int64 v24; // rax
  unsigned int v25; // eax
  _BYTE *v26; // rdx
  struct _LIST_ENTRY *v27; // rcx
  size_t v28; // r8
  bool v29; // zf
  struct _LIST_ENTRY *v31; // [rsp+30h] [rbp-38h]
  _BYTE *i; // [rsp+38h] [rbp-30h]
  _KEVENT Event; // [rsp+40h] [rbp-28h] BYREF
  __int64 v34; // [rsp+58h] [rbp-10h] BYREF
  int v35; // [rsp+B0h] [rbp+48h]
  int v37; // [rsp+C0h] [rbp+58h] BYREF
  unsigned int v38; // [rsp+C8h] [rbp+60h] BYREF

  v35 = (int)a1;
  v8 = a4;
  v37 = 0;
  v10 = a1;
  v38 = 0;
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v34 = 1LL;
  if ( (unsigned int)v8 < 2 )
  {
    *a7 = 0;
LABEL_39:
    v17 = -1073741246;
    goto LABEL_40;
  }
  v11 = a5;
  v12 = v8 + a3;
  v13 = *(_WORD *)a3;
  v37 = 4096;
  if ( a5 < 0x1000 )
  {
    v16 = v13;
  }
  else
  {
    v14 = (v13 & 0xFFF) + 3;
    do
    {
      v15 = (__int16 *)(a3 + v14);
      if ( (unsigned __int64)v15 > v12 )
      {
        goto LABEL_38;
      }
      if ( (unsigned __int64)v15 > v12 - 2 || (v16 = *v15) == 0 )
      {
        v17 = 0;
        *a7 = 0;
        goto LABEL_40;
      }
      v37 = 4096;
      v11 -= 4096;
      v14 = (v16 & 0xFFF) + 3;
      a3 = (unsigned __int64)v15;
    }
    while ( v11 >= 0x1000 );
    v13 = v16;
  }
  v18 = (v13 & 0xFFFu) + 3;
  if ( a3 + v18 > v12 )
  {
LABEL_38:
    *a7 = a3;
    goto LABEL_39;
  }
  v19 = a2;
  v17 = 0;
  v20 = a8;
  v21 = a6;
  v22 = (struct _LIST_ENTRY *)((char *)v10 + a2);
  v23 = a8 + 4096;
  v31 = v22;
  for ( i = a8 + 4096; ; v23 = i )
  {
    v24 = 4096 - v11;
    if ( (unsigned int)v24 >= v19 )
    {
      v24 = v19;
    }
    v38 = v24;
    if ( v16 >= 0 )
    {
      v28 = (unsigned int)v24;
      if ( a3 + v11 + v24 + 2 > v12 )
      {
        goto LABEL_38;
      }
      v27 = v10;
      v26 = (_BYTE *)(a3 + v11 + 2LL);
      goto LABEL_30;
    }
    if ( v11 || (_DWORD)v24 != 4096 )
    {
      break;
    }
    if ( v21 )
    {
      v17 = LZNT1DecompressChunkNewThread(
              (__int64)&Event,
              v10,
              v22,
              (void (__fastcall *)(void *))(a3 + 2),
              a3 + (unsigned int)v18,
              v21);
      if ( v17 < 0 )
      {
        goto LABEL_23;
      }
      v38 = v21;
    }
    else
    {
      v17 = LZNT1DecompressChunk(v10, v22, (_BYTE *)(a3 + 2), v18 + a3, &v38);
      if ( v17 < 0 )
      {
LABEL_23:
        v25 = v38;
LABEL_24:
        *a7 = v25;
        goto LABEL_40;
      }
    }
LABEL_31:
    v10 = (struct _LIST_ENTRY *)((char *)v10 + v38);
    v29 = a2 == v38;
    v19 = a2 - v38;
    a2 -= v38;
    if ( v29 )
    {
      goto LABEL_37;
    }
    a3 += (unsigned int)v18;
    if ( a3 > v12 - 2 )
    {
      goto LABEL_37;
    }
    v16 = *(_WORD *)a3;
    if ( !*(_WORD *)a3 )
    {
      goto LABEL_37;
    }
    v11 = 0;
    v37 = 4096;
    v18 = (v16 & 0xFFFu) + 3;
    if ( a3 + v18 > v12 )
    {
      goto LABEL_38;
    }
    v22 = v31;
    v20 = a8;
  }
  v17 = LZNT1DecompressChunk(v20, v23, (_BYTE *)(a3 + 2), a3 + (unsigned int)v18, &v37);
  v25 = v37;
  if ( v17 < 0 )
  {
    goto LABEL_24;
  }
  v26 = &a8[v11];
  v27 = v10;
  if ( v37 - v11 >= v38 )
  {
    v28 = v38;
LABEL_30:
    memmove(v27, v26, v28);
    goto LABEL_31;
  }
  memmove(v10, v26, v37 - v11);
  LODWORD(v10) = v37 - v11 + (_DWORD)v10;
LABEL_37:
  *a7 = (_DWORD)v10 - v35;
LABEL_40:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v34, 0xFFFFFFFF) == 1 )
  {
    KeSetEvent(&Event, 0, 0);
  }
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  if ( v17 >= 0 && v34 < 0 )
  {
    return (unsigned int)HIDWORD(v34);
  }
  return (unsigned int)v17;
}

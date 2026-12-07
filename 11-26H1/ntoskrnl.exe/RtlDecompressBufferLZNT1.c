/*
 * XREFs of RtlDecompressBufferLZNT1
 * Callers:
 *     <none>
 * Callees:
 *     KeInitializeEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     LZNT1DecompressChunk
 *     LZNT1DecompressChunkNewThread
 *     memmove
 *     memset_0
 */

__int64 __fastcall RtlDecompressBufferLZNT1(
        struct _LIST_ENTRY *a1,
        unsigned int a2,
        __int16 *a3,
        unsigned int a4,
        int a5,
        unsigned int *a6)
{
  int v6; // esi
  __int64 v9; // r15
  __int64 v10; // rbx
  unsigned __int64 v11; // r13
  __int16 v12; // bx
  __int64 v13; // r14
  struct _LIST_ENTRY *v14; // rbp
  struct _LIST_ENTRY *v15; // r15
  int v16; // r12d
  unsigned int v17; // ecx
  __int64 v18; // rcx
  size_t v19; // r8
  struct _LIST_ENTRY *v20; // r14
  unsigned int *v21; // rax
  _KEVENT Event; // [rsp+30h] [rbp-58h] BYREF
  __int64 v24; // [rsp+48h] [rbp-40h] BYREF
  int v25; // [rsp+90h] [rbp+8h]
  unsigned int v26; // [rsp+98h] [rbp+10h] BYREF

  v25 = (int)a1;
  v6 = 0;
  v9 = a2;
  v10 = a4;
  v26 = 0;
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v24 = 1LL;
  if ( (unsigned int)v10 < 2 )
  {
    *a6 = 0;
    v6 = -1073741246;
    goto LABEL_26;
  }
  v11 = (unsigned __int64)a3 + v10;
  v12 = *a3;
  v26 = 0;
  v13 = (v12 & 0xFFFu) + 3;
  if ( (unsigned __int64)a3 + v13 > v11 )
  {
LABEL_24:
    v21 = a6;
LABEL_25:
    v6 = -1073741246;
    *v21 = (unsigned int)a3;
    goto LABEL_26;
  }
  v14 = a1;
  v15 = (struct _LIST_ENTRY *)((char *)a1 + v9);
  v16 = a5;
  while ( 1 )
  {
    if ( v12 >= 0 )
    {
      if ( (unsigned int)v13 < 2 )
      {
        goto LABEL_24;
      }
      v18 = (unsigned int)(v13 - 2);
      v26 = v13 - 2;
      if ( (struct _LIST_ENTRY *)((char *)v14 + v18) > v15 )
      {
        v18 = (unsigned int)((_DWORD)v15 - (_DWORD)v14);
        v26 = (_DWORD)v15 - (_DWORD)v14;
      }
      if ( (unsigned __int64)a3 + v18 + 2 > v11 )
      {
        goto LABEL_24;
      }
      memmove(v14, a3 + 1, (unsigned int)v18);
LABEL_16:
      v17 = v26;
      goto LABEL_17;
    }
    if ( !v16 )
    {
      v6 = LZNT1DecompressChunk(v14, v15, (_BYTE *)a3 + 2, (__int64)a3 + v13, &v26);
      if ( v6 < 0 )
      {
LABEL_10:
        *a6 = v26;
        goto LABEL_26;
      }
      goto LABEL_16;
    }
    v6 = LZNT1DecompressChunkNewThread(
           (__int64)&Event,
           v14,
           v15,
           (void (__fastcall *)(void *))(a3 + 1),
           (__int64)a3 + (unsigned int)v13,
           v16);
    if ( v6 < 0 )
    {
      goto LABEL_10;
    }
    v17 = v16;
    v26 = v16;
LABEL_17:
    a3 = (__int16 *)((char *)a3 + (unsigned int)v13);
    v14 = (struct _LIST_ENTRY *)((char *)v14 + v17);
    if ( v14 == v15 )
    {
      break;
    }
    if ( (unsigned __int64)a3 > v11 - 2 )
    {
      break;
    }
    v12 = *a3;
    if ( !*a3 )
    {
      break;
    }
    if ( v17 < 0x1000 )
    {
      v19 = (int)(4096 - v17);
      v20 = (struct _LIST_ENTRY *)((char *)v14 + v19);
      if ( (struct _LIST_ENTRY *)((char *)v14 + v19) >= v15 )
      {
        break;
      }
      memset_0(v14, 0, v19);
      v14 = v20;
    }
    v13 = (v12 & 0xFFFu) + 3;
    if ( (unsigned __int64)a3 + v13 > v11 )
    {
      goto LABEL_24;
    }
  }
  v21 = a6;
  if ( (unsigned __int64)a3 > v11 )
  {
    goto LABEL_25;
  }
  *a6 = (_DWORD)v14 - v25;
LABEL_26:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v24, 0xFFFFFFFF) == 1 )
  {
    KeSetEvent(&Event, 0, 0);
  }
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  if ( v6 >= 0 && v24 < 0 )
  {
    return (unsigned int)HIDWORD(v24);
  }
  return (unsigned int)v6;
}

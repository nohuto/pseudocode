/*
 * XREFs of PopDirectedDripsBuildBroadcastTreePartial
 * Callers:
 *     PopDirectedDripsInitializeBroadcast
 * Callees:
 *     PopDirectedDripsBuildBroadcastTreeFull
 *     PopDirectedDripsDiagBroadcastTreeBegin
 *     PopDirectedDripsDiagBroadcastTreeEnd
 */

__int64 __fastcall PopDirectedDripsBuildBroadcastTreePartial(
        __int64 a1,
        char a2,
        _DWORD *a3,
        struct _KLOCK_ENTRIES *a4)
{
  int v4; // eax
  __int64 v5; // r14
  char v7; // r8
  char v8; // r12
  unsigned int v11; // ebx
  int v12; // ebp
  __int64 v13; // rdi
  int v14; // eax
  int v16; // [rsp+60h] [rbp+8h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a1 + 760);
  v5 = 0LL;
  v17 = 0LL;
  v7 = 0;
  v8 = 0;
  v16 = 0;
  if ( (v4 & 0x30000) != 0 )
  {
    v11 = 0;
  }
  else
  {
    PopDirectedDripsDiagBroadcastTreeBegin(a1, a2, &v17, a4);
    v5 = v17;
    v12 = 0;
    v13 = a1;
    while ( (*(_DWORD *)(v13 + 760) & 2) != 0 )
    {
      if ( !*(_QWORD *)(v13 + 8) || (*(_DWORD *)(v13 + 760) & 4) != 0 )
      {
LABEL_7:
        while ( v13 != a1 )
        {
          if ( *(_QWORD *)v13 )
          {
            v13 = *(_QWORD *)v13;
            goto LABEL_15;
          }
          v13 = *(_QWORD *)(v13 + 16);
        }
LABEL_16:
        v7 = v16;
        *a3 |= v16;
        v11 = v12 == 0 ? 0xC00000BB : 0;
        goto LABEL_17;
      }
      v13 = *(_QWORD *)(v13 + 8);
LABEL_15:
      if ( v13 == a1 )
      {
        goto LABEL_16;
      }
    }
    v14 = PopDirectedDripsBuildBroadcastTreeFull(v13, v5, a2, (unsigned __int64)&v16);
    v11 = v14;
    if ( v14 >= 0 )
    {
      ++v12;
      goto LABEL_7;
    }
    v8 = 1;
    if ( v14 == -1073741637 )
    {
      goto LABEL_7;
    }
    v7 = v16;
  }
LABEL_17:
  LOBYTE(a4) = v8;
  PopDirectedDripsDiagBroadcastTreeEnd(v5, v11, v7, a4);
  return v11;
}

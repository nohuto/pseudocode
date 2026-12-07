/*
 * XREFs of PfTFiNotifyFileStreamCreateCallback
 * Callers:
 *     <none>
 * Callees:
 *     _wcsupr
 *     memmove
 *     PfFbLogEntryComplete
 *     PfFbLogEntryReserve
 */

__int64 __fastcall PfTFiNotifyFileStreamCreateCallback(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v5; // rdx
  int v6; // ebx
  int v7; // ebp
  __int64 v8; // r8
  unsigned int *v9; // rdi
  int v10; // edx
  int v11; // r8d
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  PSLIST_ENTRY v15; // rdx
  __int64 v17; // [rsp+80h] [rbp+8h] BYREF
  unsigned int *v18; // [rsp+88h] [rbp+10h] BYREF
  __int64 v19; // [rsp+90h] [rbp+18h]
  __int64 v20; // [rsp+98h] [rbp+20h]

  v2 = *(_QWORD *)(a2 + 16);
  v17 = 0LL;
  v18 = 0LL;
  v5 = *(_QWORD *)(v2 + 24);
  v6 = *(unsigned __int16 *)(v2 + 34) - (unsigned __int16)*(_DWORD *)(v2 + 32);
  v19 = *(unsigned int *)(v2 + 32);
  v20 = v5;
  v7 = PfFbLogEntryReserve(a1, a1 + 288, (PSLIST_ENTRY *)&v17, &v18, (2 * v6 + 53) & 0xFFFFFFF8);
  if ( v7 < 0 )
  {
    v15 = (PSLIST_ENTRY)v17;
  }
  else
  {
    v9 = v18;
    *v18 = *v18 & 0x80000000 | (8 * ((2 * v6 + 53) & 0xFFFFFF8));
    v9[1] = *(_DWORD *)(*(_QWORD *)(a2 + 16) + 40LL);
    v9[2] = *(_DWORD *)(*(_QWORD *)(a2 + 16) + 44LL);
    *((_QWORD *)v9 + 3) = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL);
    v9[8] = *(_DWORD *)(*(_QWORD *)(a2 + 16) + 48LL);
    *((_QWORD *)v9 + 2) = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 16LL);
    v10 = v9[10] ^ (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 36LL) ^ v9[10]) & 1;
    v9[10] = v10;
    v11 = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(*(_DWORD *)(*(_QWORD *)(a2 + 16) + 36LL) >> 3)) & 2;
    v9[10] = v11;
    v12 = (unsigned __int16)v19;
    v9[10] = v11 ^ ((unsigned __int8)v11 ^ (unsigned __int8)(2 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 36LL))) & 4;
    v13 = v20;
    *((_WORD *)v9 + 21) = v6;
    memmove(v9 + 11, (const void *)(v13 + 2 * v12), (unsigned int)(2 * v6));
    *((_WORD *)v9 + *((unsigned __int16 *)v9 + 21) + 22) = 0;
    wcsupr((wchar_t *)v9 + 22);
    PfFbLogEntryComplete(a1, v17, v14, (2 * v6 + 53) & 0xFFFFFFF8);
    v15 = 0LL;
  }
  if ( v15 )
  {
    PfFbLogEntryComplete(a1, (__int64)v15, v8, 0);
  }
  if ( v7 < 0 )
  {
    ++*(_DWORD *)(a1 + 708);
  }
  return (unsigned int)v7;
}

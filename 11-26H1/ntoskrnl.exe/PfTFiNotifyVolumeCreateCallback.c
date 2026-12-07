/*
 * XREFs of PfTFiNotifyVolumeCreateCallback
 * Callers:
 *     <none>
 * Callees:
 *     _wcsupr
 *     memmove
 *     PfFbLogEntryComplete
 *     PfFbLogEntryReserve
 */

__int64 __fastcall PfTFiNotifyVolumeCreateCallback(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v5; // r13d
  int v6; // ebp
  __int64 v7; // r8
  PSLIST_ENTRY v8; // rdx
  unsigned int *v10; // rdi
  int v11; // edx
  __int16 v12; // cx
  __int64 v13; // r8
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  unsigned int *v15; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 16);
  v14 = 0LL;
  v15 = 0LL;
  v5 = 2 * *(unsigned __int16 *)(v2 + 30);
  v6 = PfFbLogEntryReserve(a1, a1 + 288, (PSLIST_ENTRY *)&v14, &v15, (v5 + 65) & 0xFFFFFFF8);
  if ( v6 >= 0 )
  {
    v10 = v15;
    *v15 = *v15 & 0x80000000 | 2 | (8 * ((v5 + 65) & 0xFFFFFF8));
    v10[1] = *(_DWORD *)(*(_QWORD *)(a2 + 16) + 52LL);
    v10[2] = *(_DWORD *)(*(_QWORD *)(a2 + 16) + 56LL);
    *((_QWORD *)v10 + 3) = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL);
    v11 = v10[9] ^ (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 48LL) ^ v10[9]) & 0xF;
    v10[9] = v11;
    v10[9] = v11 ^ (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 48LL) ^ v11) & 0xF0;
    *((_QWORD *)v10 + 2) = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 16LL);
    v10[8] = *(_DWORD *)(*(_QWORD *)(a2 + 16) + 24LL);
    v12 = 2 * *(_WORD *)(*(_QWORD *)(a2 + 16) + 30LL);
    *((_WORD *)v10 + 20) = v12;
    *((_WORD *)v10 + 21) = v12;
    memmove(v10 + 14, *(const void **)(*(_QWORD *)(a2 + 16) + 40LL), v5);
    *((_WORD *)v10 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 30LL) + 28) = 0;
    wcsupr((wchar_t *)v10 + 28);
    PfFbLogEntryComplete(a1, v14, v13, (v5 + 65) & 0xFFFFFFF8);
    v8 = 0LL;
  }
  else
  {
    v8 = (PSLIST_ENTRY)v14;
  }
  if ( v8 )
  {
    PfFbLogEntryComplete(a1, (__int64)v8, v7, 0);
  }
  if ( v6 < 0 )
  {
    ++*(_DWORD *)(a1 + 708);
  }
  return (unsigned int)v6;
}

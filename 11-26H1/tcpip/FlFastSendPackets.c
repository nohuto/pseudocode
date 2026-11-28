/*
 * XREFs of FlFastSendPackets @ 0x14006EBF0
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisSendNbls @ 0x14006D8C0 (FlpNdisSendNbls.c)
 *     FlppSetFlCharacteristics @ 0x14006EEA0 (FlppSetFlCharacteristics.c)
 */

void __fastcall FlFastSendPackets(__int64 a1, unsigned __int8 a2, __int64 a3, char a4)
{
  __int64 v4; // r15
  unsigned __int8 v7; // r12
  unsigned __int16 v8; // bx
  ULONG v9; // ebp
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int16 v13; // r8
  __int64 *v14; // rax
  __int64 v15; // rcx
  char *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 *i; // [rsp+80h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 72);
  v7 = a2;
  v8 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL) & 1;
  if ( a4 )
  {
    v9 = *(_DWORD *)(a3 + 8);
  }
  else
  {
    v10 = *(_QWORD *)a3;
    v9 = 0;
    do
    {
      v11 = *(_QWORD *)(a3 + 8);
      v12 = *(_QWORD *)(v10 + 112);
      v13 = *((_WORD *)&AddressFamilyInformation + 9 * v8);
      *(_DWORD *)v12 = *(_DWORD *)v11;
      *(_WORD *)(v12 + 4) = *(_WORD *)(v11 + 4);
      *(_DWORD *)(v12 + 6) = *(_DWORD *)(v4 + 1464);
      *(_WORD *)(v12 + 10) = *(_WORD *)(v4 + 1468);
      *(_WORD *)(v12 + 12) = v13;
      v14 = **(__int64 ***)(v10 + 8);
      for ( i = v14; v14; i = v14 )
      {
        v15 = v14[1];
        if ( (*(_BYTE *)(v15 + 10) & 5) != 0 )
        {
          v16 = *(char **)(v15 + 24);
        }
        else
        {
          v16 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000000u);
          v14 = i;
        }
        v17 = *(_QWORD *)(v10 + 112);
        v18 = *((unsigned int *)v14 + 4);
        *(_QWORD *)&v16[v18] = *(_QWORD *)v17;
        *(_DWORD *)&v16[v18 + 8] = *(_DWORD *)(v17 + 8);
        *(_WORD *)&v16[v18 + 12] = *(_WORD *)(v17 + 12);
        v14 = (__int64 *)*v14;
      }
      FlppSetFlCharacteristics(v10, *(unsigned int *)(a1 + 128), *(unsigned int *)(a1 + 100), v4 + 1160);
      *(_QWORD *)(v10 + 112) = 0LL;
      ++v9;
      v10 = *(_QWORD *)v10;
    }
    while ( v10 );
    v7 = a2;
  }
  FlpNdisSendNbls(a1, *(_QWORD *)a3, 0LL, *((_WORD *)&AddressFamilyInformation + 9 * v8), v9, 0, v7);
}

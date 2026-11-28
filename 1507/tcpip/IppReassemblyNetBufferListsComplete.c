/*
 * XREFs of IppReassemblyNetBufferListsComplete @ 0x1C00AA520
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDestroyInboundPacketContext @ 0x1C0203C54 (IPSecDestroyInboundPacketContext.c)
 */

void __fastcall IppReassemblyNetBufferListsComplete(_QWORD *a1)
{
  _QWORD *v1; // rsi
  _QWORD *v2; // r14
  __int64 *v3; // rbx
  _QWORD *i; // rdi
  int v5; // ebp
  bool v6; // zf
  int v7; // ebp
  __int64 v8; // rcx
  unsigned int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rcx
  _SLIST_ENTRY *v12; // rcx
  _QWORD *v13; // rbx
  void *v14; // rcx
  _QWORD *v15; // rbx
  void *v16; // rcx
  void *v17; // rcx

  if ( a1 )
  {
    v1 = a1;
    v2 = a1;
    do
    {
      v3 = (__int64 *)v2[1];
      v1 = (_QWORD *)*v1;
      for ( i = (_QWORD *)v2[11]; v3; v3 = (__int64 *)*v3 )
      {
        v5 = *((_DWORD *)v3 + 10) + *((_DWORD *)v3 + 22) - *((_DWORD *)v3 + 20) - *((_DWORD *)v3 + 21);
        v6 = *((_DWORD *)v3 + 6) + v5 == 0;
        v7 = *((_DWORD *)v3 + 6) + v5;
        *((_DWORD *)v3 + 22) = 0;
        if ( !v6 )
        {
          do
          {
            v8 = v3[4];
            v3[4] = *(_QWORD *)v8;
            v7 -= *(_DWORD *)(v8 + 40);
            NetioFreeMdl(v8);
          }
          while ( v7 );
        }
        *((_DWORD *)v3 + 6) = *((_DWORD *)v3 + 21);
        v9 = *((_DWORD *)v3 + 20);
        v10 = v3[4];
        *((_DWORD *)v3 + 10) = v9;
        v3[1] = v10;
        *((_DWORD *)v3 + 4) = v9;
        if ( v10 && v9 > *(_DWORD *)(v10 + 40) )
          NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v3);
      }
      v11 = i[26];
      if ( v11 )
      {
        WfpFreeReassemblyContext(v11);
        i[26] = 0LL;
      }
      v12 = (_SLIST_ENTRY *)i[24];
      if ( v12 != (_SLIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer && v12 )
        IPSecDestroyInboundPacketContext(v12);
      i[24] = 0LL;
      v13 = (_QWORD *)i[14];
      while ( v13 )
      {
        v14 = v13;
        v13 = (_QWORD *)*v13;
        ExFreePoolWithTag(v14, 0);
      }
      v15 = (_QWORD *)i[16];
      while ( v15 )
      {
        v17 = v15;
        v15 = (_QWORD *)*v15;
        ExFreePoolWithTag(v17, 0);
      }
      v16 = (void *)i[12];
      if ( v16 )
        ExFreePoolWithTag(v16, 0);
      ExFreePoolWithTag(i, 0);
      NetioFreeNetBufferAndNetBufferList(v2, 0LL);
      v2 = v1;
    }
    while ( v1 );
  }
}

/*
 * XREFs of IppRemoveAllDiscoveryContexts @ 0x140121808
 * Callers:
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x140121724 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 * Callees:
 *     IppUpdateDiscoveryContextHashValue @ 0x1401218E4 (IppUpdateDiscoveryContextHashValue.c)
 */

char __fastcall IppRemoveAllDiscoveryContexts(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  char v4; // bl
  __int64 v5; // r11
  __int64 v6; // r10
  _QWORD *v7; // r8
  _QWORD *v8; // rax
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx
  _QWORD *v12; // rdx
  __int128 v13; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v14[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-18h]

  v14[0] = a3;
  v15 = 0LL;
  v4 = 0;
  v13 = 0LL;
  v14[1] = 0LL;
  IppUpdateDiscoveryContextHashValue(v14, a2, &v13);
  v7 = (_QWORD *)(v6 + 16LL * ((unsigned int)v15 % 7));
  v8 = (_QWORD *)*v7;
  if ( (_QWORD *)*v7 != v7 )
  {
    do
    {
      v10 = (_QWORD *)*v8;
      if ( v8[2] == a3 )
      {
        if ( *((_BYTE *)v8 + 40) )
        {
          if ( (_QWORD *)v10[1] != v8 || (v11 = (_QWORD *)v8[1], (_QWORD *)*v11 != v8) )
LABEL_6:
            __fastfail(3u);
          *v11 = v10;
          v10[1] = v11;
          *((_BYTE *)v8 + 40) = 0;
        }
        v12 = *(_QWORD **)(v5 + 8);
        if ( *v12 != v5 )
          goto LABEL_6;
        *v8 = v5;
        v4 = 1;
        v8[1] = v12;
        *v12 = v8;
        *(_QWORD *)(v5 + 8) = v8;
      }
      v8 = v10;
    }
    while ( v10 != v7 );
  }
  return v4;
}

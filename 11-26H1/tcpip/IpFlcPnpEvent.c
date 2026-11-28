/*
 * XREFs of IpFlcPnpEvent @ 0x14011C730
 * Callers:
 *     <none>
 * Callees:
 *     IppNotifyInterfaceChangeToNlClients @ 0x1400B4D18 (IppNotifyInterfaceChangeToNlClients.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     IppDereferencePnpEventClientContext @ 0x14011C854 (IppDereferencePnpEventClientContext.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IpFlcPnpEvent(__int64 a1)
{
  __int64 v1; // r8
  int *v2; // rcx
  int v3; // eax
  _DWORD *v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // r8
  _QWORD *v7; // r9
  unsigned int v8; // edi
  int v10; // edx
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 16);
  v13 = 0LL;
  v2 = *(int **)(a1 + 8);
  v11 = 0LL;
  v12 = 0LL;
  v3 = *v2;
  if ( *v2 == 10 )
  {
    v10 = 4;
LABEL_14:
    IppNotifyInterfaceChangeToNlClients((__int64 *)v1, v10);
    return 0LL;
  }
  if ( v3 == 11 )
  {
    v10 = 5;
    goto LABEL_14;
  }
  v4 = *(_DWORD **)v1;
  v5 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  if ( !v3 )
    *(_BYTE *)(v1 + 88) = **((_DWORD **)v2 + 1) != 1;
  if ( *(_DWORD *)(v5 + 24)
    || !*(_QWORD *)(v5 + 22336)
    || *v4 != 1
    || *(_DWORD *)(v1 + 1004)
    || RoReferenceEx((volatile signed __int32 *)(v5 + 22344)) != 1 )
  {
    return 0LL;
  }
  *(_QWORD *)(v7[1] + 56LL) = *v7;
  LODWORD(v11) = *(_DWORD *)(v5 + 24);
  *((_QWORD *)&v11 + 1) = *(_QWORD *)(v6 + 16);
  *(_QWORD *)&v12 = v7[3];
  *((_QWORD *)&v12 + 1) = v7[1];
  v13 = v6;
  v8 = (*(__int64 (__fastcall **)(__int128 *))(*(_QWORD *)(*(_QWORD *)(v5 + 22336) + 8LL) + 8LL))(&v11);
  if ( v8 != 259 )
    IppDereferencePnpEventClientContext(v5);
  return v8;
}

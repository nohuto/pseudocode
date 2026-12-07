/*
 * XREFs of IpFlcPnpEvent
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     IppDereferencePnpEventClientContext
 *     IppNotifyInterfaceChangeToNlClients
 *     RoReferenceEx
 */

__int64 __fastcall IpFlcPnpEvent(__int64 a1)
{
  __int64 v1; // r8
  int *v3; // rcx
  int v4; // eax
  _DWORD *v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // r8
  _QWORD *v8; // r9
  unsigned int v9; // edi
  int v11; // edx
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+40h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 16);
  v14 = 0LL;
  v3 = *(int **)(a1 + 8);
  v12 = 0LL;
  v13 = 0LL;
  v4 = *v3;
  if ( *v3 == 10 )
  {
    v11 = 4;
LABEL_14:
    IppNotifyInterfaceChangeToNlClients((__int64 *)v1, v11);
    return 0LL;
  }
  if ( v4 == 11 )
  {
    v11 = 5;
    goto LABEL_14;
  }
  v5 = *(_DWORD **)v1;
  v6 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  if ( !v4 )
  {
    *(_BYTE *)(v1 + 88) = **((_DWORD **)v3 + 1) != 1;
  }
  if ( *(_DWORD *)(v6 + 24)
    || !*(_QWORD *)(v6 + 22336)
    || *v5 != 1
    || *(_DWORD *)(v1 + 1004)
    || RoReferenceEx((volatile signed __int32 *)(v6 + 22344), v5, v1, a1, v12, v13, v14) != 1 )
  {
    return 0LL;
  }
  *(_QWORD *)(v8[1] + 56LL) = *v8;
  LODWORD(v12) = *(_DWORD *)(v6 + 24);
  *((_QWORD *)&v12 + 1) = *(_QWORD *)(v7 + 16);
  *(_QWORD *)&v13 = v8[3];
  *((_QWORD *)&v13 + 1) = v8[1];
  v14 = v7;
  v9 = (*(__int64 (__fastcall **)(__int128 *))(*(_QWORD *)(*(_QWORD *)(v6 + 22336) + 8LL) + 8LL))(&v12);
  if ( v9 != 259 )
  {
    IppDereferencePnpEventClientContext(v6);
  }
  return v9;
}

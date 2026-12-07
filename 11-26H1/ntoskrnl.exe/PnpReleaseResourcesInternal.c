/*
 * XREFs of PnpReleaseResourcesInternal
 * Callers:
 *     IopReleaseResources
 *     PnpReallocateResources
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopCallArbiter
 *     IopFindLegacyBusDeviceNode
 *     IopWriteAllocatedResourcesToRegistry
 *     memset_0
 */

__int64 __fastcall PnpReleaseResourcesInternal(_QWORD *a1)
{
  _DWORD *v2; // rdi
  __int64 v3; // r11
  unsigned int v4; // r13d
  int *v5; // r15
  unsigned int v6; // r8d
  int v7; // r12d
  unsigned int v8; // ecx
  _QWORD *LegacyBusDeviceNode; // rbx
  int v10; // eax
  _QWORD *v11; // r9
  _QWORD *v12; // rcx
  __int64 i; // r14
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 *v16; // rcx
  int v17; // edx
  int *j; // rcx
  __int64 v19; // rax
  __int64 v21; // [rsp+30h] [rbp-69h] BYREF
  __int64 *v22; // [rsp+38h] [rbp-61h]
  int v23; // [rsp+40h] [rbp-59h]
  __int64 v24; // [rsp+48h] [rbp-51h]
  __int64 v25; // [rsp+50h] [rbp-49h]
  __int64 v26; // [rsp+58h] [rbp-41h]
  __int64 v27; // [rsp+60h] [rbp-39h]
  __int64 v28; // [rsp+78h] [rbp-21h]
  __int128 v29; // [rsp+90h] [rbp-9h]
  __int128 v30; // [rsp+A0h] [rbp+7h]
  __int128 v31; // [rsp+B0h] [rbp+17h]
  unsigned int v32; // [rsp+100h] [rbp+67h]
  unsigned int v33; // [rsp+108h] [rbp+6Fh]

  memset_0(&v21, 0, 0x60uLL);
  v2 = (_DWORD *)a1[52];
  v3 = 0LL;
  v22 = &v21;
  v23 = 0;
  v21 = (__int64)&v21;
  v25 = a1[4];
  v24 = 0LL;
  v26 = 4LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( (v2 || (v2 = (_DWORD *)a1[68]) != 0LL) && (v4 = *v2) != 0 )
  {
    v5 = v2 + 1;
  }
  else
  {
    v4 = 1;
    v2 = 0LL;
    v5 = 0LL;
  }
  v6 = 0;
  v33 = 0;
  do
  {
    if ( v2 )
    {
      v7 = *v5;
      v8 = v5[1];
      if ( *v5 == -1 )
      {
        v7 = 1;
      }
    }
    else
    {
      v7 = 1;
      v8 = v3;
    }
    v32 = v8;
    if ( a1 == IopRootDeviceNode )
    {
      LegacyBusDeviceNode = a1;
    }
    else
    {
      LegacyBusDeviceNode = (_QWORD *)a1[2];
    }
    v10 = 1;
    if ( LegacyBusDeviceNode )
    {
      do
      {
        if ( LegacyBusDeviceNode == IopRootDeviceNode && v10 )
        {
          LegacyBusDeviceNode = IopFindLegacyBusDeviceNode(v7, v8);
          if ( LegacyBusDeviceNode == v11 && !v7 )
          {
            LegacyBusDeviceNode = IopFindLegacyBusDeviceNode(1, 0);
          }
          v10 = v3;
        }
        v12 = LegacyBusDeviceNode + 61;
        for ( i = LegacyBusDeviceNode[61]; (_QWORD *)i != v12; i = *(_QWORD *)i )
        {
          if ( *(_QWORD *)(i + 24) != v3 )
          {
            v21 = i + 40;
            v22 = (__int64 *)(i + 40);
            *(_QWORD *)(i + 40) = &v21;
            *(_QWORD *)(i + 48) = &v21;
            IopCallArbiter(i, 0LL, (__int128 *)(i + 40));
            v14 = *(_QWORD *)(i + 24);
            v30 = 0LL;
            v31 = 0LL;
            v29 = 0LL;
            guard_dispatch_icall_no_overrides(*(_QWORD *)(v14 + 8), 2LL);
            v15 = v21;
            if ( *(__int64 **)(v21 + 8) != &v21 || (v16 = v22, (__int64 *)*v22 != &v21) )
            {
              __fastfail(3u);
            }
            *v22 = v21;
            v3 = 0LL;
            *(_QWORD *)(v15 + 8) = v16;
            v10 = 0;
            v22 = &v21;
            v21 = (__int64)&v21;
            v12 = LegacyBusDeviceNode + 61;
          }
        }
        LegacyBusDeviceNode = (_QWORD *)LegacyBusDeviceNode[2];
        v8 = v32;
      }
      while ( LegacyBusDeviceNode );
      v6 = v33;
    }
    if ( v4 > 1 )
    {
      v17 = v5[3];
      for ( j = v5 + 4; v17; --v17 )
      {
        v19 = (unsigned int)v3;
        if ( *(_BYTE *)j == 5 )
        {
          v19 = (unsigned int)j[1];
        }
        j = (int *)((char *)j + v19 + 20);
      }
      v5 = j;
    }
    v33 = ++v6;
  }
  while ( v6 < v4 );
  return IopWriteAllocatedResourcesToRegistry((__int64)a1, 0LL, 0);
}

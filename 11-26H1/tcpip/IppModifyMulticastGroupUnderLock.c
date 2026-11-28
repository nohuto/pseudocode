/*
 * XREFs of IppModifyMulticastGroupUnderLock @ 0x14002003C
 * Callers:
 *     IppCreateMulticastSessionStateComplete @ 0x14001FD9C (IppCreateMulticastSessionStateComplete.c)
 *     IppModifyMulticastGroup @ 0x14001FF88 (IppModifyMulticastGroup.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x140129390 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x140129FE0 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 * Callees:
 *     IppResetMulticastTimer @ 0x14001E2D8 (IppResetMulticastTimer.c)
 *     IppAddSourcesToMulticastGroup @ 0x1400202BC (IppAddSourcesToMulticastGroup.c)
 *     IppRemoveSourcesFromMulticastGroup @ 0x1400203AC (IppRemoveSourcesFromMulticastGroup.c)
 *     IppCleanSourceListOfMulticastGroup @ 0x140020460 (IppCleanSourceListOfMulticastGroup.c)
 *     IppMulticastTraceInfo @ 0x1400204E0 (IppMulticastTraceInfo.c)
 *     IppCancelMulticastTimer @ 0x140087D74 (IppCancelMulticastTimer.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppModifyMulticastGroupUnderLock(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // rdi
  _QWORD **v9; // rsi
  __int64 v13; // rax
  __int64 result; // rax
  char v15; // r15
  _QWORD *v16; // r14
  int v17; // ecx
  int v18; // eax
  bool v19; // zf
  char v20; // r12
  _QWORD *v21; // rcx
  __int64 v22; // rdx
  char v23; // al
  int v24; // ecx
  __int64 v25; // rcx
  _QWORD *v26; // r8
  char v27; // al
  __int64 v28; // rax
  unsigned int v29; // eax
  char v30; // [rsp+70h] [rbp+8h]

  v8 = *(_QWORD *)(a1 + 8);
  v9 = (_QWORD **)(a1 + 16);
  v13 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
  if ( *(_DWORD *)(v13 + 19696) != 2 || !(*(unsigned __int8 (__fastcall **)(_QWORD))(v13 + 280))(**v9) )
  {
    IppMulticastTraceInfo(6LL, v8, **v9);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 120) || (v30 = 0, *(_QWORD *)(a1 + 104) != a1 + 104) )
    v30 = 1;
  result = IppAddSourcesToMulticastGroup(a1, a5, a6, a7, a8);
  if ( (int)result >= 0 )
  {
    v15 = 0;
    v16 = (_QWORD *)(a1 + 104);
    if ( a2 != a5 )
    {
      v17 = *(_DWORD *)(a1 + 120);
      if ( a2 == 1 )
      {
        v18 = v17 - 1;
        v19 = v17 == 1;
      }
      else
      {
        v18 = v17 + 1;
        v19 = v17 == 0;
      }
      *(_DWORD *)(a1 + 120) = v18;
      if ( v19 && *(_DWORD *)(v8 + 752) == 3 )
      {
        v25 = *(_QWORD *)(a1 + 8);
        v15 = 1;
        *(_DWORD *)(a1 + 124) = *(_DWORD *)(v25 + 768);
        *(_DWORD *)(a1 + 128) = *(_DWORD *)(v25 + 768);
      }
    }
    v20 = v15;
    IppRemoveSourcesFromMulticastGroup(a1, a2, a3, a4, 0LL, v15);
    v21 = (_QWORD *)*v16;
    v22 = *(unsigned int *)(a1 + 120);
    if ( (_QWORD *)*v16 == v16 )
    {
LABEL_11:
      if ( !v20 )
        IppCleanSourceListOfMulticastGroup(a1, v22);
      if ( *(_DWORD *)(a1 + 120) || (v23 = 0, (_QWORD *)*v16 != v16) )
        v23 = 1;
      v24 = *(_DWORD *)(v8 + 752);
      if ( v24 != 3 && v30 != v23 )
      {
        if ( v23 )
        {
          *(_BYTE *)(a1 + 124) = 1;
          *(_DWORD *)(a1 + 128) = *(_DWORD *)(v8 + 768) - 1;
          goto LABEL_17;
        }
        if ( v24 == 2 && *(_DWORD *)(a1 + 132) )
        {
          *(_BYTE *)(a1 + 124) = 1;
          *(_DWORD *)(a1 + 128) = 0;
LABEL_17:
          if ( (*(_BYTE *)(v8 + 392) & 1) == 0 )
          {
            IppMulticastTraceInfo(5LL, v8, **v9);
            IppResetMulticastTimer(*(_QWORD *)(v8 + 720), a1 + 136, a1, 0, 0, 0);
          }
          return 0LL;
        }
        *(_BYTE *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 128) = 0;
        IppCancelMulticastTimer(*(_QWORD *)(v8 + 720), a1 + 136, a1);
      }
      if ( v15 )
        goto LABEL_17;
      return 0LL;
    }
    while ( 1 )
    {
      v26 = (_QWORD *)*v21;
      if ( *((_DWORD *)v21 + 4) || *((_DWORD *)v21 + 5) != *(_DWORD *)(a1 + 120) )
      {
        if ( (_DWORD)v22 )
        {
LABEL_41:
          v27 = 0;
          goto LABEL_43;
        }
      }
      else if ( !(_DWORD)v22 )
      {
        goto LABEL_41;
      }
      v27 = 1;
LABEL_43:
      if ( v27 != *((_BYTE *)v21 + 29) )
      {
        *((_BYTE *)v21 + 29) = v27;
        v28 = *(_QWORD *)(a1 + 8);
        if ( *(_DWORD *)(v28 + 752) == 3 )
        {
          v29 = *(_DWORD *)(v28 + 768);
          if ( *(_DWORD *)(a1 + 124) < v29 )
          {
            *((_DWORD *)v21 + 6) = v29;
            v15 = 1;
            *(_DWORD *)(a1 + 128) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 768LL);
          }
        }
      }
      v21 = v26;
      if ( v26 == v16 )
        goto LABEL_11;
    }
  }
  return result;
}

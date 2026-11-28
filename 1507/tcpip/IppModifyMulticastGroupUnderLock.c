/*
 * XREFs of IppModifyMulticastGroupUnderLock @ 0x1C00848C4
 * Callers:
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C0080350 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C0083110 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 *     IppModifyMulticastGroup @ 0x1C0084814 (IppModifyMulticastGroup.c)
 * Callees:
 *     IppResetMulticastTimer @ 0x1C0056A34 (IppResetMulticastTimer.c)
 *     IppRemoveSourcesFromMulticastGroup @ 0x1C0084AF8 (IppRemoveSourcesFromMulticastGroup.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C0084B5C (IppAddSourcesToMulticastGroup.c)
 *     IppMulticastTrace @ 0x1C0084BBC (IppMulticastTrace.c)
 *     IppCancelMulticastTimer @ 0x1C008ADEC (IppCancelMulticastTimer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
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
  __int64 v8; // r14
  char v9; // r12
  __int64 v14; // r13
  __int64 result; // rax
  bool v16; // zf
  __int64 v17; // rcx
  char v18; // r15
  __int64 **v19; // rsi
  __int64 **v20; // rcx
  char v21; // al
  int v22; // ecx
  __int64 *v23; // rcx
  _BOOL8 v24; // r8
  __int64 **v25; // rdx
  char v26; // al
  __int64 v27; // rax
  unsigned int v28; // eax
  __int64 v29; // rdi
  __int64 **v30; // rax
  char v31; // [rsp+60h] [rbp+8h]

  v8 = *(_QWORD *)(a1 + 8);
  v9 = 0;
  v14 = *(_QWORD *)(*(_QWORD *)v8 + 120LL);
  if ( *(_DWORD *)(v14 + 17460) != 2 || !(*(unsigned __int8 (__fastcall **)(_QWORD))(v14 + 280))(**(_QWORD **)(a1 + 16)) )
  {
    IppMulticastTrace(5LL, "Not modifying group state", v14, a1);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 120) || (v31 = 0, *(_QWORD *)(a1 + 104) != a1 + 104) )
    v31 = 1;
  result = IppAddSourcesToMulticastGroup(a1, a5, a6, a7, a8);
  if ( (int)result >= 0 )
  {
    if ( a2 != a5 )
    {
      if ( a2 == 1 )
        v16 = (*(_DWORD *)(a1 + 120))-- == 1;
      else
        v16 = ++*(_DWORD *)(a1 + 120) == 1;
      if ( v16 && *(_DWORD *)(v8 + 744) == 3 )
      {
        v17 = *(_QWORD *)(a1 + 8);
        v9 = 1;
        *(_DWORD *)(a1 + 124) = *(_DWORD *)(v17 + 760);
        *(_DWORD *)(a1 + 128) = *(_DWORD *)(v17 + 760);
      }
    }
    v18 = v9;
    IppRemoveSourcesFromMulticastGroup(a1, a2, a3, a4, 0LL, v9);
    v19 = (__int64 **)(a1 + 104);
    v20 = *(__int64 ***)(a1 + 104);
    if ( v20 == (__int64 **)(a1 + 104) )
    {
LABEL_13:
      if ( !v18 )
      {
        v23 = *v19;
        if ( *v19 != (__int64 *)v19 )
        {
          do
          {
            v29 = *v23;
            if ( !*((_DWORD *)v23 + 4) && !*((_DWORD *)v23 + 5) && !*((_DWORD *)v23 + 6) && !*((_BYTE *)v23 + 28) )
            {
              v30 = (__int64 **)v23[1];
              if ( *(__int64 **)(v29 + 8) != v23 || *v30 != v23 )
                __fastfail(3u);
              *v30 = (__int64 *)v29;
              *(_QWORD *)(v29 + 8) = v30;
              ExFreePoolWithTag(v23, 0);
            }
            v23 = (__int64 *)v29;
          }
          while ( (__int64 **)v29 != v19 );
        }
      }
      if ( *(_DWORD *)(a1 + 120) || (v21 = 0, *v19 != (__int64 *)v19) )
        v21 = 1;
      v22 = *(_DWORD *)(v8 + 744);
      if ( v22 != 3 && v31 != v21 )
      {
        if ( v21 )
        {
          *(_BYTE *)(a1 + 124) = 1;
          *(_DWORD *)(a1 + 128) = *(_DWORD *)(v8 + 760) - 1;
          goto LABEL_18;
        }
        if ( v22 == 2 && *(_DWORD *)(a1 + 132) )
        {
          *(_BYTE *)(a1 + 124) = 1;
          *(_DWORD *)(a1 + 128) = 0;
LABEL_18:
          if ( (*(_BYTE *)(v8 + 392) & 1) == 0 )
          {
            IppMulticastTrace(4LL, "State of multicast group changed: Scheduling timer to send a report", v14, a1);
            IppResetMulticastTimer(*(_QWORD *)(v8 + 712), a1 + 136, a1, 0LL, 0, 0);
          }
          return 0LL;
        }
        *(_BYTE *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 128) = 0;
        IppCancelMulticastTimer(*(_QWORD *)(v8 + 712), a1 + 136, a1);
      }
      if ( v9 == 1 )
        goto LABEL_18;
      return 0LL;
    }
    v24 = *(_DWORD *)(a1 + 120) != 0;
    while ( 1 )
    {
      v25 = (__int64 **)*v20;
      if ( *((_DWORD *)v20 + 4) || *((_DWORD *)v20 + 5) != *(_DWORD *)(a1 + 120) )
      {
        if ( !v24 )
        {
LABEL_38:
          v26 = 1;
          goto LABEL_39;
        }
      }
      else if ( v24 )
      {
        goto LABEL_38;
      }
      v26 = 0;
LABEL_39:
      if ( v26 != *((_BYTE *)v20 + 29) )
      {
        *((_BYTE *)v20 + 29) = v26;
        v27 = *(_QWORD *)(a1 + 8);
        if ( *(_DWORD *)(v27 + 744) == 3 )
        {
          v28 = *(_DWORD *)(v27 + 760);
          if ( *(_DWORD *)(a1 + 124) < v28 )
          {
            *((_DWORD *)v20 + 6) = v28;
            v9 = 1;
            *(_DWORD *)(a1 + 128) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 760LL);
          }
        }
      }
      v20 = v25;
      if ( v25 == v19 )
        goto LABEL_13;
    }
  }
  return result;
}

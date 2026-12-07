/*
 * XREFs of PfpPrefetchRequestPerform
 * Callers:
 *     PfpPrefetchRequest
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 *     memset_0
 *     PfpCheckPrefetchAbort
 *     PfpOpenHandleClose
 *     PfpPrefetchFiles
 *     PfpPrefetchFilesTrickle
 *     PfpPrefetchPrivatePages
 *     PfpPrefetchRequestPatchOffsets
 *     PfpPrefetchSharedCleanup
 *     PfpPrefetchSharedDeref
 *     PfpPrefetchSharedInitialize
 *     PfpPrefetchSharedStart
 *     PfpPrefetchVolumesCleanup
 *     PfpScenCtxPrefetchAbortSet
 *     PfpVolumeOpenAndVerify
 *     PfpVolumePrefetchMetadata
 */

__int64 __fastcall PfpPrefetchRequestPerform(__int64 a1)
{
  char PreviousMode; // r12
  volatile signed __int64 *Pool2; // rax
  int v4; // ebx
  int v5; // r15d
  unsigned int v6; // eax
  unsigned int v7; // ebx
  _OWORD *v8; // rax
  unsigned int i; // edx
  _OWORD *v10; // rax
  __int64 v11; // rcx
  _OWORD *v12; // rax
  bool v13; // cf
  __int64 v15; // rdx
  unsigned int m; // edi
  _QWORD *v17; // rcx
  unsigned int k; // r14d
  int v19; // eax
  int v20; // eax
  int v21; // eax
  unsigned int j; // edx
  char *v23; // rax
  __int64 v24; // rcx
  int v25; // eax
  _KEVENT *p_Event; // r8
  _KEVENT Event; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  PVOID v29; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD *v30; // [rsp+60h] [rbp-A0h]
  PVOID P; // [rsp+68h] [rbp-98h]
  unsigned int v32; // [rsp+70h] [rbp-90h]
  volatile signed __int64 *v33; // [rsp+78h] [rbp-88h]

  memset(&Event, 0, sizeof(Event));
  memset_0(&v29, 0, 0xD8uLL);
  v28 = a1;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  KeGetCurrentThread()->PreviousMode = 0;
  Pool2 = (volatile signed __int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'CSfP');
  v33 = Pool2;
  if ( !Pool2 )
  {
    v4 = -1073741670;
    goto LABEL_13;
  }
  PfpPrefetchSharedInitialize((__int64)Pool2);
  *((_QWORD *)v33 + 3) = &v28;
  if ( (*(_DWORD *)(v28 + 80) & 4) != 0 )
  {
    *((_DWORD *)v33 + 15) = 60000;
    *((_DWORD *)v33 + 14) = 150;
  }
  else
  {
    *((_DWORD *)v33 + 15) = 250;
    *((_DWORD *)v33 + 14) = 15;
  }
  v4 = PfpPrefetchSharedStart((__int64)v33);
  if ( v4 >= 0 )
  {
    v5 = *(unsigned __int8 *)(v28 + 81);
    if ( (_BYTE)v5 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_140F14668 + 2, 1u);
      p_Event = &Event;
      if ( *(_QWORD *)(v28 + 72) )
      {
        p_Event = *(_KEVENT **)(v28 + 72);
      }
      v4 = PfpScenCtxPrefetchAbortSet((ULONG_PTR)&qword_140E67470, v5, (__int64)p_Event, 0, 0);
      if ( v4 < 0 )
      {
LABEL_56:
        _InterlockedDecrement((_DWORD *)&xmmword_140F14668 + 2);
        PfpScenCtxPrefetchAbortSet((ULONG_PTR)&qword_140E67470, v5, 0LL, 1, 0);
        goto LABEL_13;
      }
      if ( !*(_QWORD *)(v28 + 72) )
      {
        *(_QWORD *)(v28 + 72) = &Event;
      }
    }
    v6 = *(_DWORD *)(a1 + 8) << 6;
    if ( v6 )
    {
      v7 = *(_DWORD *)(a1 + 8) << 6;
      v8 = ExAllocatePool2(POOL_FLAG_PAGED, v6, 'HVfP');
      v30 = v8;
      if ( !v8 )
      {
LABEL_11:
        v4 = -1073741670;
        goto LABEL_12;
      }
      memset_0(v8, 0, v7);
      for ( i = 0; i < *(_DWORD *)(a1 + 8); *(_QWORD *)((char *)v12 + v11 + 56) = 0x200000000LL )
      {
        v10 = v30;
        v11 = i++;
        v11 <<= 6;
        *(_OWORD *)((char *)v30 + v11) = 0LL;
        *(_OWORD *)((char *)v10 + v11 + 16) = 0LL;
        *(_QWORD *)((char *)v10 + v11 + 24) |= 0x200000000uLL;
        v12 = v30;
        *(_QWORD *)((char *)v30 + v11 + 32) = 0LL;
        *(_QWORD *)((char *)v12 + v11 + 40) = 0LL;
        *(_QWORD *)((char *)v12 + v11 + 48) = 0LL;
      }
    }
    v13 = (*(_DWORD *)(v28 + 80) & 4) != 0;
    v32 = v13 ? 16 : 768;
    P = ExAllocatePool2(POOL_FLAG_PAGED, (-(__int64)v13 & 0xFFFFFFFFFFFFE880uLL) + 6160, 'PMfP');
    if ( !P )
    {
      goto LABEL_11;
    }
    if ( (*(_DWORD *)(v28 + 80) & 4) == 0 )
    {
      v21 = *(_DWORD *)(v28 + 12);
      if ( v21 )
      {
        v29 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(32 * v21), 'hFfP');
        if ( !v29 )
        {
          goto LABEL_11;
        }
        for ( j = 0; j < *(_DWORD *)(v28 + 12); *(_QWORD *)&v23[v24 + 24] |= 0x200000000uLL )
        {
          v23 = (char *)v29;
          v24 = j++;
          v24 *= 32LL;
          *(_OWORD *)((char *)v29 + v24) = 0LL;
          *(_OWORD *)&v23[v24 + 16] = 0LL;
        }
      }
    }
    PfpPrefetchRequestPatchOffsets((_DWORD *)a1);
    if ( !*(_WORD *)(a1 + 30) && *(_WORD *)(a1 + 28) )
    {
      *(_WORD *)(a1 + 30) = *(_WORD *)(a1 + 28) - 1;
    }
    if ( *(_DWORD *)(a1 + 20) )
    {
      v20 = PfpPrefetchPrivatePages((__int64)&v28);
      v4 = v20;
      if ( v20 == -1073741248 || v20 == -1073741670 || v20 == -1073741801 )
      {
        goto LABEL_12;
      }
    }
    for ( k = 0; k < *(_DWORD *)(a1 + 8); ++k )
    {
      if ( (int)PfpVolumeOpenAndVerify((__int64)v33, &v30[4 * (unsigned __int64)k], *(_QWORD *)(a1 + 32) + 40LL * k) >= 0 )
      {
        v4 = PfpVolumePrefetchMetadata(&v28, k);
        if ( v4 == -1073741248 )
        {
          goto LABEL_12;
        }
      }
    }
    if ( (*(_DWORD *)(v28 + 80) & 4) != 0 )
    {
      v19 = PfpPrefetchFilesTrickle(&v28);
      v4 = v19;
      if ( v19 == -1073741248 || v19 == -1073741670 )
      {
        goto LABEL_12;
      }
    }
    else
    {
      v25 = PfpPrefetchFiles(&v28, 0);
      v4 = v25;
      if ( v25 == -1073741248 || v25 == -1073741670 || v25 == -1073741801 )
      {
        goto LABEL_12;
      }
      if ( PfpCheckPrefetchAbort(&v28) )
      {
        v4 = -1073741248;
        goto LABEL_12;
      }
      v19 = PfpPrefetchFiles(&v28, 1);
      v4 = v19;
      if ( v19 == -1073741248 || v19 == -1073741670 )
      {
LABEL_12:
        if ( !(_BYTE)v5 )
        {
          goto LABEL_13;
        }
        goto LABEL_56;
      }
    }
    if ( v19 != -1073741801 )
    {
      v4 = 0;
    }
    goto LABEL_12;
  }
LABEL_13:
  if ( v29 )
  {
    v15 = v28;
    for ( m = 0; m < *(_DWORD *)(v15 + 12); ++m )
    {
      v17 = (char *)v29 + 32 * m;
      if ( (v17[3] & 0x400000000LL) != 0 )
      {
        PfpOpenHandleClose(v17, (__int64)v33);
        v15 = v28;
      }
    }
    ExFreePoolWithTag(v29, 0);
  }
  PfpPrefetchVolumesCleanup((__int64)&v28);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v33 )
  {
    PfpPrefetchSharedCleanup((ULONG_PTR)v33);
    PfpPrefetchSharedDeref(v33);
  }
  KeGetCurrentThread()->PreviousMode = PreviousMode;
  return (unsigned int)v4;
}

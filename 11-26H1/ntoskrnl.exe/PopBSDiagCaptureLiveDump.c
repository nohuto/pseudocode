/*
 * XREFs of PopBSDiagCaptureLiveDump
 * Callers:
 *     PopBSDiagButtonWnfCallback
 * Callees:
 *     DbgkWerCaptureLiveKernelDump
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     PopReleaseRwLock
 */

void __fastcall PopBSDiagCaptureLiveDump(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rbx
  unsigned int v3; // ebp
  unsigned int v6; // esi
  unsigned int i; // ecx
  int v8; // edx
  unsigned int v9; // eax
  char *Pool2; // rax
  __int64 v11; // r15
  __int128 v12; // xmm0
  __int64 v13; // r14
  unsigned int v14; // ebp
  char *v15; // r14

  v2 = 0LL;
  *(_DWORD *)(a1 + 288) = PopConsoleDisplayState;
  v3 = 0;
  *(_BYTE *)(a1 + 292) = PopHiberBootForceMonitorOff;
  v6 = 32;
  *(_BYTE *)(a1 + 293) = PopConsoleExternalDisplayConnected;
  *(_BYTE *)(a1 + 294) = PopLidOpened;
  *(_DWORD *)(a1 + 296) = dword_140F11E2C;
  for ( i = 0; i < 0xB; ++i )
  {
    if ( *(_QWORD *)(a1 + 16LL * i + 80) )
    {
      v8 = *(_DWORD *)(a1 + 16LL * i + 88);
      if ( v8 )
      {
        v9 = v6 + 8;
        if ( v6 + 8 < v6 )
        {
          goto LABEL_16;
        }
        v6 += v8 + 8;
        if ( v6 < v9 )
        {
          goto LABEL_16;
        }
        ++v3;
      }
    }
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v6, 'gidP');
  v2 = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 1;
    v11 = 0LL;
    *((_DWORD *)Pool2 + 1) = v6;
    *((_DWORD *)Pool2 + 6) = *(_DWORD *)a2 >> 1;
    v12 = *(_OWORD *)(a2 + 8);
    v13 = v3 + 4LL;
    *((_DWORD *)Pool2 + 7) = v3;
    *(_OWORD *)(Pool2 + 8) = v12;
    v14 = 0;
    v15 = &Pool2[8 * v13];
    do
    {
      if ( *(_QWORD *)(a1 + 16LL * v14 + 80) && *(_DWORD *)(a1 + 16LL * v14 + 88) )
      {
        v2[2 * v11 + 8] = v14;
        v2[2 * v11 + 9] = *(_DWORD *)(a1 + 16LL * v14 + 88);
        memmove(v15, *(const void **)(a1 + 16LL * v14 + 80), *(unsigned int *)(a1 + 16LL * v14 + 88));
        v15 += *(unsigned int *)(a1 + 16LL * v14 + 88);
        v11 = (unsigned int)(v11 + 1);
      }
      ++v14;
    }
    while ( v14 < 0xB );
    PopReleaseRwLock((signed __int64 *)(a1 + 56));
    DbgkWerCaptureLiveKernelDump(
      L"KernelPowerBSD",
      12744,
      (__int64)v2,
      0LL,
      0LL,
      0LL,
      (__int64)v2,
      (__int64)PopBSDiagLiveDumpCallback,
      2);
    goto LABEL_17;
  }
LABEL_16:
  PopReleaseRwLock((signed __int64 *)(a1 + 56));
  if ( !v2 )
  {
    return;
  }
LABEL_17:
  ExFreePoolWithTag(v2, 'gidP');
}

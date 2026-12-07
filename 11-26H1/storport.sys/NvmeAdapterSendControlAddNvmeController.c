/*
 * XREFs of NvmeAdapterSendControlAddNvmeController
 * Callers:
 *     NvmeAdapterConnectControllerInternal
 *     NvmeAdapterCreateAddNvmeController
 * Callees:
 *     McTemplateK0qjzqsdqs_EtwWriteTransfer
 *     NvmeAdapterInitializeControllerQueue
 *     NvmeCallMiniportAdapterControlSafe
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeAdapterSendControlAddNvmeController(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // r15
  char *Pool; // rax
  char *v5; // rdi
  int v6; // ebp
  unsigned __int16 v7; // si
  __int64 v8; // rdx
  int v9; // edx
  unsigned __int16 v10; // cx
  unsigned __int16 v11; // ax
  int v12; // ecx
  unsigned int v13; // eax
  ULONG ActiveProcessorCount; // eax
  unsigned __int16 v15; // ax
  unsigned int v16; // ecx
  unsigned int v17; // edx
  unsigned int v18; // eax
  unsigned int v19; // eax

  v1 = *(_QWORD *)(a1 + 128);
  v2 = *(_QWORD *)(a1 + 96);
  Pool = (char *)RaidAllocatePool(POOL_FLAG_PAGED, 0xA6uLL, 0x464E6152u, *(void **)(v1 + 8));
  v5 = Pool;
  if ( Pool )
  {
    *(_DWORD *)Pool = 10878977;
    *((_DWORD *)Pool + 2) = 3;
    *((_DWORD *)Pool + 3) = 65688;
    *((_WORD *)Pool + 8) = 152;
    v7 = 32;
    *(_QWORD *)(Pool + 22) = *(_QWORD *)(v2 + 48);
    *(_QWORD *)(Pool + 30) = a1;
    *((_WORD *)Pool + 23) = *(_WORD *)(a1 + 4);
    *(_DWORD *)(Pool + 54) = *(_DWORD *)(a1 + 32);
    *((_WORD *)Pool + 24) = 32;
    if ( *(_DWORD *)(a1 + 572) == 1 )
    {
      *(_DWORD *)(Pool + 50) = 65538;
    }
    *(_OWORD *)(Pool + 66) = *(_OWORD *)(a1 + 760);
    *(_OWORD *)(Pool + 82) = *(_OWORD *)(a1 + 776);
    v6 = NvmeCallMiniportAdapterControlSafe(v1 + 168, 0x1Cu, (__int64)Pool);
    if ( v6 < 0 )
    {
      if ( (byte_1401784BA & 4) != 0 )
      {
        McTemplateK0qjzqsdqs_EtwWriteTransfer(
          v2 + 60,
          v8,
          v1 + 1048,
          *(_DWORD *)(v1 + 56),
          v1 + 1048,
          *(const wchar_t **)(v1 + 1032),
          3,
          (const char *)(v2 + 60),
          v6,
          *(_DWORD *)(v5 + 98),
          v5 + 102);
      }
    }
    else
    {
      v9 = *(_DWORD *)(a1 + 572);
      *(_QWORD *)(a1 + 560) = *(_QWORD *)(v5 + 38);
      v10 = *(_WORD *)(v2 + 6);
      if ( !v10 )
      {
        v10 = 64;
        if ( v9 != 1 )
        {
          v10 = 32;
        }
      }
      *(_WORD *)(a1 + 6) = v10;
      v11 = *((_WORD *)v5 + 24);
      if ( v11 )
      {
        if ( v11 >= v10 )
        {
          v11 = v10;
        }
        *(_WORD *)(a1 + 6) = v11;
      }
      if ( v9 == 1 )
      {
        v12 = 1024;
        *(_DWORD *)(a1 + 8) = 1024;
        v13 = *((unsigned __int16 *)v5 + 25);
        if ( (_WORD)v13 )
        {
          if ( v13 < 0x400 )
          {
            v12 = *((unsigned __int16 *)v5 + 25);
          }
          *(_DWORD *)(a1 + 8) = v12;
        }
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        if ( ActiveProcessorCount < 0x20 )
        {
          v7 = ActiveProcessorCount;
        }
        *(_WORD *)(a1 + 20) = v7;
        v15 = *((_WORD *)v5 + 26);
        if ( v15 )
        {
          if ( v7 >= v15 )
          {
            v7 = *((_WORD *)v5 + 26);
          }
          *(_WORD *)(a1 + 20) = v7;
        }
      }
      *(_DWORD *)(a1 + 1076) = 0;
      if ( (*(_DWORD *)(v5 + 18) & 1) != 0 )
      {
        v16 = *(_DWORD *)(*(_QWORD *)(v1 + 608) + 160LL);
        if ( v16 == -1 )
        {
          v16 = NvmeKeepAliveTimeoutDefaultMillisecs;
        }
        *(_DWORD *)(a1 + 1076) = v16;
        v17 = v16;
        v18 = *(_DWORD *)(v5 + 58);
        if ( v18 && v16 < v18 )
        {
          *(_DWORD *)(a1 + 1076) = v18;
          v17 = v18;
        }
        v19 = *(_DWORD *)(v5 + 62);
        if ( v19 && v17 > v19 )
        {
          *(_DWORD *)(a1 + 1076) = v19;
        }
      }
    }
    ExFreePoolWithTag(v5, 'FNaR');
    if ( v6 >= 0 )
    {
      NvmeAdapterInitializeControllerQueue(a1, 0, 0);
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v6;
}

/*
 * XREFs of Fl8pPCFSerializedControlUnderLock @ 0x1401AA6FC
 * Callers:
 *     Fl8pPCFControlInterface @ 0x1401AA680 (Fl8pPCFControlInterface.c)
 * Callees:
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1401393C4 (Fl8pPCFUpdateIpv4AddressTriggeredFilters.c)
 *     Fl8pPCFClearAllFilters @ 0x1401AA620 (Fl8pPCFClearAllFilters.c)
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x1401AAA3C (Fl8pPCFUpdateUDPMulticastTriggeredFilters.c)
 */

void __fastcall Fl8pPCFSerializedControlUnderLock(__int64 a1, int a2, struct _LOCK_STATE_EX *a3)
{
  unsigned int v6; // ecx
  int v7; // edi
  int v8; // edi
  int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // ecx
  int v16; // eax

  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), 1u) )
  {
    v6 = *(_DWORD *)(a1 + 976) | 8;
    for ( *(_DWORD *)(a1 + 976) = v6; a2; *(_DWORD *)(a1 + 976) = v6 )
    {
      v7 = a2 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 2;
          if ( v9 )
          {
            if ( v9 != 4 )
              goto LABEL_19;
            *(_DWORD *)(a1 + 976) = v6 | 4;
            FlpInterfaceReleaseReadLock(a1, a3);
            Fl8pPCFClearAllFilters(a1, v10, v11);
            ExFreePoolWithTag(*(PVOID *)(a1 + 984), 0);
            goto LABEL_18;
          }
          v12 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 640LL);
          if ( ((v6 & 2) != 0) == (_BYTE)v12 )
            goto LABEL_19;
          *(_DWORD *)(a1 + 976) = v6 ^ (v6 ^ (2 * v12)) & 2;
          FlpInterfaceReleaseReadLock(a1, a3);
          if ( (*(_DWORD *)(a1 + 976) & 2) == 0 )
          {
            Fl8pPCFClearAllFilters(a1, v13, v14);
            goto LABEL_18;
          }
          if ( *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL) == 2 )
            Fl8pPCFUpdateIpv4AddressTriggeredFilters(a1);
        }
        else
        {
          if ( (v6 & 2) == 0 )
            goto LABEL_19;
          FlpInterfaceReleaseReadLock(a1, a3);
        }
        Fl8pPCFUpdateUDPMulticastTriggeredFilters(a1);
      }
      else
      {
        if ( (v6 & 2) == 0 )
          goto LABEL_19;
        FlpInterfaceReleaseReadLock(a1, a3);
        Fl8pPCFUpdateIpv4AddressTriggeredFilters(a1);
      }
LABEL_18:
      FlpInterfaceAcquireWriteLock(a1, a3);
LABEL_19:
      v15 = *(_DWORD *)(a1 + 976);
      if ( (v15 & 0x80u) == 0 )
      {
        if ( (v15 & 0x40) == 0 )
        {
          if ( (v15 & 0x10) != 0 )
          {
            a2 = 1;
            v16 = *(_DWORD *)(a1 + 976) & 0xE0;
          }
          else if ( (v15 & 0x20) != 0 )
          {
            a2 = 2;
            v16 = *(_DWORD *)(a1 + 976) & 0xD0;
          }
          else
          {
            a2 = 0;
            v16 = *(_DWORD *)(a1 + 976) & 0xF0;
          }
          goto LABEL_29;
        }
        a2 = 4;
      }
      else
      {
        a2 = 8;
      }
      v16 = 0;
LABEL_29:
      v6 = v16 | v15 & 0xFFFFFF0F;
    }
    *(_DWORD *)(a1 + 976) = v6 & 0xFFFFFFF7;
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), 1u);
  }
}

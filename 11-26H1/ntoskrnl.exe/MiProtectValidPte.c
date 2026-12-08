/*
 * XREFs of MiProtectValidPte
 * Callers:
 *     MiProtectPrivateMemory
 * Callees:
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiLockWorkingSetShared
 *     MiMakeProtoPrivate
 *     MiMakeVaRangeNoAccess
 *     MiProtectFlushPayload
 *     MiRevertValidPte
 *     MiRotatedToFrameBuffer
 *     MiUpdatePfnProtection
 */

__int64 __fastcall MiProtectValidPte(__int64 a1, unsigned __int64 *a2, unsigned __int64 a3)
{
  unsigned int updated; // ebp
  __int64 *ProcessorFlushList; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx
  int ProtoPrivate; // eax
  _KPROCESS *v13; // rcx

  updated = *(_DWORD *)(a1 + 28);
  if ( !*(_QWORD *)(a1 + 72) )
  {
    ProcessorFlushList = MiGetProcessorFlushList();
    v8 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 80) = ProcessorFlushList;
    *(_QWORD *)(a1 + 72) = ProcessorFlushList;
    MiInitializeTbFlushList((__int64)ProcessorFlushList, v8, *((_DWORD *)ProcessorFlushList + 3), 0, 32);
  }
  v9 = (a3 >> 12) & 0xFFFFFFFFFFLL;
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 48LL) & 0x1C) == 0x10 && MiRotatedToFrameBuffer((unsigned __int64)a2) )
  {
    goto LABEL_7;
  }
  v10 = 48 * v9 - 0x220000000000LL;
  if ( *(__int64 *)(v10 + 40) < 0 )
  {
    MiProtectFlushPayload((_QWORD *)a1);
    ProtoPrivate = MiMakeProtoPrivate(*(_QWORD *)(a1 + 8), *(_BYTE *)(a1 + 16), a2);
    if ( ProtoPrivate )
    {
      if ( ProtoPrivate == 1 )
      {
        --*(_QWORD *)(a1 + 88);
      }
      else
      {
        v13 = *(_KPROCESS **)(a1 + 8);
        *(_QWORD *)(a1 + 56) = 0LL;
        MiLockWorkingSetShared(v13);
      }
    }
  }
  else
  {
    if ( !*(_BYTE *)(a1 + 18) )
    {
      updated = MiUpdatePfnProtection(*(_QWORD *)a1, v10, updated);
LABEL_7:
      MiRevertValidPte(*(_QWORD *)a1, (unsigned __int64)a2, updated, v9, *(_QWORD *)(a1 + 72));
      return 1LL;
    }
    if ( (unsigned int)MiMakeVaRangeNoAccess(a1, (unsigned __int64)a2) )
    {
      return 1LL;
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 72) + 20LL) |= 1u;
  }
  return 0LL;
}

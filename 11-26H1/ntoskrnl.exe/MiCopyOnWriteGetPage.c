/*
 * XREFs of MiCopyOnWriteGetPage
 * Callers:
 *     MiCopyOnWrite
 * Callees:
 *     MiAssignDefaultChannel
 *     MiGetPage
 *     MiGetSlabPage
 */

__int64 __fastcall MiCopyOnWriteGetPage(__int64 a1, __int64 *a2)
{
  int v4; // r9d
  __int64 v5; // r10
  int v6; // edi
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int IdealGlobalNode; // r9d
  unsigned __int8 v9; // al
  char v10; // r9
  __int64 v11; // r10
  __int64 v12; // r11
  int v13; // edx
  unsigned int v14; // edi
  struct _KTHREAD *v15; // rcx
  __int64 result; // rax

  v4 = *(_DWORD *)(a1 + 48);
  v5 = *(_QWORD *)(a1 + 72);
  v6 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 32LL) >> 22;
  if ( v4 )
  {
    IdealGlobalNode = v4 - 1;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    if ( v5 && (*(_DWORD *)(v5 + 184) & 0xF) == 0 && CurrentThread->ApcStateIndex == 1 )
    {
      IdealGlobalNode = CurrentThread->ApcState.Process->IdealGlobalNode;
    }
    else
    {
      IdealGlobalNode = *(_DWORD *)(KiProcessorBlock[CurrentThread->IdealProcessor] + 34772);
    }
  }
  v9 = MiAssignDefaultChannel(IdealGlobalNode);
  if ( !v11 || (*(_DWORD *)(v11 + 184) & 0xF) != 0 )
  {
    v11 = v12 + 34768;
  }
  v13 = ((2 * (v10 & 0x3F | 0x380)) | v9 & 1) << 8;
  v14 = v13 ^ ((v6 << 18) ^ v13) & 0xC0000 | (unsigned __int8)_InterlockedExchangeAdd(
                                                                (volatile signed __int32 *)v11,
                                                                1u);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 184LL) & 0xF) != 0 )
  {
    return MiGetPage(*(_QWORD *)(a1 + 96), v14, 1LL);
  }
  v15 = KeGetCurrentThread();
  if ( (v15[1].SavedApcStateFill[15] == 0xFF || (BYTE2(v15[1].Queue) & 1) != 0)
    && BYTE6(v15->ApcState.Process[3].PerProcessorCycleTimes) == 0xFF )
  {
    return MiGetPage(*(_QWORD *)(a1 + 96), v14, 1LL);
  }
  result = MiGetSlabPage(*(_QWORD *)(a1 + 96), 8, v14, 16, a2, 0);
  if ( result == -1 && !*a2 )
  {
    return MiGetPage(*(_QWORD *)(a1 + 96), v14, 1LL);
  }
  return result;
}

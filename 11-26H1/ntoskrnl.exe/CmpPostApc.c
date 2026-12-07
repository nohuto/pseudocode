/*
 * XREFs of CmpPostApc
 * Callers:
 *     <none>
 * Callees:
 *     CmpFreePostBlock
 *     CmpFreeSubordinatePost
 *     DbgPrint
 *     ExRaiseDatatypeMisalignment
 *     Feature_1844155707__private_IsEnabledDeviceUsageNoInline
 *     KeSetEvent
 *     ObfDereferenceObject
 *     RtlCopyToUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall CmpPostApc(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  _QWORD *v6; // rdi
  _QWORD *v7; // rdx
  _KPROCESS *Process; // rcx
  __int16 v9; // ax
  char v10; // al
  char v11; // cl
  unsigned int v12; // edx
  _QWORD *v13; // r9
  _QWORD *v14; // rdx
  _QWORD *v15; // rdx
  _KEVENT *v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // r8
  __int64 result; // rax
  __int128 Source; // [rsp+48h] [rbp-20h] BYREF

  v6 = *(_QWORD **)a5;
  v7 = *(_QWORD **)(*(_QWORD *)a5 + 64LL);
  if ( (_QWORD *)v7[13] == v7 + 13 )
  {
    DbgPrint("IoStatusBlock pointing onto itself AsyncUser = %p\n", v7);
    if ( (_BYTE)KdDebuggerEnabled )
    {
      if ( !(_BYTE)KdDebuggerNotPresent )
      {
        __debugbreak();
      }
    }
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( !Process[1].ReadyTime
    || ((v9 = WORD2(Process[3].PerProcessorCycleTimes), v9 == 332) || v9 == 452
      ? (v11 = 1, v10 = 1)
      : (v10 = 0, v11 = 1),
        !v10) )
  {
    v11 = 0;
  }
  v12 = *a4;
  v13 = *(_QWORD **)(v6[8] + 104LL);
  if ( v11 )
  {
    if ( ((unsigned __int8)v13 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlWriteULong64ToUser(v13, v12);
  }
  else
  {
    Source = v12;
    if ( ((unsigned __int8)v13 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyToUser(v13, &Source, 0x10uLL);
  }
  v14 = (_QWORD *)v6[8];
  if ( (_QWORD *)v14[13] == v14 + 13 )
  {
    DbgPrint("IoStatusBlock pointing onto itself AsyncUser = %p\n", v14);
    if ( (_BYTE)KdDebuggerEnabled )
    {
      if ( !(_BYTE)KdDebuggerNotPresent )
      {
        __debugbreak();
      }
    }
  }
  *(_QWORD *)a4 = *(_QWORD *)(v6[8] + 104LL);
  v15 = (_QWORD *)v6[8];
  if ( (_QWORD *)v15[13] == v15 + 13 )
  {
    DbgPrint("IoStatusBlock pointing onto itself AsyncUser = %p\n", v15);
    if ( (_BYTE)KdDebuggerEnabled )
    {
      if ( !(_BYTE)KdDebuggerNotPresent )
      {
        __debugbreak();
      }
    }
  }
  v16 = *(_KEVENT **)(v6[8] + 8LL);
  if ( v16 )
  {
    KeSetEvent(v16, 0, 0);
    ObfDereferenceObject(*(PVOID *)(v6[8] + 8LL));
  }
  v17 = v6[2];
  if ( *(_QWORD **)(v17 + 8) != v6 + 2 || (v18 = (_QWORD *)v6[3], (_QWORD *)*v18 != v6 + 2) )
  {
    __fastfail(3u);
  }
  *v18 = v17;
  *(_QWORD *)(v17 + 8) = v18;
  CmpFreeSubordinatePost((__int64)v6);
  CmpFreePostBlock(v6);
  result = Feature_1844155707__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    *(_QWORD *)a5 = 0LL;
  }
  return result;
}

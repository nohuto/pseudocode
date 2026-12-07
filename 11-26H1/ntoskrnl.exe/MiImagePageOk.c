/*
 * XREFs of MiImagePageOk
 * Callers:
 *     MiHandleTransitionFault
 *     MiResolveProtoPteFault
 *     MiSoftFaultMappedView
 *     MiWaitForCollidedFaultComplete
 * Callees:
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiUnlockVadTree
 */

_BOOL8 __fastcall MiImagePageOk(unsigned __int64 a1, __int64 a2, __int64 a3, struct _LIST_ENTRY *a4)
{
  struct _LIST_ENTRY *Address; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // rax
  _DWORD *v8; // rdi
  unsigned __int64 v9; // rbx
  int Flink; // ecx

  Address = a4;
  if ( *(__int64 *)(a2 + 40) >= 0 || (*(_QWORD *)(a2 + 16) & 0x400LL) == 0 || ((*(_QWORD *)(a2 + 40) >> 60) & 7) == 3 )
  {
    return 1LL;
  }
  v6 = *(_QWORD *)(a2 + 16);
  if ( qword_140E2DB00 && (v6 & 0x10) == 0 )
  {
    v6 &= qword_140E2DB08;
  }
  v7 = (v6 >> 12) & 0x3FFFFFFFFFFLL;
  v8 = v7 ? (_DWORD *)(qword_140E37F50 - 8 + 8 * v7) : 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)v8 + 56LL) & 0x20) == 0 )
  {
    return 1LL;
  }
  v9 = *(_QWORD *)((*(_QWORD *)(*(_QWORD *)v8 + 96LL) & 0xFFFFFFFFFFFFFFF8uLL) + 40);
  if ( !v9 || v9 >> 3 <= 0xFFFFFFFFFFFFFFFLL || (v9 & 3) == 2 )
  {
    return 1LL;
  }
  if ( a1 >= 0xFFFF800000000000uLL )
  {
    if ( (MiFlags & 0x20000) == 0 || (*(_BYTE *)(a2 + 16) & 0x40) == 0 )
    {
      return 1LL;
    }
  }
  else
  {
    if ( a4 )
    {
LABEL_23:
      Flink = (int)Address[3].Flink;
      return (Flink & 0x1C) == 8
          && ((Flink & 0x3E0) == 0x20
           || ((__int64)Address[4].Blink & 8) != 0 && (v9 & 4) == 0
           || (MiFlags & 0x1000) != 0 && (v8[8] & 0x20000) != 0);
    }
    MiLockVadTree(1);
    Address = MiLocateAddress(a1);
    MiUnlockVadTree(1, 0x11u);
  }
  if ( Address )
  {
    goto LABEL_23;
  }
  return 0LL;
}

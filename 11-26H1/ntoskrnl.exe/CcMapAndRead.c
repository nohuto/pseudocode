/*
 * XREFs of CcMapAndRead
 * Callers:
 *     CcMapData
 *     CcPinFileData
 *     CcPrepareMdlWrite
 * Callees:
 *     MmCheckCachedPageStates
 *     RtlRaiseStatus
 */

__int64 __fastcall CcMapAndRead(unsigned int a1, int a2, char a3, __int64 a4)
{
  unsigned __int8 v4; // r12
  NTSTATUS v5; // r11d
  int v6; // ebp
  struct _KTHREAD *CurrentThread; // rsi
  int v9; // edx
  int v10; // eax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r15
  unsigned int v13; // edi
  unsigned int v14; // eax
  int v15; // r14d
  int v16; // eax
  bool v17; // zf
  char v19; // [rsp+60h] [rbp+8h] BYREF
  char v20; // [rsp+70h] [rbp+18h]
  int v21; // [rsp+78h] [rbp+20h]

  v20 = a3;
  v4 = 0;
  v5 = 0;
  v6 = 1;
  CurrentThread = KeGetCurrentThread();
  v9 = 2;
  v19 = 1;
  if ( a3 )
  {
    v9 = 0;
  }
  v10 = BYTE4(CurrentThread[1].Queue);
  v21 = v9;
  v11 = ((a4 & 0xFFF) + (unsigned __int64)a1 + 4095) >> 12;
  v12 = a4 & 0xFFFFFFFFFFFFF000uLL;
  v13 = v10 + 2 * LODWORD(CurrentThread[1].WaitListEntry.Flink);
  while ( (_DWORD)v11 )
  {
    v14 = v11 - 1;
    BYTE4(CurrentThread[1].Queue) = 1;
    if ( (unsigned int)(v11 - 1) > LODWORD(CurrentThread[1].WaitListEntry.Flink) )
    {
      if ( v14 <= 0xF )
      {
        LODWORD(CurrentThread[1].WaitListEntry.Flink) = v14;
      }
      else
      {
        LODWORD(CurrentThread[1].WaitListEntry.Flink) = 15;
      }
    }
    if ( a2 )
    {
      v15 = 1;
      if ( v6 == 2 )
      {
        v15 = v11 - 1;
      }
    }
    else
    {
      v15 = v11;
    }
    v16 = MmCheckCachedPageStates(v12, (unsigned int)(v15 << 12), ((v6 & a2) != 0) | (unsigned int)v9, (__int64)&v19);
    v5 = v16;
    if ( !v19 && !v20 || v16 < 0 )
    {
      goto LABEL_14;
    }
    v9 = v21;
    v12 += (unsigned int)(v15 << 12);
    LODWORD(v11) = v11 - v15;
    v6 = 4;
    if ( (_DWORD)v11 != 1 )
    {
      v6 = 2;
    }
  }
  v4 = 1;
LABEL_14:
  v17 = v20 == 0;
  LODWORD(CurrentThread[1].WaitListEntry.Flink) = v13 >> 1;
  BYTE4(CurrentThread[1].Queue) = v13 & 1;
  if ( !v17 && v5 < 0 )
  {
    RtlRaiseStatus(v5);
  }
  return v4;
}

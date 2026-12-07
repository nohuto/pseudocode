/*
 * XREFs of SuspendThreadQueue
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?CleanInputMessage@@YAXIPEAUtagQMSG@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     DelQEntry
 *     UnlinkSendListSms
 *     xxxReceiverDied
 */

void __fastcall SuspendThreadQueue(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rsi
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rbp
  __int64 v8; // rax
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // rbp
  __int64 v12; // rcx
  __int64 v13; // r9
  _QWORD *v14; // r14
  _QWORD *v15; // rsi
  __int64 v16; // rbx
  _QWORD *v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 *v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rax
  _BYTE v27[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 0x1000000) != 0
    && (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 1) == 0 )
  {
    v4 = *(_QWORD **)(a1 + 464);
    v5 = 7168LL;
    v6 = v4[5];
    if ( v6 )
    {
      do
      {
        v7 = *(_QWORD *)v6;
        if ( *(_DWORD *)(v6 + 96) == 9 && v6 != v4[13] && v6 != v4[12] && (*(_DWORD *)(v6 + 100) & 0x100) == 0 )
        {
          v8 = *(unsigned int *)(v6 + 24);
          if ( (unsigned int)v8 < 0x400 && (MessageTable[v8] & 0x1C00) == 0 )
          {
            CleanEventMessage((struct tagQMSG *)v6, (struct tagQMSG *)MessageTable, a3, 7168LL);
            DelQEntry((__int64)(v4 + 5), v6, 1LL, v9);
            v5 = 7168LL;
          }
        }
        v6 = v7;
      }
      while ( v7 );
    }
    v10 = *(_QWORD *)(a1 + 840);
    if ( v10 )
    {
      do
      {
        v11 = *(_QWORD *)v10;
        if ( v10 != v4[13] && v10 != v4[12] && (*(_DWORD *)(v10 + 100) & 0x100) == 0 )
        {
          v12 = *(unsigned int *)(v10 + 24);
          if ( (unsigned int)v12 < 0x400 && (MessageTable[v12] & 0x1C00) == 0 )
          {
            CleanInputMessage(v12, (struct tagQMSG *)v10);
            DelQEntry(a1 + 840, v10, 1LL, v13);
          }
        }
        v10 = v11;
        v5 = 7168LL;
      }
      while ( v11 );
    }
    v14 = (_QWORD *)(a1 + 552);
    v15 = *(_QWORD **)(a1 + 552);
    if ( v15 != (_QWORD *)(a1 + 552) )
    {
      do
      {
        v16 = (__int64)(v15 - 2);
        v17 = v15;
        v15 = (_QWORD *)*v15;
        if ( !*(_QWORD *)(v16 + 64) )
        {
          v18 = *(_DWORD *)(v16 + 84);
          if ( (v18 & 0x4000) == 0 )
          {
            v19 = *(_QWORD *)(v16 + 32);
            if ( v19 )
            {
              if ( !PsGetProcessCommonJob(**(_QWORD **)(a1 + 456), **(_QWORD **)(v19 + 456)) )
              {
                AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v27, v20, a3, v5);
                xxxReceiverDied(v16, v21, v22, v23);
                AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v27);
              }
            }
            else if ( (v18 & 8) != 0 )
            {
              v24 = *(unsigned int *)(v16 + 104);
              if ( (unsigned int)v24 < 0x400 && (MessageTable[v24] & 0x1C00) == 0 )
              {
                --*(_DWORD *)(a1 + 568);
                v25 = *v17;
                if ( *(_QWORD **)(*v17 + 8LL) != v17 || (v26 = (_QWORD *)v17[1], (_QWORD *)*v26 != v17) )
                {
                  __fastfail(3u);
                }
                *v26 = v25;
                *(_QWORD *)(v25 + 8) = v26;
                *v17 = 0LL;
                if ( (_QWORD *)*v14 == v14 )
                {
                  _InterlockedAnd(
                    (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v16 + 40) + 480LL) + 8LL),
                    0xFFFFFFBF);
                  _InterlockedAnd(
                    (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v16 + 40) + 480LL) + 4LL),
                    0xFFFFFFBF);
                }
                UnlinkSendListSms(v16, (__int64)v17, a3, v5);
              }
            }
          }
        }
      }
      while ( v15 != v14 );
    }
  }
}

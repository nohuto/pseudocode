/*
 * XREFs of TtmpSetDisplayRequestEnded
 * Callers:
 *     TtmpUpdateDisplayRequiredPowerRequest
 * Callees:
 *     ExFreePoolWithTag
 *     TtmiGetTerminalById
 *     TtmiLogError
 *     TtmiScheduleSessionWorker
 *     TtmpFindPowerRequestEntryById
 */

void __fastcall TtmpSetDisplayRequestEnded(__int64 a1, int a2)
{
  char v3; // si
  _QWORD **v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // r14
  int TerminalById; // eax
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  if ( !TtmpFindPowerRequestEntryById(a1, a2, &v12) )
  {
    return;
  }
  v3 = 0;
  v4 = (_QWORD **)(v12 + 48);
  while ( 1 )
  {
    v5 = *v4;
    if ( *v4 == v4 )
    {
      break;
    }
    if ( (_QWORD **)v5[1] != v4 || (v6 = (_QWORD *)*v5, *(_QWORD **)(*v5 + 8LL) != v5) )
    {
      __fastfail(3u);
    }
    *v4 = v6;
    v7 = v5 - 1;
    v6[1] = v4;
    TerminalById = TtmiGetTerminalById(&v13, a1, *((_DWORD *)v5 - 2));
    if ( TerminalById < 0 )
    {
      TtmiLogError("TtmpSetDisplayRequestEnded", 735, TerminalById, -1);
      goto LABEL_13;
    }
    v9 = v13;
    if ( *(_DWORD *)(v13 + 24) != 1416459348 )
    {
      goto LABEL_13;
    }
    v10 = *(_DWORD *)(v13 + 32);
    if ( v10 )
    {
      v11 = v10 - 1;
      *(_DWORD *)(v13 + 32) = v11;
      if ( !v11 )
      {
        *(_DWORD *)(v9 + 36) |= 0x24u;
        v3 = 1;
      }
LABEL_13:
      ExFreePoolWithTag(v7, 'RPtT');
    }
    else
    {
      TtmiLogError("TtmpSetDisplayRequestEnded", 717, -1073741811, -1);
    }
  }
  if ( v3 )
  {
    TtmiScheduleSessionWorker(a1, 2);
  }
}

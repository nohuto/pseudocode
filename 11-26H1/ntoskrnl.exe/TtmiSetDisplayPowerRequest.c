/*
 * XREFs of TtmiSetDisplayPowerRequest
 * Callers:
 *     TtmpDispatchSetDisplayPowerRequest
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     TtmiGetTerminalById
 *     TtmiLogDisplayPowerRequestSet
 *     TtmiLogError
 *     TtmiScheduleSessionWorker
 *     TtmiSetPendingOnOffRequest
 *     TtmpFindPowerRequestEntryById
 */

__int64 __fastcall TtmiSetDisplayPowerRequest(__int64 a1, _DWORD *a2, int a3, int a4)
{
  int v8; // edx
  __int64 v9; // rbx
  __int64 i; // r10
  __int64 *v11; // r10
  unsigned int v12; // ebx
  int v13; // ecx
  _QWORD *Pool2; // rcx
  int v15; // r8d
  int v16; // r9d
  _QWORD *v17; // rdx
  __int64 v18; // r11
  __int64 j; // r10
  _QWORD *v20; // r10
  __int64 v21; // rax
  _QWORD *v22; // rdx
  int v23; // eax
  int v24; // eax
  __int64 v26; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v27[6]; // [rsp+38h] [rbp-30h] BYREF

  v26 = 0LL;
  v27[0] = 0LL;
  if ( a4 )
  {
    if ( !TtmpFindPowerRequestEntryById(a1, a3, &v26) )
    {
      v8 = 817;
      goto LABEL_36;
    }
    v9 = v26 + 48;
    for ( i = *(_QWORD *)(v26 + 48); i != v9; i = *v11 )
    {
      if ( (int)TtmiGetTerminalById(v27, a1, *(_DWORD *)(i - 8)) >= 0 && *(_DWORD *)(v27[0] + 28LL) == a2[7] )
      {
        v12 = -1073741270;
        v8 = 860;
        goto LABEL_37;
      }
    }
    if ( a2[8] == -1 )
    {
      v12 = -1073741675;
      v8 = 873;
      goto LABEL_37;
    }
    v13 = a2[10];
    if ( (unsigned int)(v13 - 2) > 1 )
    {
      v12 = -1073741637;
      goto LABEL_39;
    }
    if ( v13 == 2 )
    {
      TtmiSetPendingOnOffRequest(a1, a2, 1, 8, 1413571669);
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'RPtT');
    if ( !Pool2 )
    {
      v12 = -1073741670;
      v15 = -1;
      v16 = -1073741670;
      v8 = 891;
LABEL_38:
      TtmiLogError("TtmiSetDisplayPowerRequest", v8, v15, v16);
      goto LABEL_39;
    }
    *(_DWORD *)Pool2 = a2[7];
    v17 = *(_QWORD **)(v9 + 8);
    if ( *v17 == v9 )
    {
      Pool2[2] = v17;
      Pool2[1] = v9;
      *v17 = Pool2 + 1;
      *(_QWORD *)(v9 + 8) = Pool2 + 1;
      ++a2[8];
      goto LABEL_20;
    }
LABEL_34:
    __fastfail(3u);
  }
  if ( !TtmpFindPowerRequestEntryById(a1, a3, &v26) )
  {
    v8 = 933;
    goto LABEL_36;
  }
  v18 = v26 + 48;
  for ( j = *(_QWORD *)(v26 + 48); ; j = *v20 )
  {
    if ( j == v18 )
    {
      v8 = 977;
LABEL_36:
      v12 = -1073741275;
LABEL_37:
      v16 = -1;
      v15 = v12;
      goto LABEL_38;
    }
    if ( (int)TtmiGetTerminalById(v27, a1, *(_DWORD *)(j - 8)) >= 0 && *(_DWORD *)(v27[0] + 28LL) == a2[7] )
    {
      break;
    }
  }
  v21 = *v20;
  if ( *(_QWORD **)(*v20 + 8LL) != v20 )
  {
    goto LABEL_34;
  }
  v22 = (_QWORD *)v20[1];
  if ( (_QWORD *)*v22 != v20 )
  {
    goto LABEL_34;
  }
  *v22 = v21;
  *(_QWORD *)(v21 + 8) = v22;
  ExFreePoolWithTag(v20 - 1, 'RPtT');
  v23 = a2[8];
  if ( !v23 )
  {
    v12 = -1073741811;
    v8 = 1004;
    goto LABEL_37;
  }
  v24 = v23 - 1;
  a2[8] = v24;
  if ( !v24 )
  {
    a2[9] |= 0x24u;
    TtmiScheduleSessionWorker(a1, 2);
  }
LABEL_20:
  v12 = 0;
LABEL_39:
  TtmiLogDisplayPowerRequestSet(a2[7], a3, a4, v12);
  return v12;
}

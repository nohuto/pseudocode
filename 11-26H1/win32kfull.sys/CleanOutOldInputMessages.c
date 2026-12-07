/*
 * XREFs of ?CleanOutOldInputMessages@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?GetRawInputBuffer_NoUserCrit@@YAIPEAUtagTHREADINFO@@PEAUtagRAWINPUT@@PEAII@Z
 * Callees:
 *     ?DeleteHidDataIfAlreadyHandledByGRIB@@YA_NPEAUtagTHREADINFO@@_J@Z
 *     DelQEntry
 */

void __fastcall CleanOutOldInputMessages(struct tagTHREADINFO *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _QWORD *v4; // rsi
  __int64 v5; // r14
  __int64 i; // rdi
  __int64 v7; // rbp
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rsi
  void *v11; // rbx
  __int64 v12; // r9

  EnterCrit(1LL, 0LL);
  v4 = (_QWORD *)*((_QWORD *)a1 + 58);
  v5 = (__int64)(v4 + 5);
  for ( i = v4[5]; i; i = v7 )
  {
    if ( *((int *)a1 + 296) <= 0 )
    {
      goto LABEL_11;
    }
    v7 = *(_QWORD *)i;
    if ( *(_DWORD *)(i + 24) == 255 )
    {
      if ( !DeleteHidDataIfAlreadyHandledByGRIB(a1, *(_QWORD *)(i + 40)) )
      {
        EtwTraceInputProcessDelay((__int64)a1);
        *(_DWORD *)(*((_QWORD *)a1 + 58) + 576LL) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        goto LABEL_11;
      }
      *((_DWORD *)a1 + 150) = *(_DWORD *)(i + 48);
      if ( v4[13] == i )
      {
        v4[13] = 0LL;
      }
      DelQEntry((__int64)(v4 + 5), i, 1LL, v8);
    }
  }
  i = v4[6];
  if ( !i )
  {
    goto LABEL_15;
  }
LABEL_11:
  while ( 1 )
  {
    v3 = *(_QWORD *)(i + 8);
    if ( !v3 )
    {
      break;
    }
    v9 = i;
    v10 = i;
    i = *(_QWORD *)(i + 8);
    if ( *(_DWORD *)(v9 + 96) == 4 && *(_DWORD *)(v3 + 96) == 4 )
    {
      v11 = *(void **)(v9 + 32);
      CoalesceUpdateKeyStateEventMsg(v3, (__int64)v11, (__int64)v11 + 64);
      Win32FreePool(v11);
      DelQEntry(v5, v10, 1LL, v12);
    }
  }
LABEL_15:
  UserSessionSwitchLeaveCrit(v3, v2);
}

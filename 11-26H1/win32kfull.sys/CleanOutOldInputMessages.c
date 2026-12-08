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
  __int64 v8; // rbx
  __int64 v9; // rsi
  void *v10; // rbx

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
      DelQEntry((__int64)(v4 + 5), i, 1);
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
    v8 = i;
    v9 = i;
    i = *(_QWORD *)(i + 8);
    if ( *(_DWORD *)(v8 + 96) == 4 && *(_DWORD *)(v3 + 96) == 4 )
    {
      v10 = *(void **)(v8 + 32);
      CoalesceUpdateKeyStateEventMsg(v3, (__int64)v10, (__int64)v10 + 64);
      Win32FreePool(v10);
      DelQEntry(v5, v9, 1);
    }
  }
LABEL_15:
  UserSessionSwitchLeaveCrit(v3, v2);
}

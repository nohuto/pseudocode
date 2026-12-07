/*
 * XREFs of EEL_EtwEventHandler
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EEL_DplStateChange_WriteEvent
 *     EEL_PolicyUpdate_WriteEvent
 */

void __fastcall EEL_EtwEventHandler(__int64 a1, int a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // ebx
  unsigned __int8 *v6; // rdx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-1h] BYREF
  __int128 v9; // [rsp+60h] [rbp+Fh]
  __int128 v10; // [rsp+70h] [rbp+1Fh]

  ExAcquireFastMutex(&stru_140096460);
  if ( dword_140096498 )
  {
    UserData = (_EVENT_DATA_DESCRIPTOR)xmmword_1400964A0;
    v10 = xmmword_1400964C0;
    v9 = xmmword_1400964B0;
    EEL_PolicyUpdate_WriteEvent((const WCHAR **)&UserData);
  }
  if ( dword_1400964D0 != 2 )
  {
    EEL_DplStateChange_WriteEvent((unsigned int)dword_1400964D0, v3, v4);
  }
  ExReleaseFastMutex(&stru_140096460);
  if ( !a2 )
  {
    if ( (unsigned int)dword_1400962F8 <= 5 )
    {
      return;
    }
    v6 = (unsigned __int8 *)&unk_1400765E6;
LABEL_15:
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1400962F8, v6, 0LL, 0LL, 2u, &UserData);
    return;
  }
  v5 = a2 - 1;
  if ( !v5 )
  {
    if ( (unsigned int)dword_1400962F8 > 5 )
    {
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Ptr = (ULONGLONG)off_140096300;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      UserData.Size = *(unsigned __int16 *)off_140096300;
      *(_QWORD *)&v9 = &unk_140076617;
      UserData.Reserved = 2;
      *((_QWORD *)&v9 + 1) = 0x100000019LL;
      EtwWriteTransfer(qword_140096318, &EventDescriptor, 0LL, 0LL, 2u, &UserData);
    }
    return;
  }
  if ( v5 == 1 && (unsigned int)dword_1400962F8 > 5 )
  {
    v6 = (unsigned __int8 *)&unk_14007643B;
    goto LABEL_15;
  }
}

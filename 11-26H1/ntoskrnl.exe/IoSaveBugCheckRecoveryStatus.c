/*
 * XREFs of IoSaveBugCheckRecoveryStatus
 * Callers:
 *     KiAttemptBugcheckRecovery
 *     KiDeferredBugcheckRecoveryWorker
 *     KiHandleMultipleBugchecksDuringRecovery
 * Callees:
 *     __security_check_cookie
 *     WheaLogInternalEvent
 */

void __fastcall IoSaveBugCheckRecoveryStatus(int *a1)
{
  int v1; // r8d
  int v3; // r9d
  _WHEA_EVENT_LOG_ENTRY *p_Entry; // rcx
  unsigned int *p_Length; // r10
  _WHEA_EVENT_LOG_ENTRY_TYPE *p_Type; // r11
  _WHEA_EVENT_LOG_ENTRY_ID *p_Id; // rbx
  int v8; // edx
  unsigned int *p_Version; // rax
  unsigned int *p_OwnerTag; // rdi
  _WHEA_EVENT_LOG_ENTRY_FLAGS *p_Flags; // rsi
  unsigned int *p_PayloadLength; // r14
  __int128 v13; // [rsp+20h] [rbp-89h] BYREF
  __int128 v14; // [rsp+30h] [rbp-79h] BYREF
  __int64 v15; // [rsp+40h] [rbp-69h]
  __int128 v16; // [rsp+48h] [rbp-61h] BYREF
  _BYTE v17[19]; // [rsp+58h] [rbp-51h] BYREF
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+70h] [rbp-39h] BYREF
  char v19; // [rsp+90h] [rbp-19h]
  __int128 v20; // [rsp+98h] [rbp-11h] BYREF
  _BYTE v21[21]; // [rsp+A8h] [rbp-1h] BYREF

  v1 = *a1;
  v15 = 0LL;
  v19 = 0;
  memset(v17, 0, sizeof(v17));
  memset(v21, 0, sizeof(v21));
  v16 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v20 = 0LL;
  memset(&Entry, 0, sizeof(Entry));
  if ( v1 )
  {
    if ( v1 == 1 )
    {
      p_Entry = (_WHEA_EVENT_LOG_ENTRY *)&v13;
      LOBYTE(v15) = *((_BYTE *)a1 + 4);
      p_Length = (unsigned int *)&v13 + 2;
      p_Type = (_WHEA_EVENT_LOG_ENTRY_TYPE *)&v13 + 3;
      BYTE4(v15) = *((_BYTE *)a1 + 8);
      p_Id = (_WHEA_EVENT_LOG_ENTRY_ID *)&v14 + 1;
      BYTE1(v15) = 1;
      v3 = 8;
      *(_WORD *)((char *)&v15 + 5) = 0;
      HIBYTE(v15) = 0;
      p_OwnerTag = (unsigned int *)&v14;
      p_Version = (unsigned int *)&v13 + 1;
      WORD1(v15) = 1;
      p_Flags = (_WHEA_EVENT_LOG_ENTRY_FLAGS *)&v14 + 2;
      v8 = 40;
      p_PayloadLength = (unsigned int *)&v14 + 3;
    }
    else if ( v1 == 2 )
    {
      p_Entry = (_WHEA_EVENT_LOG_ENTRY *)&v20;
      *(_DWORD *)&v21[16] = SharedUserData.BootId;
      p_Length = (unsigned int *)&v20 + 2;
      p_Type = (_WHEA_EVENT_LOG_ENTRY_TYPE *)&v20 + 3;
      v3 = 5;
      v21[20] = *((_BYTE *)a1 + 4);
      p_Version = (unsigned int *)&v20 + 1;
      p_Id = (_WHEA_EVENT_LOG_ENTRY_ID *)&v21[4];
      p_OwnerTag = (unsigned int *)v21;
      v8 = 37;
      p_Flags = (_WHEA_EVENT_LOG_ENTRY_FLAGS *)&v21[8];
      p_PayloadLength = (unsigned int *)&v21[12];
    }
    else
    {
      v3 = 3;
      v17[16] = *((_BYTE *)a1 + 4);
      p_Entry = (_WHEA_EVENT_LOG_ENTRY *)&v16;
      p_Length = (unsigned int *)&v16 + 2;
      v17[17] = *((_BYTE *)a1 + 5);
      p_Type = (_WHEA_EVENT_LOG_ENTRY_TYPE *)&v16 + 3;
      p_Id = (_WHEA_EVENT_LOG_ENTRY_ID *)&v17[4];
      v17[18] = *((_BYTE *)a1 + 6);
      v8 = 35;
      p_Version = (unsigned int *)&v16 + 1;
      p_OwnerTag = (unsigned int *)v17;
      p_Flags = (_WHEA_EVENT_LOG_ENTRY_FLAGS *)&v17[8];
      p_PayloadLength = (unsigned int *)&v17[12];
    }
  }
  else
  {
    p_Entry = &Entry;
    v19 = *((_BYTE *)a1 + 4);
    p_Length = &Entry.Header.Length;
    p_Version = &Entry.Header.Version;
    v3 = 1;
    v8 = 33;
    p_Type = &Entry.Header.Type;
    p_Id = &Entry.Header.Id;
    p_OwnerTag = &Entry.Header.OwnerTag;
    p_Flags = &Entry.Header.Flags;
    p_PayloadLength = &Entry.Header.PayloadLength;
  }
  p_Entry->Header.Signature = 1733060695;
  *p_OwnerTag = v1 | 0x2A00;
  *p_Version = 1;
  *p_Length = v8;
  *p_Type = WheaEventLogEntryTypeInformational;
  *p_Id = WheaEventLogEntryIdSELBugCheckRecovery;
  p_Flags->AsULONG = 8;
  *p_PayloadLength = v3;
  WheaLogInternalEvent(p_Entry);
}
